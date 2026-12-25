#include "x86rt.h"
#include "x86_funcs.h"

void F_00467400(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467400: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x467404: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467407: mov byte ptr [0x89830c], 0
  W8((uint32_t)(0x89830cu),0x0u);
  // 0x46740e: mov dword ptr [0x898354], 0
  W32((uint32_t)(0x898354u),0x0u);
  // 0x467418: je 0x467432
  if ((fa==fb)) goto L_00467432;
  // 0x46741a: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46741e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46741f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x467420: call 0x467290
  esp-=4; W32(esp,0x467425u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467425: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467428: mov dword ptr [0x898354], 1
  W32((uint32_t)(0x898354u),0x1u);
L_00467432:;
  // 0x467432: mov dword ptr [0x898308], 0
  W32((uint32_t)(0x898308u),0x0u);
  // 0x46743c: call dword ptr [0x68a39c]
  esp-=4; W32(esp,0x467442u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeGetTime(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467442: mov dword ptr [0x8982fc], eax
  W32((uint32_t)(0x8982fcu),eax);
  // 0x467447: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467450: movsx eax, byte ptr [0x89830c]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x89830cu)));
  // 0x467457: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x467458: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x46745a: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46745c: mov byte ptr [0x898300], 1
  W8((uint32_t)(0x898300u),0x1u);
  // 0x467463: je 0x467473
  if ((fa==fb)) goto L_00467473;
  // 0x467465: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x467468: je 0x467493
  if ((fa==fb)) goto L_00467493;
  // 0x46746a: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46746d: je 0x4674ae
  if ((fa==fb)) goto L_004674ae;
  // 0x46746f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x467471: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x467472: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00467473:;
  // 0x467473: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x467477: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x467479: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46747a: mov dword ptr [0x898308], 1
  W32((uint32_t)(0x898308u),0x1u);
  // 0x467484: call 0x46c2d0
  esp-=4; W32(esp,0x467489u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046c2d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467489: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46748c: mov byte ptr [0x89830c], 2
  W8((uint32_t)(0x89830cu),0x2u);
L_00467493:;
  // 0x467493: call 0x46b540
  esp-=4; W32(esp,0x467498u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467498: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46749a: je 0x4674d0
  if ((fr==0)) goto L_004674d0;
  // 0x46749c: mov byte ptr [0x89830c], 6
  W8((uint32_t)(0x89830cu),0x6u);
  // 0x4674a3: call dword ptr [0x68a39c]
  esp-=4; W32(esp,0x4674a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeGetTime(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4674a9: mov dword ptr [0x8982fc], eax
  W32((uint32_t)(0x8982fcu),eax);
L_004674ae:;
  // 0x4674ae: mov dword ptr [0x898308], 2
  W32((uint32_t)(0x898308u),0x2u);
  // 0x4674b8: call 0x46b3f0
  esp-=4; W32(esp,0x4674bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4674bd: call 0x467310
  esp-=4; W32(esp,0x4674c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4674c2: call 0x46b520
  esp-=4; W32(esp,0x4674c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4674c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4674c9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4674ce: je 0x4674d2
  if ((fr==0)) goto L_004674d2;
L_004674d0:;
  // 0x4674d0: mov eax, esi
  eax=(uint32_t)(esi);
L_004674d2:;
  // 0x4674d2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4674d3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004674e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4674e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4674e1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4674e3: mov dword ptr [0x898310], ebx
  W32((uint32_t)(0x898310u),ebx);
  // 0x4674e9: mov byte ptr [0x89830c], bl
  W8((uint32_t)(0x89830cu),(ebx&0xffu));
  // 0x4674ef: mov byte ptr [0x898324], bl
  W8((uint32_t)(0x898324u),(ebx&0xffu));
  // 0x4674f5: mov dword ptr [0x898334], ebx
  W32((uint32_t)(0x898334u),ebx);
  // 0x4674fb: mov dword ptr [0x898308], ebx
  W32((uint32_t)(0x898308u),ebx);
  // 0x467501: mov dword ptr [0x898304], ebx
  W32((uint32_t)(0x898304u),ebx);
  // 0x467507: call 0x5faad0
  esp-=4; W32(esp,0x46750cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46750c: mov dword ptr [0x898340], ebx
  W32((uint32_t)(0x898340u),ebx);
  // 0x467512: mov dword ptr [0x898348], ebx
  W32((uint32_t)(0x898348u),ebx);
  // 0x467518: mov dword ptr [0x898350], ebx
  W32((uint32_t)(0x898350u),ebx);
  // 0x46751e: mov dword ptr [0x898344], ebx
  W32((uint32_t)(0x898344u),ebx);
  // 0x467524: mov dword ptr [0x6b7620], 0xffffffff
  W32((uint32_t)(0x6b7620u),0xffffffffu);
  // 0x46752e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46752f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467530(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467530: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x467534: mov dword ptr [0x898310], eax
  W32((uint32_t)(0x898310u),eax);
  // 0x467539: mov al, byte ptr [eax + 0x14]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x14u)))&0xffu);
  // 0x46753c: push 0x898314
  { uint32_t v=0x898314u; esp-=4; W32(esp,v); }
  // 0x467541: mov byte ptr [0x898324], al
  W8((uint32_t)(0x898324u),(eax&0xffu));
  // 0x467546: mov byte ptr [0x89830c], 0
  W8((uint32_t)(0x89830cu),0x0u);
  // 0x46754d: call 0x472fe0
  esp-=4; W32(esp,0x467552u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467552: push 0x8982ec
  { uint32_t v=0x8982ecu; esp-=4; W32(esp,v); }
  // 0x467557: call 0x473000
  esp-=4; W32(esp,0x46755cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46755c: call 0x496160
  esp-=4; W32(esp,0x467561u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467561: mov eax, dword ptr [0x898310]
  eax=(uint32_t)(R32((uint32_t)(0x898310u)));
  // 0x467566: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x467569: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x46756c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46756d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46756e: call 0x467290
  esp-=4; W32(esp,0x467573u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467573: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x467575: call 0x60b360
  esp-=4; W32(esp,0x46757au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46757a: mov dword ptr [0x898334], 0
  W32((uint32_t)(0x898334u),0x0u);
  // 0x467584: mov dword ptr [0x898308], 0
  W32((uint32_t)(0x898308u),0x0u);
  // 0x46758e: call 0x4994d0
  esp-=4; W32(esp,0x467593u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004994d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467593: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x467595: push 0x4d
  { uint32_t v=0x4du; esp-=4; W32(esp,v); }
  // 0x467597: call 0x46b270
  esp-=4; W32(esp,0x46759cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46759c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46759e: push 0x59
  { uint32_t v=0x59u; esp-=4; W32(esp,v); }
  // 0x4675a0: call 0x46b270
  esp-=4; W32(esp,0x4675a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4675a5: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4675a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004675b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4675b0: sub esp, 0x638
  { uint32_t a=esp, b=0x638u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4675b6: mov eax, dword ptr [0x898310]
  eax=(uint32_t)(R32((uint32_t)(0x898310u)));
  // 0x4675bb: mov cl, byte ptr [eax + 0x16]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16u)))&0xffu);
  // 0x4675be: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4675bf: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4675c1: test cl, 8
  { uint32_t r=(ecx&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4675c4: mov dword ptr [esp + 8], ebp
  W32((uint32_t)(esp+0x8u),ebp);
  // 0x4675c8: jne 0x4675d4
  if ((fr!=0)) goto L_004675d4;
  // 0x4675ca: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4675cc: call 0x46b2e0
  esp-=4; W32(esp,0x4675d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4675d1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004675d4:;
  // 0x4675d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4675d5: call 0x41b7c0
  esp-=4; W32(esp,0x4675dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b7c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4675da: movsx eax, byte ptr [0x89830c]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x89830cu)));
  // 0x4675e1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4675e4: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4675e7: mov byte ptr [0x898300], 0
  W8((uint32_t)(0x898300u),0x0u);
  // 0x4675ee: ja 0x467a78
  if ((fa>fb)) goto L_00467a78;
  // 0x4675f4: mov ecx, dword ptr [0x898310]
  ecx=(uint32_t)(R32((uint32_t)(0x898310u)));
  // 0x4675fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4675fb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4675fc: jmp dword ptr [eax*4 + 0x467a9c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x467a9cu)); switch (t) { case 0x467603u: goto L_00467603; case 0x467623u: goto L_00467623; case 0x467655u: goto L_00467655; case 0x467669u: goto L_00467669; case 0x4676bdu: goto L_004676bd; case 0x4676d1u: goto L_004676d1; case 0x46784du: goto L_0046784d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00467603:;
  // 0x467603: cmp dword ptr [ecx + 4], 0x7fffffff
  { uint32_t a=R32((uint32_t)(ecx+0x4u)), b=0x7fffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46760a: mov dword ptr [0x898330], ebp
  W32((uint32_t)(0x898330u),ebp);
  // 0x467610: mov byte ptr [0x89830c], 1
  W8((uint32_t)(0x89830cu),0x1u);
  // 0x467617: mov dword ptr [0x898308], 1
  W32((uint32_t)(0x898308u),0x1u);
  // 0x467621: je 0x467662
  if ((fa==fb)) goto L_00467662;
L_00467623:;
  // 0x467623: cmp dword ptr [0x89833c], ebp
  { uint32_t a=R32((uint32_t)(0x89833cu)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467629: je 0x46763a
  if ((fa==fb)) goto L_0046763a;
  // 0x46762b: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x46762e: cmp eax, 0x7fffffff
  { uint32_t a=eax, b=0x7fffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467633: je 0x46763a
  if ((fa==fb)) goto L_0046763a;
  // 0x467635: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x467637: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x467638: jmp 0x467640
  goto L_00467640;
L_0046763a:;
  // 0x46763a: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x46763d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x46763f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_00467640:;
  // 0x467640: call 0x46c2d0
  esp-=4; W32(esp,0x467645u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046c2d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467645: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467648: mov dword ptr [0x89833c], ebp
  W32((uint32_t)(0x89833cu),ebp);
  // 0x46764e: mov byte ptr [0x89830c], 2
  W8((uint32_t)(0x89830cu),0x2u);
L_00467655:;
  // 0x467655: call 0x46b540
  esp-=4; W32(esp,0x46765au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46765a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46765c: je 0x467a76
  if ((fr==0)) goto L_00467a76;
L_00467662:;
  // 0x467662: mov byte ptr [0x89830c], 3
  W8((uint32_t)(0x89830cu),0x3u);
L_00467669:;
  // 0x467669: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46766a: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x46766e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46766f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x467671: call 0x49c8c0
  esp-=4; W32(esp,0x467676u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c8c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467676: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x467678: call 0x49c920
  esp-=4; W32(esp,0x46767du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46767d: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x46767f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x467680: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x467684: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x467685: call 0x49b2e0
  esp-=4; W32(esp,0x46768au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46768a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46768b: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x46768f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x467690: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x467692: call 0x49c8c0
  esp-=4; W32(esp,0x467697u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c8c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467697: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x467699: call 0x49c920
  esp-=4; W32(esp,0x46769eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46769e: mov edx, dword ptr [0x898310]
  edx=(uint32_t)(R32((uint32_t)(0x898310u)));
  // 0x4676a4: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4676a6: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4676aa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4676ab: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4676ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4676ad: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4676ae: call 0x4992d0
  esp-=4; W32(esp,0x4676b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004992d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4676b3: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4676b6: mov byte ptr [0x89830c], 4
  W8((uint32_t)(0x89830cu),0x4u);
L_004676bd:;
  // 0x4676bd: call 0x499340
  esp-=4; W32(esp,0x4676c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00499340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4676c2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4676c4: je 0x467a76
  if ((fr==0)) goto L_00467a76;
  // 0x4676ca: mov byte ptr [0x89830c], 5
  W8((uint32_t)(0x89830cu),0x5u);
L_004676d1:;
  // 0x4676d1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4676d2: call 0x468060
  esp-=4; W32(esp,0x4676d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00468060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4676d7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4676da: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4676dc: je 0x467a76
  if ((fr==0)) goto L_00467a76;
  // 0x4676e2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4676e4: call 0x44aff0
  esp-=4; W32(esp,0x4676e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044aff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4676e9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4676ec: call 0x682200
  esp-=4; W32(esp,0x4676f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4676f1: call 0x4973a0
  esp-=4; W32(esp,0x4676f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004973a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4676f6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4676f8: je 0x467739
  if ((fr==0)) goto L_00467739;
  // 0x4676fa: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4676fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4676ff: call 0x46b170
  esp-=4; W32(esp,0x467704u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467704: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467707: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x467709: lea edi, [esp + 0x48]
  edi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x46770d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00467710:;
  // 0x467710: call 0x497980
  esp-=4; W32(esp,0x467715u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467715: movzx ecx, word ptr [edi]
  ecx=(uint32_t)(R16((uint32_t)(edi)));
  // 0x467718: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46771a: je 0x467725
  if ((fa==fb)) goto L_00467725;
  // 0x46771c: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x46771d: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x467720: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467723: jl 0x467710
  if (((int32_t)fa<(int32_t)fb)) goto L_00467710;
L_00467725:;
  // 0x467725: lea edx, [esi + esi*2]
  edx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x467728: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x46772b: mov eax, dword ptr [esp + edx + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+edx+0x44u)));
  // 0x46772f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x467730: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x467731: call 0x4739d0
  esp-=4; W32(esp,0x467736u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467736: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00467739:;
  // 0x467739: call 0x49ac50
  esp-=4; W32(esp,0x46773eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049ac50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46773e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x467740: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x467742: mov byte ptr [0x89832d], al
  W8((uint32_t)(0x89832du),(eax&0xffu));
  // 0x467747: jle 0x4677f9
  if (((fr==0||((fr>>7)&1u)))) goto L_004677f9;
  // 0x46774d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00467750:;
  // 0x467750: mov eax, dword ptr [0x898310]
  eax=(uint32_t)(R32((uint32_t)(0x898310u)));
  // 0x467755: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x467757: mov cx, word ptr [eax + esi*4 + 0x1a]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+esi*4u+0x1au)))&0xffffu);
  // 0x46775c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46775e: mov dx, word ptr [eax + esi*4 + 0x18]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+esi*4u+0x18u)))&0xffffu);
  // 0x467763: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x467764: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x467765: call 0x46a8f0
  esp-=4; W32(esp,0x46776au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46776a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x46776c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46776f: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467771: jne 0x4677ad
  if ((fa!=fb)) goto L_004677ad;
  // 0x467773: mov eax, dword ptr [0x898310]
  eax=(uint32_t)(R32((uint32_t)(0x898310u)));
  // 0x467778: mov cx, word ptr [eax + esi*4 + 0x18]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+esi*4u+0x18u)))&0xffffu);
  // 0x46777d: mov word ptr [esp + 0x18], cx
  W16((uint32_t)(esp+0x18u),(ecx&0xffffu));
  // 0x467782: mov dx, word ptr [eax + esi*4 + 0x1a]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+esi*4u+0x1au)))&0xffffu);
  // 0x467787: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x46778b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46778c: mov word ptr [esp + 0x1e], dx
  W16((uint32_t)(esp+0x1eu),(edx&0xffffu));
  // 0x467791: mov dword ptr [esp + 0x40], ebp
  W32((uint32_t)(esp+0x40u),ebp);
  // 0x467795: mov dword ptr [esp + 0x44], ebp
  W32((uint32_t)(esp+0x44u),ebp);
  // 0x467799: call 0x472fe0
  esp-=4; W32(esp,0x46779eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46779e: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4677a2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4677a3: call 0x46fd40
  esp-=4; W32(esp,0x4677a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046fd40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4677a8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4677ab: mov edi, eax
  edi=(uint32_t)(eax);
L_004677ad:;
  // 0x4677ad: mov eax, dword ptr [0x898310]
  eax=(uint32_t)(R32((uint32_t)(0x898310u)));
  // 0x4677b2: movsx edx, word ptr [eax + esi*4 + 0x1a]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+esi*4u+0x1au)));
  // 0x4677b7: movsx eax, word ptr [eax + esi*4 + 0x18]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+esi*4u+0x18u)));
  // 0x4677bc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4677bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4677be: call 0x49ac10
  esp-=4; W32(esp,0x4677c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049ac10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4677c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4677c4: mov eax, dword ptr [0x898310]
  eax=(uint32_t)(R32((uint32_t)(0x898310u)));
  // 0x4677c9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4677cb: mov cx, word ptr [eax + esi*4 + 0x1a]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+esi*4u+0x1au)))&0xffffu);
  // 0x4677d0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4677d2: mov dx, word ptr [eax + esi*4 + 0x18]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+esi*4u+0x18u)))&0xffffu);
  // 0x4677d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4677d8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4677d9: call 0x473860
  esp-=4; W32(esp,0x4677deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4677de: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4677e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4677e1: call 0x4739d0
  esp-=4; W32(esp,0x4677e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4677e6: movsx eax, byte ptr [0x89832d]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x89832du)));
  // 0x4677ed: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4677f0: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4677f1: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4677f3: jl 0x467750
  if (((int32_t)fa<(int32_t)fb)) goto L_00467750;
L_004677f9:;
  // 0x4677f9: call 0x467b60
  esp-=4; W32(esp,0x4677feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4677fe: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x467802: fild dword ptr [esp + 0xc]
  FPUSH((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x467806: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x467807: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x467809: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); ST(0)=ST(0)-v; }
  // 0x46780f: fstp dword ptr [0x898328]
  W32((uint32_t)(0x898328u), rt_u32f((float)ST(0))); FPOP();
  // 0x467815: call 0x498520
  esp-=4; W32(esp,0x46781au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00498520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46781a: mov eax, dword ptr [0x898304]
  eax=(uint32_t)(R32((uint32_t)(0x898304u)));
  // 0x46781f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467822: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467824: mov dword ptr [0x898334], 0xc1f00000
  W32((uint32_t)(0x898334u),0xc1f00000u);
  // 0x46782e: mov byte ptr [0x89832c], 1
  W8((uint32_t)(0x89832cu),0x1u);
  // 0x467835: je 0x46783b
  if ((fa==fb)) goto L_0046783b;
  // 0x467837: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x467839: jmp 0x46783c
  goto L_0046783c;
L_0046783b:;
  // 0x46783b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_0046783c:;
  // 0x46783c: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x46783e: call 0x497ad0
  esp-=4; W32(esp,0x467843u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467843: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467846: mov byte ptr [0x89830c], 6
  W8((uint32_t)(0x89830cu),0x6u);
L_0046784d:;
  // 0x46784d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x46784f: mov dword ptr [0x898308], 2
  W32((uint32_t)(0x898308u),0x2u);
  // 0x467859: call 0x60b360
  esp-=4; W32(esp,0x46785eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46785e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x467860: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x467865: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x467866: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x467867: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x467868: call 0x5fe970
  esp-=4; W32(esp,0x46786du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46786d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467870: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x467872: je 0x467888
  if ((fr==0)) goto L_00467888;
  // 0x467874: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x467876: mov dword ptr [0x89833c], edi
  W32((uint32_t)(0x89833cu),edi);
  // 0x46787c: call 0x46b4b0
  esp-=4; W32(esp,0x467881u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b4b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467881: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467884: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
L_00467888:;
  // 0x467888: mov al, byte ptr [0x89832c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89832cu)))&0xffu);
  // 0x46788d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46788f: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x467891: je 0x467a84
  if ((fr==0)) goto L_00467a84;
  // 0x467897: call 0x46b3f0
  esp-=4; W32(esp,0x46789cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46789c: cmp dword ptr [0x898330], ebp
  { uint32_t a=R32((uint32_t)(0x898330u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4678a2: jne 0x4678c0
  if ((fa!=fb)) goto L_004678c0;
L_004678a4:;
  // 0x4678a4: call 0x60d8e0
  esp-=4; W32(esp,0x4678a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4678a9: fmul dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); ST(0)=ST(0)*v; }
  // 0x4678af: fadd dword ptr [0x898334]
  { double v=(double)rt_f32(R32((uint32_t)(0x898334u))); ST(0)=ST(0)+v; }
  // 0x4678b5: fstp dword ptr [0x898334]
  W32((uint32_t)(0x898334u), rt_u32f((float)ST(0))); FPOP();
  // 0x4678bb: jmp 0x46799b
  goto L_0046799b;
L_004678c0:;
  // 0x4678c0: push 0x1000000
  { uint32_t v=0x1000000u; esp-=4; W32(esp,v); }
  // 0x4678c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4678c6: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4678c8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4678c9: call 0x5fe970
  esp-=4; W32(esp,0x4678ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4678ce: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4678d1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4678d3: jne 0x4678a4
  if ((fr!=0)) goto L_004678a4;
  // 0x4678d5: push 0x20000
  { uint32_t v=0x20000u; esp-=4; W32(esp,v); }
  // 0x4678da: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4678db: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4678dd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4678de: call 0x5fe970
  esp-=4; W32(esp,0x4678e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4678e3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4678e6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4678e8: je 0x467906
  if ((fr==0)) goto L_00467906;
  // 0x4678ea: call 0x60d8e0
  esp-=4; W32(esp,0x4678efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4678ef: fmul dword ptr [0x690030]
  { double v=(double)rt_f32(R32((uint32_t)(0x690030u))); ST(0)=ST(0)*v; }
  // 0x4678f5: fadd dword ptr [0x898334]
  { double v=(double)rt_f32(R32((uint32_t)(0x898334u))); ST(0)=ST(0)+v; }
  // 0x4678fb: fstp dword ptr [0x898334]
  W32((uint32_t)(0x898334u), rt_u32f((float)ST(0))); FPOP();
  // 0x467901: jmp 0x46799b
  goto L_0046799b;
L_00467906:;
  // 0x467906: push 0x2000000
  { uint32_t v=0x2000000u; esp-=4; W32(esp,v); }
  // 0x46790b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46790c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x46790e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46790f: call 0x5fe970
  esp-=4; W32(esp,0x467914u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467914: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467917: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x467919: je 0x467943
  if ((fr==0)) goto L_00467943;
  // 0x46791b: fld dword ptr [0x898334]
  FPUSH((double)rt_f32(R32((uint32_t)(0x898334u))));
  // 0x467921: fsub dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); ST(0)=ST(0)-v; }
  // 0x467927: fstp dword ptr [0x898334]
  W32((uint32_t)(0x898334u), rt_u32f((float)ST(0))); FPOP();
  // 0x46792d: call 0x467b80
  esp-=4; W32(esp,0x467932u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467932: mov ecx, dword ptr [0x898334]
  ecx=(uint32_t)(R32((uint32_t)(0x898334u)));
  // 0x467938: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x467939: call 0x467f00
  esp-=4; W32(esp,0x46793eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46793e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467941: jmp 0x46799b
  goto L_0046799b;
L_00467943:;
  // 0x467943: push 0x4000000
  { uint32_t v=0x4000000u; esp-=4; W32(esp,v); }
  // 0x467948: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x467949: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x46794b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46794c: call 0x5fe970
  esp-=4; W32(esp,0x467951u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467951: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467954: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x467956: jne 0x4678a4
  if ((fr!=0)) goto L_004678a4;
  // 0x46795c: push 0x8000000
  { uint32_t v=0x8000000u; esp-=4; W32(esp,v); }
  // 0x467961: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x467962: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x467964: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x467965: call 0x5fe970
  esp-=4; W32(esp,0x46796au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46796a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46796d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46796f: je 0x467999
  if ((fr==0)) goto L_00467999;
  // 0x467971: fld dword ptr [0x898334]
  FPUSH((double)rt_f32(R32((uint32_t)(0x898334u))));
  // 0x467977: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); ST(0)=ST(0)+v; }
  // 0x46797d: fstp dword ptr [0x898334]
  W32((uint32_t)(0x898334u), rt_u32f((float)ST(0))); FPOP();
  // 0x467983: call 0x467b80
  esp-=4; W32(esp,0x467988u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467988: mov edx, dword ptr [0x898334]
  edx=(uint32_t)(R32((uint32_t)(0x898334u)));
  // 0x46798e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46798f: call 0x467f00
  esp-=4; W32(esp,0x467994u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467994: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467997: jmp 0x46799b
  goto L_0046799b;
L_00467999:;
  // 0x467999: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0046799b:;
  // 0x46799b: fld dword ptr [0x898334]
  FPUSH((double)rt_f32(R32((uint32_t)(0x898334u))));
  // 0x4679a1: fcomp dword ptr [0x898328]
  { double v=(double)rt_f32(R32((uint32_t)(0x898328u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x4679a7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x4679a9: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4679ac: jne 0x4679e5
  if ((fr!=0)) goto L_004679e5;
  // 0x4679ae: mov eax, dword ptr [0x898310]
  eax=(uint32_t)(R32((uint32_t)(0x898310u)));
  // 0x4679b3: test byte ptr [eax + 0x16], 4
  { uint32_t r=R8((uint32_t)(eax+0x16u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4679b7: je 0x4679d9
  if ((fr==0)) goto L_004679d9;
  // 0x4679b9: mov dword ptr [0x898334], 0
  W32((uint32_t)(0x898334u),0x0u);
  // 0x4679c3: call 0x467b80
  esp-=4; W32(esp,0x4679c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4679c8: mov ecx, dword ptr [0x898334]
  ecx=(uint32_t)(R32((uint32_t)(0x898334u)));
  // 0x4679ce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4679cf: call 0x467f00
  esp-=4; W32(esp,0x4679d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4679d4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4679d7: jmp 0x4679e5
  goto L_004679e5;
L_004679d9:;
  // 0x4679d9: mov edx, dword ptr [0x898328]
  edx=(uint32_t)(R32((uint32_t)(0x898328u)));
  // 0x4679df: mov dword ptr [0x898334], edx
  W32((uint32_t)(0x898334u),edx);
L_004679e5:;
  // 0x4679e5: fld dword ptr [0x898334]
  FPUSH((double)rt_f32(R32((uint32_t)(0x898334u))));
  // 0x4679eb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x4679f1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x4679f3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4679f6: jp 0x467a02
  if (pf) goto L_00467a02;
  // 0x4679f8: mov dword ptr [0x898334], 0
  W32((uint32_t)(0x898334u),0x0u);
L_00467a02:;
  // 0x467a02: call 0x467310
  esp-=4; W32(esp,0x467a07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467a07: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467a09: je 0x467a1e
  if ((fa==fb)) goto L_00467a1e;
L_00467a0b:;
  // 0x467a0b: mov eax, dword ptr [0x898334]
  eax=(uint32_t)(R32((uint32_t)(0x898334u)));
  // 0x467a10: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x467a11: call 0x468060
  esp-=4; W32(esp,0x467a16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00468060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467a16: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467a19: mov byte ptr [0x89832c], al
  W8((uint32_t)(0x89832cu),(eax&0xffu));
L_00467a1e:;
  // 0x467a1e: call 0x682b70
  esp-=4; W32(esp,0x467a23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467a23: cmp dword ptr [0x89833c], ebp
  { uint32_t a=R32((uint32_t)(0x89833cu)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467a29: je 0x467a5f
  if ((fa==fb)) goto L_00467a5f;
  // 0x467a2b: cmp dword ptr [0x898350], 2
  { uint32_t a=R32((uint32_t)(0x898350u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467a32: jne 0x467a5f
  if ((fa!=fb)) goto L_00467a5f;
  // 0x467a34: mov dword ptr [0x6b7620], 0xffffffff
  W32((uint32_t)(0x6b7620u),0xffffffffu);
  // 0x467a3e: mov dword ptr [0x898340], ebp
  W32((uint32_t)(0x898340u),ebp);
  // 0x467a44: mov dword ptr [0x898348], ebp
  W32((uint32_t)(0x898348u),ebp);
  // 0x467a4a: mov dword ptr [0x898344], 0
  W32((uint32_t)(0x898344u),0x0u);
  // 0x467a54: mov dword ptr [0x898350], ebp
  W32((uint32_t)(0x898350u),ebp);
  // 0x467a5a: call 0x4969e0
  esp-=4; W32(esp,0x467a5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004969e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00467a5f:;
  // 0x467a5f: fld dword ptr [0x898334]
  FPUSH((double)rt_f32(R32((uint32_t)(0x898334u))));
  // 0x467a65: fcomp dword ptr [0x898328]
  { double v=(double)rt_f32(R32((uint32_t)(0x898328u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x467a6b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x467a6d: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x467a70: jne 0x467a76
  if ((fr!=0)) goto L_00467a76;
  // 0x467a72: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
L_00467a76:;
  // 0x467a76: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x467a77: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00467a78:;
  // 0x467a78: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x467a7c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x467a7d: add esp, 0x638
  { uint32_t a=esp, b=0x638u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467a83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00467a84:;
  // 0x467a84: cmp dword ptr [0x89833c], ebp
  { uint32_t a=R32((uint32_t)(0x89833cu)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467a8a: jne 0x467a0b
  if ((fa!=fb)) goto L_00467a0b;
  // 0x467a90: call 0x46b440
  esp-=4; W32(esp,0x467a95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467a95: jmp 0x467a0b
  goto L_00467a0b;
}

void F_00467ac0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467ac0: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x467ac3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x467ac5: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x467aca: mov dword ptr [0x898358], eax
  W32((uint32_t)(0x898358u),eax);
  // 0x467acf: mov dword ptr [0x8983a4], edx
  W32((uint32_t)(0x8983a4u),edx);
  // 0x467ad5: mov dword ptr [0x8983a8], ecx
  W32((uint32_t)(0x8983a8u),ecx);
  // 0x467adb: mov dword ptr [0x898378], eax
  W32((uint32_t)(0x898378u),eax);
  // 0x467ae0: mov dword ptr [0x898380], eax
  W32((uint32_t)(0x898380u),eax);
  // 0x467ae5: mov dword ptr [0x898388], eax
  W32((uint32_t)(0x898388u),eax);
  // 0x467aea: mov dword ptr [0x898390], eax
  W32((uint32_t)(0x898390u),eax);
  // 0x467aef: mov dword ptr [0x8983b4], edx
  W32((uint32_t)(0x8983b4u),edx);
  // 0x467af5: mov dword ptr [0x8983b0], ecx
  W32((uint32_t)(0x8983b0u),ecx);
  // 0x467afb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467b00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467b00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x467b01: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x467b05: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x467b06: push 0x800
  { uint32_t v=0x800u; esp-=4; W32(esp,v); }
  // 0x467b0b: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x467b0d: mov dword ptr [0x898358], esi
  W32((uint32_t)(0x898358u),esi);
  // 0x467b13: call 0x49b480
  esp-=4; W32(esp,0x467b18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467b18: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x467b1a: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x467b1e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x467b20: mov dword ptr [0x89836c], ecx
  W32((uint32_t)(0x89836cu),ecx);
  // 0x467b26: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x467b28: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x467b2a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x467b2b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x467b2c: call 0x49e1f0
  esp-=4; W32(esp,0x467b31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e1f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467b31: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x467b32: push 0x800
  { uint32_t v=0x800u; esp-=4; W32(esp,v); }
  // 0x467b37: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x467b38: call 0x49e140
  esp-=4; W32(esp,0x467b3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467b3d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467b40: mov dword ptr [0x89835c], edi
  W32((uint32_t)(0x89835cu),edi);
  // 0x467b46: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x467b47: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x467b48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467b60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467b60: mov eax, dword ptr [0x898368]
  eax=(uint32_t)(R32((uint32_t)(0x898368u)));
  // 0x467b65: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x467b68: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467b70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467b70: mov eax, dword ptr [0x898368]
  eax=(uint32_t)(R32((uint32_t)(0x898368u)));
  // 0x467b75: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467b80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467b80: mov dword ptr [0x8983a8], 0
  W32((uint32_t)(0x8983a8u),0x0u);
  // 0x467b8a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x467b8f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467be0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467be0: fld dword ptr [0x89839c]
  y1=((double)rt_f32(R32((uint32_t)(0x89839cu))));
  // 0x467be6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00467bf0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467bf0: fld dword ptr [0x8983a0]
  y1=((double)rt_f32(R32((uint32_t)(0x8983a0u))));
  // 0x467bf6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00467c40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467c40: mov eax, dword ptr [0x898364]
  eax=(uint32_t)(R32((uint32_t)(0x898364u)));
  // 0x467c45: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x467c47: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467c50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467c50: mov ecx, dword ptr [0x898364]
  ecx=(uint32_t)(R32((uint32_t)(0x898364u)));
  // 0x467c56: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x467c58: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x467c59: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x467c5b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x467c5d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x467c5e: jle 0x467c87
  if (((fr==0||((fr>>31)&1u)))) goto L_00467c87;
  // 0x467c60: mov ecx, dword ptr [0x898368]
  ecx=(uint32_t)(R32((uint32_t)(0x898368u)));
  // 0x467c66: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x467c6a: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x467c6e: mov edi, edi
  edi=(uint32_t)(edi);
L_00467c70:;
  // 0x467c70: cmp dword ptr [ecx], 0
  { uint32_t a=R32((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467c73: je 0x467c7f
  if ((fa==fb)) goto L_00467c7f;
  // 0x467c75: cmp dword ptr [ecx + 4], edi
  { uint32_t a=R32((uint32_t)(ecx+0x4u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467c78: jne 0x467c7f
  if ((fa!=fb)) goto L_00467c7f;
  // 0x467c7a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x467c7c: je 0x467c8a
  if ((fr==0)) goto L_00467c8a;
  // 0x467c7e: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00467c7f:;
  // 0x467c7f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x467c80: add ecx, 0x14
  { uint32_t a=ecx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x467c83: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467c85: jl 0x467c70
  if (((int32_t)fa<(int32_t)fb)) goto L_00467c70;
L_00467c87:;
  // 0x467c87: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00467c8a:;
  // 0x467c8a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x467c8b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x467c8c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467c90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467c90: mov eax, dword ptr [0x8983ac]
  eax=(uint32_t)(R32((uint32_t)(0x8983acu)));
  // 0x467c95: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467cb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467cb0: mov ecx, dword ptr [0x8983b0]
  ecx=(uint32_t)(R32((uint32_t)(0x8983b0u)));
  // 0x467cb6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x467cb8: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467cba: je 0x467cd8
  if ((fa==fb)) goto L_00467cd8;
  // 0x467cbc: cmp dword ptr [0x8983b4], eax
  { uint32_t a=R32((uint32_t)(0x8983b4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467cc2: mov dword ptr [0x8983b0], eax
  W32((uint32_t)(0x8983b0u),eax);
  // 0x467cc7: je 0x467cd8
  if ((fa==fb)) goto L_00467cd8;
  // 0x467cc9: mov dword ptr [0x8983b4], eax
  W32((uint32_t)(0x8983b4u),eax);
  // 0x467cce: call 0x49e440
  esp-=4; W32(esp,0x467cd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467cd3: jmp 0x49ab80
  goto L_0049ab80;
L_00467cd8:;
  // 0x467cd8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049ab80:;
  // 0x49ab80: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467ce0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467ce0: mov eax, dword ptr [0x8983a4]
  eax=(uint32_t)(R32((uint32_t)(0x8983a4u)));
  // 0x467ce5: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467ce8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x467ce9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x467cea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x467ceb: ja 0x467ea8
  if ((fa>fb)) goto L_00467ea8;
  // 0x467cf1: jmp dword ptr [eax*4 + 0x467eb0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x467eb0u)); switch (t) { case 0x467cf8u: goto L_00467cf8; case 0x467d88u: goto L_00467d88; case 0x467db7u: goto L_00467db7; case 0x467e9fu: goto L_00467e9f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00467cf8:;
  // 0x467cf8: mov eax, dword ptr [0x898358]
  eax=(uint32_t)(R32((uint32_t)(0x898358u)));
  // 0x467cfd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x467cfe: call 0x49e2a0
  esp-=4; W32(esp,0x467d03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467d03: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467d06: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x467d08: je 0x467ea8
  if ((fr==0)) goto L_00467ea8;
  // 0x467d0e: mov ecx, dword ptr [0x89835c]
  ecx=(uint32_t)(R32((uint32_t)(0x89835cu)));
  // 0x467d14: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x467d16: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x467d19: lea eax, [eax*4 + 0x803]
  eax=(uint32_t)((uint32_t)(eax*4u+0x803u));
  // 0x467d20: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x467d21: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x467d27: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x467d29: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x467d2b: sar ebx, 0xb
  { uint32_t n=0xbu, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x467d2e: shl ebx, 0xb
  { uint32_t n=0xbu, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x467d31: cmp ebx, 0x800
  { uint32_t a=ebx, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467d37: jle 0x467d82
  if (((int32_t)fa<=(int32_t)fb)) goto L_00467d82;
  // 0x467d39: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x467d3a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x467d3b: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x467d3d: call 0x49b480
  esp-=4; W32(esp,0x467d42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467d42: mov esi, dword ptr [0x89835c]
  esi=(uint32_t)(R32((uint32_t)(0x89835cu)));
  // 0x467d48: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x467d4a: mov ecx, 0x200
  ecx=(uint32_t)(0x200u);
  // 0x467d4f: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x467d51: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x467d53: mov edx, dword ptr [0x89835c]
  edx=(uint32_t)(R32((uint32_t)(0x89835cu)));
  // 0x467d59: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x467d5a: call 0x49b4b0
  esp-=4; W32(esp,0x467d5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b4b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467d5f: mov eax, dword ptr [0x898358]
  eax=(uint32_t)(R32((uint32_t)(0x898358u)));
  // 0x467d64: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x467d65: add ebx, 0xfffff800
  { uint32_t a=ebx, b=0xfffff800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x467d6b: lea ecx, [ebp + 0x800]
  ecx=(uint32_t)((uint32_t)(ebp+0x800u));
  // 0x467d71: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x467d72: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x467d73: call 0x49e140
  esp-=4; W32(esp,0x467d78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467d78: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467d7b: mov dword ptr [0x89835c], ebp
  W32((uint32_t)(0x89835cu),ebp);
  // 0x467d81: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_00467d82:;
  // 0x467d82: inc dword ptr [0x8983a4]
  { uint32_t r=(R32((uint32_t)(0x8983a4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x8983a4u),r); }
L_00467d88:;
  // 0x467d88: mov edx, dword ptr [0x898358]
  edx=(uint32_t)(R32((uint32_t)(0x898358u)));
  // 0x467d8e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x467d8f: call 0x49e2a0
  esp-=4; W32(esp,0x467d94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467d94: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467d97: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x467d99: je 0x467ea8
  if ((fr==0)) goto L_00467ea8;
  // 0x467d9f: mov eax, dword ptr [0x89835c]
  eax=(uint32_t)(R32((uint32_t)(0x89835cu)));
  // 0x467da4: mov dword ptr [0x898364], eax
  W32((uint32_t)(0x898364u),eax);
  // 0x467da9: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x467dac: mov dword ptr [0x898368], eax
  W32((uint32_t)(0x898368u),eax);
  // 0x467db1: inc dword ptr [0x8983a4]
  { uint32_t r=(R32((uint32_t)(0x8983a4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x8983a4u),r); }
L_00467db7:;
  // 0x467db7: mov eax, dword ptr [0x898364]
  eax=(uint32_t)(R32((uint32_t)(0x898364u)));
  // 0x467dbc: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x467dbe: mov ebx, dword ptr [0x898368]
  ebx=(uint32_t)(R32((uint32_t)(0x898368u)));
  // 0x467dc4: lea ecx, [edi*8]
  ecx=(uint32_t)((uint32_t)(edi*8u));
  // 0x467dcb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x467dcc: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x467dce: call 0x49b4a0
  esp-=4; W32(esp,0x467dd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467dd3: mov dword ptr [0x898374], eax
  W32((uint32_t)(0x898374u),eax);
  // 0x467dd8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467ddb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x467ddd: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x467ddf: jle 0x467e04
  if (((fr==0||((fr>>31)&1u)))) goto L_00467e04;
  // 0x467de1: lea ecx, [ebx + 8]
  ecx=(uint32_t)((uint32_t)(ebx+0x8u));
L_00467de4:;
  // 0x467de4: mov edx, dword ptr [ecx - 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xfffffffcu)));
  // 0x467de7: mov ebx, dword ptr [0x898374]
  ebx=(uint32_t)(R32((uint32_t)(0x898374u)));
  // 0x467ded: mov dword ptr [ebx + eax*8], edx
  W32((uint32_t)(ebx+eax*8u),edx);
  // 0x467df0: mov edx, dword ptr [0x898374]
  edx=(uint32_t)(R32((uint32_t)(0x898374u)));
  // 0x467df6: mov dword ptr [edx + eax*8 + 4], esi
  W32((uint32_t)(edx+eax*8u+0x4u),esi);
  // 0x467dfa: add esi, dword ptr [ecx]
  { uint32_t a=esi, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x467dfc: add ecx, 0x14
  { uint32_t a=ecx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x467dff: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x467e00: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467e02: jl 0x467de4
  if (((int32_t)fa<(int32_t)fb)) goto L_00467de4;
L_00467e04:;
  // 0x467e04: mov dword ptr [0x898398], esi
  W32((uint32_t)(0x898398u),esi);
  // 0x467e0a: mov ebx, 0x89837c
  ebx=(uint32_t)(0x89837cu);
  // 0x467e0f: nop 
L_00467e10:;
  // 0x467e10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x467e11: call 0x49b4a0
  esp-=4; W32(esp,0x467e16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e16: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x467e18: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x467e1b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467e1e: cmp ebx, 0x89839c
  { uint32_t a=ebx, b=0x89839cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467e24: jl 0x467e10
  if (((int32_t)fa<(int32_t)fb)) goto L_00467e10;
  // 0x467e26: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x467e28: call 0x49b500
  esp-=4; W32(esp,0x467e2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e2d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x467e2f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x467e30: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x467e32: call 0x49b480
  esp-=4; W32(esp,0x467e37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e37: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x467e38: push 0x690034
  { uint32_t v=0x690034u; esp-=4; W32(esp,v); }
  // 0x467e3d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x467e3f: call 0x41b6a0
  esp-=4; W32(esp,0x467e44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e44: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x467e45: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x467e46: call 0x49f430
  esp-=4; W32(esp,0x467e4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049f430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e4b: mov eax, dword ptr [0x898358]
  eax=(uint32_t)(R32((uint32_t)(0x898358u)));
  // 0x467e50: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x467e51: call 0x49f520
  esp-=4; W32(esp,0x467e56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049f520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e56: mov edx, dword ptr [0x89836c]
  edx=(uint32_t)(R32((uint32_t)(0x89836cu)));
  // 0x467e5c: lea ecx, [edi + edi*4]
  ecx=(uint32_t)((uint32_t)(edi+edi*4u));
  // 0x467e5f: lea eax, [edx + ecx*4 + 4]
  eax=(uint32_t)((uint32_t)(edx+ecx*4u+0x4u));
  // 0x467e63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x467e64: mov dword ptr [0x898370], eax
  W32((uint32_t)(0x898370u),eax);
  // 0x467e69: call 0x49f650
  esp-=4; W32(esp,0x467e6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049f650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e6e: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467e71: mov dword ptr [0x8983b4], 1
  W32((uint32_t)(0x8983b4u),0x1u);
  // 0x467e7b: call 0x49edd0
  esp-=4; W32(esp,0x467e80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049edd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e80: call 0x49ebb0
  esp-=4; W32(esp,0x467e85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049ebb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e85: call 0x49e540
  esp-=4; W32(esp,0x467e8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e8a: call 0x49ab90
  esp-=4; W32(esp,0x467e8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049ab90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e8f: call 0x49e3f0
  esp-=4; W32(esp,0x467e94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e94: call 0x49e2c0
  esp-=4; W32(esp,0x467e99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e2c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e99: inc dword ptr [0x8983a4]
  { uint32_t r=(R32((uint32_t)(0x8983a4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x8983a4u),r); }
L_00467e9f:;
  // 0x467e9f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x467ea0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x467ea1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x467ea6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x467ea7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00467ea8:;
  // 0x467ea8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x467ea9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x467eaa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x467eac: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x467ead: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467d84(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467d84: movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; W8(edi,R8(esi)); esi+=st; edi+=st; }
  // 0x467d85: or dword ptr [ecx + 0x58158b00], 0xffffff83
  { uint32_t r=R32((uint32_t)(ecx+0x58158b00u))|0xffffff83u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x58158b00u),r); }
  // 0x467d8c: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x467d8e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x467d8f: call 0x49e2a0
  esp-=4; W32(esp,0x467d94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467d94: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467d97: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x467d99: je 0x467ea8
  if ((fr==0)) goto L_00467ea8;
  // 0x467d9f: mov eax, dword ptr [0x89835c]
  eax=(uint32_t)(R32((uint32_t)(0x89835cu)));
  // 0x467da4: mov dword ptr [0x898364], eax
  W32((uint32_t)(0x898364u),eax);
  // 0x467da9: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x467dac: mov dword ptr [0x898368], eax
  W32((uint32_t)(0x898368u),eax);
  // 0x467db1: inc dword ptr [0x8983a4]
  { uint32_t r=(R32((uint32_t)(0x8983a4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x8983a4u),r); }
  // 0x467db7: mov eax, dword ptr [0x898364]
  eax=(uint32_t)(R32((uint32_t)(0x898364u)));
  // 0x467dbc: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x467dbe: mov ebx, dword ptr [0x898368]
  ebx=(uint32_t)(R32((uint32_t)(0x898368u)));
  // 0x467dc4: lea ecx, [edi*8]
  ecx=(uint32_t)((uint32_t)(edi*8u));
  // 0x467dcb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x467dcc: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x467dce: call 0x49b4a0
  esp-=4; W32(esp,0x467dd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467dd3: mov dword ptr [0x898374], eax
  W32((uint32_t)(0x898374u),eax);
  // 0x467dd8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467ddb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x467ddd: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x467ddf: jle 0x467e04
  if (((fr==0||((fr>>31)&1u)))) goto L_00467e04;
  // 0x467de1: lea ecx, [ebx + 8]
  ecx=(uint32_t)((uint32_t)(ebx+0x8u));
L_00467de4:;
  // 0x467de4: mov edx, dword ptr [ecx - 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xfffffffcu)));
  // 0x467de7: mov ebx, dword ptr [0x898374]
  ebx=(uint32_t)(R32((uint32_t)(0x898374u)));
  // 0x467ded: mov dword ptr [ebx + eax*8], edx
  W32((uint32_t)(ebx+eax*8u),edx);
  // 0x467df0: mov edx, dword ptr [0x898374]
  edx=(uint32_t)(R32((uint32_t)(0x898374u)));
  // 0x467df6: mov dword ptr [edx + eax*8 + 4], esi
  W32((uint32_t)(edx+eax*8u+0x4u),esi);
  // 0x467dfa: add esi, dword ptr [ecx]
  { uint32_t a=esi, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x467dfc: add ecx, 0x14
  { uint32_t a=ecx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x467dff: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x467e00: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467e02: jl 0x467de4
  if (((int32_t)fa<(int32_t)fb)) goto L_00467de4;
L_00467e04:;
  // 0x467e04: mov dword ptr [0x898398], esi
  W32((uint32_t)(0x898398u),esi);
  // 0x467e0a: mov ebx, 0x89837c
  ebx=(uint32_t)(0x89837cu);
  // 0x467e0f: nop 
L_00467e10:;
  // 0x467e10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x467e11: call 0x49b4a0
  esp-=4; W32(esp,0x467e16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e16: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x467e18: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x467e1b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467e1e: cmp ebx, 0x89839c
  { uint32_t a=ebx, b=0x89839cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467e24: jl 0x467e10
  if (((int32_t)fa<(int32_t)fb)) goto L_00467e10;
  // 0x467e26: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x467e28: call 0x49b500
  esp-=4; W32(esp,0x467e2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e2d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x467e2f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x467e30: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x467e32: call 0x49b480
  esp-=4; W32(esp,0x467e37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e37: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x467e38: push 0x690034
  { uint32_t v=0x690034u; esp-=4; W32(esp,v); }
  // 0x467e3d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x467e3f: call 0x41b6a0
  esp-=4; W32(esp,0x467e44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e44: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x467e45: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x467e46: call 0x49f430
  esp-=4; W32(esp,0x467e4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049f430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e4b: mov eax, dword ptr [0x898358]
  eax=(uint32_t)(R32((uint32_t)(0x898358u)));
  // 0x467e50: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x467e51: call 0x49f520
  esp-=4; W32(esp,0x467e56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049f520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e56: mov edx, dword ptr [0x89836c]
  edx=(uint32_t)(R32((uint32_t)(0x89836cu)));
  // 0x467e5c: lea ecx, [edi + edi*4]
  ecx=(uint32_t)((uint32_t)(edi+edi*4u));
  // 0x467e5f: lea eax, [edx + ecx*4 + 4]
  eax=(uint32_t)((uint32_t)(edx+ecx*4u+0x4u));
  // 0x467e63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x467e64: mov dword ptr [0x898370], eax
  W32((uint32_t)(0x898370u),eax);
  // 0x467e69: call 0x49f650
  esp-=4; W32(esp,0x467e6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049f650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e6e: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467e71: mov dword ptr [0x8983b4], 1
  W32((uint32_t)(0x8983b4u),0x1u);
  // 0x467e7b: call 0x49edd0
  esp-=4; W32(esp,0x467e80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049edd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e80: call 0x49ebb0
  esp-=4; W32(esp,0x467e85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049ebb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e85: call 0x49e540
  esp-=4; W32(esp,0x467e8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e8a: call 0x49ab90
  esp-=4; W32(esp,0x467e8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049ab90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e8f: call 0x49e3f0
  esp-=4; W32(esp,0x467e94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e94: call 0x49e2c0
  esp-=4; W32(esp,0x467e99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e2c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467e99: inc dword ptr [0x8983a4]
  { uint32_t r=(R32((uint32_t)(0x8983a4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x8983a4u),r); }
  // 0x467e9f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x467ea0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x467ea1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x467ea6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x467ea7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00467ea8:;
  // 0x467ea8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x467ea9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x467eaa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x467eac: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x467ead: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467f00(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467f00: call 0x49f7f0
  esp-=4; W32(esp,0x467f05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049f7f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x467f05: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x467f09: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x467f0d: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467f10: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x467f13: mov dword ptr [0x8983a8], 1
  W32((uint32_t)(0x8983a8u),0x1u);
  // 0x467f1d: mov dword ptr [0x89839c], eax
  W32((uint32_t)(0x89839cu),eax);
  // 0x467f22: call 0x6634a0
  esp-=4; W32(esp,0x467f27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x467f27: call 0x662c40
  esp-=4; W32(esp,0x467f2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x467f2c: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x467f2f: mov dword ptr [0x898378], ecx
  W32((uint32_t)(0x898378u),ecx);
  // 0x467f35: mov dword ptr [0x898380], ecx
  W32((uint32_t)(0x898380u),ecx);
  // 0x467f3b: mov ecx, dword ptr [0x898398]
  ecx=(uint32_t)(R32((uint32_t)(0x898398u)));
  // 0x467f41: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x467f44: add ecx, dword ptr [0x898370]
  { uint32_t a=ecx, b=R32((uint32_t)(0x898370u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x467f4a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x467f4b: call 0x49f650
  esp-=4; W32(esp,0x467f50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049f650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x467f50: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467f53: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x467f58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00467f60(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467f60: fld dword ptr [0x89839c]
  y1=((double)rt_f32(R32((uint32_t)(0x89839cu))));
  // 0x467f66: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467f69: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x467f6c: call 0x6634a0
  esp-=4; W32(esp,0x467f71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x467f71: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467f74: call 0x662c40
  esp-=4; W32(esp,0x467f79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x467f79: mov edx, dword ptr [0x898374]
  edx=(uint32_t)(R32((uint32_t)(0x898374u)));
  // 0x467f7f: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x467f83: mov edx, dword ptr [edx + ecx*8 + 4]
  edx=(uint32_t)(R32((uint32_t)(edx+ecx*8u+0x4u)));
  // 0x467f87: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x467f8a: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x467f8d: mov eax, dword ptr [eax*8 + 0x89837c]
  eax=(uint32_t)(R32((uint32_t)(eax*8u+0x89837cu)));
  // 0x467f94: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x467f97: mov ecx, dword ptr [ecx*8 + 0x89837c]
  ecx=(uint32_t)(R32((uint32_t)(ecx*8u+0x89837cu)));
  // 0x467f9e: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x467fa0: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x467fa2: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x467fa6: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x467fa8: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x467fac: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x467fae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00467fb0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467fb0: fld dword ptr [0x89839c]
  y1=((double)rt_f32(R32((uint32_t)(0x89839cu))));
  // 0x467fb6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x467fb7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x467fb8: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467fbb: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x467fbe: call 0x6634a0
  esp-=4; W32(esp,0x467fc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x467fc3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467fc6: call 0x662c40
  esp-=4; W32(esp,0x467fcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x467fcb: mov edx, dword ptr [0x898374]
  edx=(uint32_t)(R32((uint32_t)(0x898374u)));
  // 0x467fd1: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x467fd5: mov edx, dword ptr [edx + ecx*8 + 4]
  edx=(uint32_t)(R32((uint32_t)(edx+ecx*8u+0x4u)));
  // 0x467fd9: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x467fdd: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x467fdf: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x467fe2: mov esi, dword ptr [esi*8 + 0x89837c]
  esi=(uint32_t)(R32((uint32_t)(esi*8u+0x89837cu)));
  // 0x467fe9: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x467fec: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x467fef: mov ecx, dword ptr [ecx*8 + 0x89837c]
  ecx=(uint32_t)(R32((uint32_t)(ecx*8u+0x89837cu)));
  // 0x467ff6: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x467ff8: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x467ffa: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x467ffe: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x468000: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x468002: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x468004: jl 0x468037
  if ((((fr>>31)&1u))) goto L_00468037;
  // 0x468006: lea esi, [eax - 1]
  esi=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x468009: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x46800b: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46800e: cmp dword ptr [ecx*8 + 0x898378], esi
  { uint32_t a=R32((uint32_t)(ecx*8u+0x898378u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x468015: jne 0x468037
  if ((fa!=fb)) goto L_00468037;
  // 0x468017: mov ecx, dword ptr [ecx*8 + 0x89837c]
  ecx=(uint32_t)(R32((uint32_t)(ecx*8u+0x89837cu)));
  // 0x46801e: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x468022: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x468024: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x468026: lea ecx, [eax + 2]
  ecx=(uint32_t)((uint32_t)(eax+0x2u));
  // 0x468029: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x46802b: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46802e: cmp dword ptr [eax*8 + 0x898378], ecx
  { uint32_t a=R32((uint32_t)(eax*8u+0x898378u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x468035: je 0x46803c
  if ((fa==fb)) goto L_0046803c;
L_00468037:;
  // 0x468037: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x468038: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46803a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46803b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046803c:;
  // 0x46803c: mov eax, dword ptr [eax*8 + 0x89837c]
  eax=(uint32_t)(R32((uint32_t)(eax*8u+0x89837cu)));
  // 0x468043: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x468047: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x468049: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46804a: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x46804c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x468051: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x468052: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00468060(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468060: mov eax, dword ptr [0x8983a8]
  eax=(uint32_t)(R32((uint32_t)(0x8983a8u)));
  // 0x468065: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x468067: je 0x46806e
  if ((fr==0)) goto L_0046806e;
  // 0x468069: call 0x49f6d0
  esp-=4; W32(esp,0x46806eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049f6d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0046806e:;
  // 0x46806e: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x468072: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x468073: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x468074: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x468075: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x468076: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x468079: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x46807c: call 0x6634a0
  esp-=4; W32(esp,0x468081u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468081: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x468084: call 0x662c40
  esp-=4; W32(esp,0x468089u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x468089: lea edi, [eax - 1]
  edi=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x46808c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46808e: jge 0x468092
  if ((!((fr>>31)&1u))) goto L_00468092;
  // 0x468090: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00468092:;
  // 0x468092: lea ebp, [eax + 3]
  ebp=(uint32_t)((uint32_t)(eax+0x3u));
  // 0x468095: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x468097: jge 0x4680ef
  if (((int32_t)fa>=(int32_t)fb)) goto L_004680ef;
  // 0x468099: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004680a0:;
  // 0x4680a0: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4680a2: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4680a5: mov eax, dword ptr [esi*8 + 0x898378]
  eax=(uint32_t)(R32((uint32_t)(esi*8u+0x898378u)));
  // 0x4680ac: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4680ae: lea ebx, [esi*8 + 0x898378]
  ebx=(uint32_t)((uint32_t)(esi*8u+0x898378u));
  // 0x4680b5: je 0x4680ea
  if ((fa==fb)) goto L_004680ea;
  // 0x4680b7: mov eax, dword ptr [0x898398]
  eax=(uint32_t)(R32((uint32_t)(0x898398u)));
  // 0x4680bc: mov ecx, dword ptr [0x898370]
  ecx=(uint32_t)(R32((uint32_t)(0x898370u)));
  // 0x4680c2: imul eax, edi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4680c5: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4680c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4680c8: call 0x49f770
  esp-=4; W32(esp,0x4680cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049f770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4680cd: mov ecx, dword ptr [0x898398]
  ecx=(uint32_t)(R32((uint32_t)(0x898398u)));
  // 0x4680d3: mov edx, dword ptr [esi*8 + 0x89837c]
  edx=(uint32_t)(R32((uint32_t)(esi*8u+0x89837cu)));
  // 0x4680da: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4680db: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4680dc: call 0x49f5b0
  esp-=4; W32(esp,0x4680e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049f5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4680e1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4680e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4680e6: je 0x46812d
  if ((fr==0)) goto L_0046812d;
  // 0x4680e8: mov dword ptr [ebx], edi
  W32((uint32_t)(ebx),edi);
L_004680ea:;
  // 0x4680ea: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4680eb: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4680ed: jl 0x4680a0
  if (((int32_t)fa<(int32_t)fb)) goto L_004680a0;
L_004680ef:;
  // 0x4680ef: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4680f3: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4680f7: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4680fa: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x4680fd: mov dword ptr [0x89839c], eax
  W32((uint32_t)(0x89839cu),eax);
  // 0x468102: call 0x6634a0
  esp-=4; W32(esp,0x468107u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468107: fsubr dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=v-y1; }
  // 0x46810b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46810e: fstp dword ptr [0x8983a0]
  W32((uint32_t)(0x8983a0u), rt_u32f((float)y1)); (void)0;
  // 0x468114: call 0x49e9c0
  esp-=4; W32(esp,0x468119u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049e9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x468119: call 0x49e970
  esp-=4; W32(esp,0x46811eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049e970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46811e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46811f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x468120: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x468121: mov dword ptr [0x8983ac], eax
  W32((uint32_t)(0x8983acu),eax);
  // 0x468126: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46812b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46812c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046812d:;
  // 0x46812d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46812e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46812f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x468130: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x468132: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x468133: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00468166(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468166: fstp dword ptr [0x715d3fc]
  W32((uint32_t)(0x715d3fcu), rt_u32f((float)x0)); (void)0;
  // 0x46816c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00468170(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468170: call 0x498110
  esp-=4; W32(esp,0x468175u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00498110(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x468175: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x468177: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x468179: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46817b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00468180(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468180: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x468184: mov cl, byte ptr [eax + 3]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x3u)))&0xffu);
  // 0x468187: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x468189: je 0x4681da
  if ((fr==0)) goto L_004681da;
  // 0x46818b: lea ecx, [eax + 0x40]
  ecx=(uint32_t)((uint32_t)(eax+0x40u));
  // 0x46818e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46818f: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x468192: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468193: call 0x49fac0
  esp-=4; W32(esp,0x468198u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049fac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x468198: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46819b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46819d: je 0x4681c8
  if ((fr==0)) goto L_004681c8;
  // 0x46819f: cmp word ptr [0x8984c0], 5
  { uint32_t a=R16((uint32_t)(0x8984c0u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4681a7: jle 0x4681b5
  if (((int16_t)fa<=(int16_t)fb)) goto L_004681b5;
  // 0x4681a9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4681ae: mov word ptr [0x8984c4], ax
  W16((uint32_t)(0x8984c4u),(eax&0xffffu));
  // 0x4681b4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004681b5:;
  // 0x4681b5: inc word ptr [0x8984c0]
  { uint32_t r=(R16((uint32_t)(0x8984c0u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x8984c0u),r); }
  // 0x4681bc: mov word ptr [0x8984c4], 0
  W16((uint32_t)(0x8984c4u),0x0u);
  // 0x4681c5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4681c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004681c8:;
  // 0x4681c8: mov word ptr [0x8984c0], 0
  W16((uint32_t)(0x8984c0u),0x0u);
  // 0x4681d1: mov word ptr [0x8984c4], 0
  W16((uint32_t)(0x8984c4u),0x0u);
L_004681da:;
  // 0x4681da: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4681dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004681f0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4681f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4681f1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4681f3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4681f6: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4681f9: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4681fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4681fe: call 0x43add0
  esp-=4; W32(esp,0x468203u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x468203: call 0x43ac40
  esp-=4; W32(esp,0x468208u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ac40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468208: fstp dword ptr [0x715d3f0]
  W32((uint32_t)(0x715d3f0u), rt_u32f((float)y1)); (void)0;
  // 0x46820e: call 0x43ac60
  esp-=4; W32(esp,0x468213u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ac60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468213: fstp dword ptr [0x715d3f4]
  W32((uint32_t)(0x715d3f4u), rt_u32f((float)y1)); (void)0;
  // 0x468219: call 0x43ac80
  esp-=4; W32(esp,0x46821eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ac80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46821e: fstp dword ptr [0x715d3f8]
  W32((uint32_t)(0x715d3f8u), rt_u32f((float)y1)); (void)0;
  // 0x468224: call 0x43aca0
  esp-=4; W32(esp,0x468229u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043aca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468229: fstp dword ptr [0x715d3fc]
  W32((uint32_t)(0x715d3fcu), rt_u32f((float)y1)); (void)0;
  // 0x46822f: lea ecx, [ebx + ebx*2]
  ecx=(uint32_t)((uint32_t)(ebx+ebx*2u));
  // 0x468232: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x468235: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x468237: add ecx, 0x8983e0
  { uint32_t a=ecx, b=0x8983e0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46823d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46823e: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x468242: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x468243: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x468247: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468248: call 0x678450
  esp-=4; W32(esp,0x46824du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46824d: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x468251: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x468255: lea ecx, [esi + 0x30]
  ecx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x468258: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x46825a: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x46825e: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x468261: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x468265: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x468268: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x46826b: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x46826e: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x468274: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x468277: fld dword ptr [edi]
  y2=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x468279: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x46827b: fcomp dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); rt_fcom(c, y2, v); (void)0; }
  // 0x46827e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x468280: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x468283: jp 0x4682d9
  if (pf) goto L_004682d9;
  // 0x468285: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x468287: fcomp dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46828a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46828c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46828f: jne 0x4682db
  if ((fr!=0)) goto L_004682db;
  // 0x468291: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x468294: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x46829a: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x46829d: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x46829f: fcomp dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4682a2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4682a4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4682a7: jp 0x4682d9
  if (pf) goto L_004682d9;
  // 0x4682a9: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1+v; }
  // 0x4682ac: fcomp dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4682af: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4682b1: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4682b4: jne 0x4682db
  if ((fr!=0)) goto L_004682db;
  // 0x4682b6: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x4682b9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4682bb: jl 0x4682db
  if ((((fr>>31)&1u))) goto L_004682db;
  // 0x4682bd: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4682c0: fcomp dword ptr [0x690048]
  { double v=(double)rt_f32(R32((uint32_t)(0x690048u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4682c6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4682c8: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4682cb: jne 0x4682db
  if ((fr!=0)) goto L_004682db;
  // 0x4682cd: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4682d2: mov byte ptr [esi + 3], al
  W8((uint32_t)(esi+0x3u),(eax&0xffu));
  // 0x4682d5: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4682d7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4682d8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004682d9:;
  // 0x4682d9: fstp st(0)
  y1=y1; (void)0;
L_004682db:;
  // 0x4682db: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4682dd: mov byte ptr [esi + 3], al
  W8((uint32_t)(esi+0x3u),(eax&0xffu));
  // 0x4682e0: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4682e2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4682e3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004682f0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4682f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4682f1: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4682f5: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4682f9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4682fb: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4682fe: je 0x46834d
  if ((fr==0)) goto L_0046834d;
  // 0x468300: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x468304: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x468308: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46830a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46830d: jnp 0x468359
  if (!pf) goto L_00468359;
  // 0x46830f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x468313: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x468314: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x468318: lea ebx, [edi - 1]
  ebx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x46831b: mov dword ptr [esp + 4], ebx
  W32((uint32_t)(esp+0x4u),ebx);
  // 0x46831f: fidiv dword ptr [esp + 4]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x4u)); y1=y1/v; }
  // 0x468323: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x468327: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x46832b: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x46832f: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x468335: fdiv dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2/v; }
  // 0x468339: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2));
  // 0x46833d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x46833f: call 0x662c40
  esp-=4; W32(esp,0x468344u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468344: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x468346: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x468348: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x468349: jl 0x468353
  if (((int32_t)fa<(int32_t)fb)) goto L_00468353;
  // 0x46834b: fstp st(0)
  y1=y1; (void)0;
L_0046834d:;
  // 0x46834d: fld dword ptr [esi + edi*4 - 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+edi*4u+0xfffffffcu))));
  // 0x468351: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x468352: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_00468353:;
  // 0x468353: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x468355: jge 0x46835d
  if ((!((fr>>31)&1u))) goto L_0046835d;
  // 0x468357: fstp st(0)
  y1=y1; (void)0;
L_00468359:;
  // 0x468359: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x46835b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x46835c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0046835d:;
  // 0x46835d: fcom dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v);  }
  // 0x468361: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x468363: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x468366: jne 0x46837f
  if ((fr!=0)) goto L_0046837f;
  // 0x468368: jmp 0x468370
  goto L_00468370;
L_00468370:;
  // 0x468370: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x468374: fcom dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v);  }
  // 0x468378: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x46837a: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46837d: je 0x468370
  if ((fr==0)) goto L_00468370;
L_0046837f:;
  // 0x46837f: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x468383: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x468385: fmul dword ptr [esi + ecx*4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ecx*4u))); y2=y2*v; }
  // 0x468388: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x46838a: fmul dword ptr [esi + ecx*4 + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ecx*4u+0x4u))); y2=y2*v; }
  // 0x46838e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x468390: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x468394: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x468395: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00468340(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468340: cld 
  c->df=0;
  // 0x468341: test al, 0x1f
  { uint32_t r=(eax&0xffu)&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x468343: add byte ptr [ebx + 0x5bcb3bc8], cl
  { uint32_t a=R8((uint32_t)(ebx+0x5bcb3bc8u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0x5bcb3bc8u),r); }
  // 0x468349: jl 0x468353
  if ((sf!=of)) goto L_00468353;
  // 0x46834b: fstp st(0)
  x0=x0; (void)0;
  // 0x46834d: fld dword ptr [esi + edi*4 - 4]
  x0=((double)rt_f32(R32((uint32_t)(esi+edi*4u+0xfffffffcu))));
  // 0x468351: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x468352: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; return;
L_00468353:;
  // 0x468353: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x468355: jge 0x46835d
  if ((!((fr>>31)&1u))) goto L_0046835d;
  // 0x468357: fstp st(0)
  x0=x0; (void)0;
  // 0x468359: fld dword ptr [esi]
  x0=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x46835b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x46835c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; return;
L_0046835d:;
  // 0x46835d: fcom dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, x0, v);  }
  // 0x468361: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x468363: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x468366: jne 0x46837f
  if ((fr!=0)) goto L_0046837f;
  // 0x468368: jmp 0x468370
  goto L_00468370;
L_00468370:;
  // 0x468370: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); x0=x0-v; }
  // 0x468374: fcom dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, x0, v);  }
  // 0x468378: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46837a: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46837d: je 0x468370
  if ((fr==0)) goto L_00468370;
L_0046837f:;
  // 0x46837f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x468383: fsub st(1)
  { double v=x0; y1=y1-v; }
  // 0x468385: fmul dword ptr [esi + ecx*4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ecx*4u))); y1=y1*v; }
  // 0x468388: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x46838a: fmul dword ptr [esi + ecx*4 + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ecx*4u+0x4u))); y1=y1*v; }
  // 0x46838e: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x468390: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); x0=x0*v; }
  // 0x468394: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x468395: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; return;
}

void F_004683a0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4683a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4683a1: mov eax, dword ptr [ebx + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x24u)));
  // 0x4683a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4683a5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4683a6: push 0x403a8a72
  { uint32_t v=0x403a8a72u; esp-=4; W32(esp,v); }
  // 0x4683ab: push 0x3fae40f1
  { uint32_t v=0x3fae40f1u; esp-=4; W32(esp,v); }
  // 0x4683b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4683b1: mov edi, 7
  edi=(uint32_t)(0x7u);
  // 0x4683b6: mov esi, 0x6b7648
  esi=(uint32_t)(0x6b7648u);
  // 0x4683bb: call 0x4682f0
  esp-=4; W32(esp,0x4683c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004682f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4683c0: mov ecx, dword ptr [ebx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x4683c3: push 0x45500000
  { uint32_t v=0x45500000u; esp-=4; W32(esp,v); }
  // 0x4683c8: push 0x434ccccd
  { uint32_t v=0x434ccccdu; esp-=4; W32(esp,v); }
  // 0x4683cd: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4683d1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4683d2: mov esi, 0x6b762c
  esi=(uint32_t)(0x6b762cu);
  // 0x4683d7: call 0x4682f0
  esp-=4; W32(esp,0x4683dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004682f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4683dc: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4683e0: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4683e4: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4683e9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4683eb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4683ec: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4683f0: mov edi, 2
  edi=(uint32_t)(0x2u);
  // 0x4683f5: mov esi, 0x6b7624
  esi=(uint32_t)(0x6b7624u);
  // 0x4683fa: call 0x4682f0
  esp-=4; W32(esp,0x4683ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004682f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4683ff: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1*v; }
  // 0x468403: fld dword ptr [0x69004c]
  y2=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x468409: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46840c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46840d: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x46840f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x468410: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x468412: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x468415: je 0x46841f
  if ((fr==0)) goto L_0046841f;
  // 0x468417: fstp st(0)
  y1=y1; (void)0;
  // 0x468419: fld dword ptr [0x69004c]
  y1=((double)rt_f32(R32((uint32_t)(0x69004cu))));
L_0046841f:;
  // 0x46841f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x468420: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00468430(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468430: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x468431: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x468433: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x468436: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x468439: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x46843b: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x46843d: lea eax, [edi + 0x40]
  eax=(uint32_t)((uint32_t)(edi+0x40u));
  // 0x468440: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x468442: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x468445: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x468448: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x46844b: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x46844e: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x468451: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x468455: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x468456: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x468459: call 0x43ad90
  esp-=4; W32(esp,0x46845eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46845e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x468460: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x468463: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x468466: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x46846a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46846c: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x468470: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x468474: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468475: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x468479: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x46847d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46847e: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x468482: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x468483: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x46848b: call 0x678450
  esp-=4; W32(esp,0x468490u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x468490: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x468494: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x468497: fmul qword ptr [0x690050]
  { double v=rt_f64(R64((uint32_t)(0x690050u))); y1=y1*v; }
  // 0x46849d: fstp dword ptr [edi + 0x10]
  W32((uint32_t)(edi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4684a0: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x4684a4: fmul qword ptr [0x690050]
  { double v=rt_f64(R64((uint32_t)(0x690050u))); y1=y1*v; }
  // 0x4684aa: fstp dword ptr [edi + 0x14]
  W32((uint32_t)(edi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4684ad: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x4684b0: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4684b6: fcom dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); rt_fcom(c, y1, v);  }
  // 0x4684b9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4684bb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4684be: jp 0x4684cc
  if (pf) goto L_004684cc;
  // 0x4684c0: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4684c3: fstp st(0)
  y1=y1; (void)0;
  // 0x4684c5: mov dword ptr [edi + 0x18], eax
  W32((uint32_t)(edi+0x18u),eax);
  // 0x4684c8: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4684ca: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4684cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004684cc:;
  // 0x4684cc: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4684cf: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4684d5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4684d7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4684da: jne 0x4684e2
  if ((fr!=0)) goto L_004684e2;
  // 0x4684dc: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
L_004684e2:;
  // 0x4684e2: fstp dword ptr [edi + 0x18]
  W32((uint32_t)(edi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4684e5: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4684e7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4684e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00468500(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468500: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x468501: call 0x457980
  esp-=4; W32(esp,0x468506u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x468506: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x468508: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46850c: je 0x46851e
  if ((fr==0)) goto L_0046851e;
  // 0x46850e: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x468511: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468512: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x468515: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x468516: call 0x457ba0
  esp-=4; W32(esp,0x46851bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46851b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046851e:;
  // 0x46851e: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x468522: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x468524: je 0x46852e
  if ((fr==0)) goto L_0046852e;
  // 0x468526: mov dword ptr [esi], 0x3f19999a
  W32((uint32_t)(esi),0x3f19999au);
  // 0x46852c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46852d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046852e:;
  // 0x46852e: mov dword ptr [esi], 0x3f800000
  W32((uint32_t)(esi),0x3f800000u);
  // 0x468534: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x468535: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046855c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46855c: or al, bl
  { uint32_t r=(eax&0xffu)|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46855e: or esi, ebx
  { uint32_t r=esi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x468560: jmp 0x46ae23e
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_bad_jump(c, 0x46855cu, 0x46ae23eu);
}

void F_004685b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4685b0: mov eax, 0x898422
  eax=(uint32_t)(0x898422u);
  // 0x4685b5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004685b7:;
  // 0x4685b7: mov byte ptr [eax - 2], cl
  W8((uint32_t)(eax+0xfffffffeu),(ecx&0xffu));
  // 0x4685ba: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x4685bc: mov dword ptr [eax + 6], ecx
  W32((uint32_t)(eax+0x6u),ecx);
  // 0x4685bf: add eax, 0x50
  { uint32_t a=eax, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4685c2: cmp eax, 0x8984c2
  { uint32_t a=eax, b=0x8984c2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4685c7: jl 0x4685b7
  if (((int32_t)fa<(int32_t)fb)) goto L_004685b7;
  // 0x4685c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004685d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4685d0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4685d1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4685d3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4685d6: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4685d9: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4685dc: mov byte ptr [eax + 0x898420], 1
  W8((uint32_t)(eax+0x898420u),0x1u);
  // 0x4685e3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4685e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004685f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4685f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4685f1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4685f3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4685f6: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4685f9: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4685fc: mov byte ptr [eax + 0x898420], 0
  W8((uint32_t)(eax+0x898420u),0x0u);
  // 0x468603: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x468604: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00468684(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468684: dec esp
  { uint32_t a=esp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x468685: and al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x468687: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x468689: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x46868c: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x46868e: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)x1)); (void)0;
  // 0x468692: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x468696: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x468699: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46869c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
}

void F_004686a0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4686a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4686a1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4686a3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4686a6: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4686a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4686aa: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4686ae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4686af: call 0x62a5f0
  esp-=4; W32(esp,0x4686b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4686b4: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4686b7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4686b8: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4686bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4686bd: call 0x62a5f0
  esp-=4; W32(esp,0x4686c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4686c2: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4686c6: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4686ca: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4686ce: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y2=y2*v; }
  // 0x4686d2: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4686d4: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4686d8: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4686dc: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4686e0: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4686e4: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1*v; }
  // 0x4686e8: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4686ec: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4686f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4686f1: fmul dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y2=y2*v; }
  // 0x4686f5: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4686f7: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4686fb: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4686ff: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x468703: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x468707: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1*v; }
  // 0x46870b: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x46870f: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x468713: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x468714: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2*v; }
  // 0x468718: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x46871a: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x46871e: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x468722: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x468726: call 0x62a5f0
  esp-=4; W32(esp,0x46872bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46872b: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x46872f: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x468733: fpatan 
  y1=atan2(y1,y2); (void)0;
  // 0x468735: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x468738: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x46873c: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x468740: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x468744: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x468748: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x46874a: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46874e: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x468752: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x468756: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3*v; }
  // 0x46875a: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x46875c: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x468760: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3*v; }
  // 0x468764: fld dword ptr [esp + 0x10]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x468768: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y4=y4*v; }
  // 0x46876c: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x46876e: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x468770: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y3=y3*v; }
  // 0x468774: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x468776: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y3=y3*v; }
  // 0x46877a: faddp st(2)
  y1=y1+y3; (void)0;
  // 0x46877c: fld st(0)
  { double v=y2; y3=(v); }
  // 0x46877e: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y3=y3*v; }
  // 0x468782: faddp st(2)
  y1=y1+y3; (void)0;
  // 0x468784: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x468788: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y3=y3*v; }
  // 0x46878c: fld dword ptr [esp + 0x18]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x468790: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y4=y4*v; }
  // 0x468794: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x468796: fld dword ptr [esp + 0x34]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x46879a: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y4=y4*v; }
  // 0x46879e: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4687a0: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x4687a2: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4687a4: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x4687a6: fpatan 
  y2=atan2(y2,y3); (void)0;
  // 0x4687a8: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x4687ab: fstp st(0)
  y1=y1; (void)0;
  // 0x4687ad: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4687af: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4687b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00468767(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0,x2=0.0,x3=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];x2=c->st[(ft0+2)&7u];x3=c->st[(ft0+3)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468767: adc al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x468769: dec esp
  { uint32_t a=esp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x46876a: and al, 0x24
  { uint32_t r=(eax&0xffu)&0x24u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46876c: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x46876e: fxch st(2)
  { double v=x1; x1=x3; x3=v; }
  // 0x468770: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); x1=x1*v; }
  // 0x468774: fxch st(2)
  { double v=x1; x1=x3; x3=v; }
  // 0x468776: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x1=x1*v; }
  // 0x46877a: faddp st(2)
  x3=x3+x1; (void)0;
  // 0x46877c: fld st(0)
  { double v=x2; x1=(v); }
  // 0x46877e: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x1=x1*v; }
  // 0x468782: faddp st(2)
  x3=x3+x1; (void)0;
  // 0x468784: fld dword ptr [esp + 0x10]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x468788: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); x1=x1*v; }
  // 0x46878c: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x468790: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x0=x0*v; }
  // 0x468794: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x468796: fld dword ptr [esp + 0x34]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x46879a: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); x0=x0*v; }
  // 0x46879e: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x4687a0: fxch st(2)
  { double v=x1; x1=x3; x3=v; }
  // 0x4687a2: fxch st(1)
  { double v=x1; x1=x2; x2=v; }
  // 0x4687a4: fxch st(2)
  { double v=x1; x1=x3; x3=v; }
  // 0x4687a6: fpatan 
  x2=atan2(x2,x1); (void)0;
  // 0x4687a8: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)x2)); (void)0;
  // 0x4687ab: fstp st(0)
  x3=x3; (void)0;
  // 0x4687ad: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4687af: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4687b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-4))&7u; return;
}

void F_004687c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4687c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4687c1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4687c3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4687c6: sub esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4687c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4687ca: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4687cc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4687cd: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4687d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4687d2: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4687d4: call 0x43ad50
  esp-=4; W32(esp,0x4687d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4687d9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4687dc: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4687e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4687e1: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4687e4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4687e5: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4687e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4687ea: call 0x62ade0
  esp-=4; W32(esp,0x4687efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4687ef: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4687f3: mov dword ptr [esi + 0x1c], 0
  W32((uint32_t)(esi+0x1cu),0x0u);
  // 0x4687fa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4687fb: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4687fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4687ff: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x468803: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x468804: call 0x62ade0
  esp-=4; W32(esp,0x468809u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x468809: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x46880d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46880e: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x468812: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x468814: call 0x4686a0
  esp-=4; W32(esp,0x468819u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004686a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x468819: call 0x4a0530
  esp-=4; W32(esp,0x46881eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46881e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x468821: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x468825: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x468826: lea esi, [esp + 0x28]
  esi=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x46882a: call 0x468430
  esp-=4; W32(esp,0x46882fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46882f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x468832: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x468833: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x468834: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x468836: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x468837: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00468840(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468840: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x468841: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x468843: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x468846: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x468847: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x468848: call 0x420b80
  esp-=4; W32(esp,0x46884du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46884d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46884f: jne 0x46889f
  if ((fr!=0)) goto L_0046889f;
  // 0x468851: call 0x457dc0
  esp-=4; W32(esp,0x468856u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468856: fmul dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1*v; }
  // 0x468859: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x46885c: lea edi, [esi + esi*2]
  edi=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x46885f: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x468862: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x468865: lea edi, [edi + 0x8983c0]
  edi=(uint32_t)((uint32_t)(edi+0x8983c0u));
  // 0x46886b: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x46886e: call 0x457980
  esp-=4; W32(esp,0x468873u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x468873: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x468875: je 0x468887
  if ((fr==0)) goto L_00468887;
  // 0x468877: lea eax, [edi + 0x10]
  eax=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x46887a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46887b: lea ecx, [edi + 0x20]
  ecx=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x46887e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46887f: call 0x457ba0
  esp-=4; W32(esp,0x468884u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x468884: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00468887:;
  // 0x468887: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x468889: je 0x468895
  if ((fr==0)) goto L_00468895;
  // 0x46888b: fld dword ptr [0x68f118]
  y1=((double)rt_f32(R32((uint32_t)(0x68f118u))));
  // 0x468891: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x468893: jmp 0x4688c1
  goto L_004688c1;
L_00468895:;
  // 0x468895: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x46889b: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x46889d: jmp 0x4688c1
  goto L_004688c1;
L_0046889f:;
  // 0x46889f: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4688a2: lea eax, [esi + esi*2]
  eax=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x4688a5: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4688a8: lea eax, [eax + 0x8983c0]
  eax=(uint32_t)((uint32_t)(eax+0x8983c0u));
  // 0x4688ae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4688af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4688b0: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x4688b3: call 0x4a10c0
  esp-=4; W32(esp,0x4688b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a10c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4688b8: fmul dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1*v; }
  // 0x4688bb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4688be: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y1)); (void)0;
L_004688c1:;
  // 0x4688c1: call 0x60c5b0
  esp-=4; W32(esp,0x4688c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4688c6: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4688c8: jb 0x4688e0
  if ((fa<fb)) goto L_004688e0;
  // 0x4688ca: call 0x4a0f90
  esp-=4; W32(esp,0x4688cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4688cf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4688d1: jne 0x4688e0
  if ((fr!=0)) goto L_004688e0;
  // 0x4688d3: test byte ptr [0x712ca84], 4
  { uint32_t r=R8((uint32_t)(0x712ca84u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4688da: jne 0x468969
  if ((fr!=0)) goto L_00468969;
L_004688e0:;
  // 0x4688e0: lea edi, [esi + esi*4]
  edi=(uint32_t)((uint32_t)(esi+esi*4u));
  // 0x4688e3: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4688e6: mov al, byte ptr [edi + 0x898420]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x898420u)))&0xffu);
  // 0x4688ec: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4688ee: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4688ef: lea ebx, [edi + 0x898420]
  ebx=(uint32_t)((uint32_t)(edi+0x898420u));
  // 0x4688f5: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x4688f8: jne 0x468968
  if ((fr!=0)) goto L_00468968;
  // 0x4688fa: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4688fd: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x4688ff: call 0x4687c0
  esp-=4; W32(esp,0x468904u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004687c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x468904: call 0x4a0530
  esp-=4; W32(esp,0x468909u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468909: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x46890f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x468911: fcomp dword ptr [edi + 0x898438]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x898438u))); rt_fcom(c, y2, v); (void)0; }
  // 0x468917: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x468919: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46891c: je 0x468966
  if ((fr==0)) goto L_00468966;
  // 0x46891e: fld dword ptr [0x690058]
  y2=((double)rt_f32(R32((uint32_t)(0x690058u))));
  // 0x468924: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x468926: fld dword ptr [edi + 0x898438]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x898438u))));
  // 0x46892c: fcompp 
  rt_fcom(c, y3, y2); (void)0; (void)0;
  // 0x46892e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x468930: fstp st(0)
  y1=y1; (void)0;
  // 0x468932: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x468935: je 0x468968
  if ((fr==0)) goto L_00468968;
  // 0x468937: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46893a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46893b: mov byte ptr [edi + 0x898422], 1
  W8((uint32_t)(edi+0x898422u),0x1u);
  // 0x468942: call 0x4683a0
  esp-=4; W32(esp,0x468947u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004683a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468947: fstp dword ptr [edi + 0x898424]
  W32((uint32_t)(edi+0x898424u), rt_u32f((float)y1)); (void)0;
  // 0x46894d: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x46894f: mov esi, dword ptr [ebp - 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x468952: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x468955: mov edi, 0x715d3f0
  edi=(uint32_t)(0x715d3f0u);
  // 0x46895a: call 0x4681f0
  esp-=4; W32(esp,0x46895fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004681f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46895f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x468960: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x468961: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x468962: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x468964: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x468965: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00468966:;
  // 0x468966: fstp st(0)
  y1=y1; (void)0;
L_00468968:;
  // 0x468968: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00468969:;
  // 0x468969: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46896a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46896b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x46896d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46896e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00468970(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468970: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x468971: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x468973: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x468975: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x468977: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46897d: and esi, 0xff00
  { uint32_t r=esi&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x468983: and eax, 0xff0000
  { uint32_t r=eax&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x468988: and ecx, 0xff000000
  { uint32_t r=ecx&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46898e: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x468990: jns 0x468999
  if ((!((fr>>7)&1u))) goto L_00468999;
  // 0x468992: mov edx, 0xff
  edx=(uint32_t)(0xffu);
  // 0x468997: jmp 0x46899b
  goto L_0046899b;
L_00468999:;
  // 0x468999: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
L_0046899b:;
  // 0x46899b: test esi, 0x8000
  { uint32_t r=esi&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4689a1: je 0x4689aa
  if ((fr==0)) goto L_004689aa;
  // 0x4689a3: mov esi, 0xff00
  esi=(uint32_t)(0xff00u);
  // 0x4689a8: jmp 0x4689ac
  goto L_004689ac;
L_004689aa:;
  // 0x4689aa: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
L_004689ac:;
  // 0x4689ac: test eax, 0x800000
  { uint32_t r=eax&0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4689b1: je 0x4689ba
  if ((fr==0)) goto L_004689ba;
  // 0x4689b3: mov eax, 0xff0000
  eax=(uint32_t)(0xff0000u);
  // 0x4689b8: jmp 0x4689bc
  goto L_004689bc;
L_004689ba:;
  // 0x4689ba: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_004689bc:;
  // 0x4689bc: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4689be: jns 0x4689d3
  if ((!((fr>>31)&1u))) goto L_004689d3;
  // 0x4689c0: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4689c3: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4689c6: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4689c8: mov ecx, 0xff000000
  ecx=(uint32_t)(0xff000000u);
  // 0x4689cd: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4689cf: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4689d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4689d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004689d3:;
  // 0x4689d3: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4689d6: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4689d9: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4689db: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4689dd: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4689df: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4689e1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4689e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00468980(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468980: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x468982: add byte ptr [0xff0000], ah
  { uint32_t a=R8((uint32_t)(0xff0000u)), b=((eax>>8)&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(0xff0000u),r); }
  // 0x468988: and ecx, 0xff000000
  { uint32_t r=ecx&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46898e: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x468990: jns 0x468999
  if ((!((fr>>7)&1u))) goto L_00468999;
  // 0x468992: mov edx, 0xff
  edx=(uint32_t)(0xffu);
  // 0x468997: jmp 0x46899b
  goto L_0046899b;
L_00468999:;
  // 0x468999: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
L_0046899b:;
  // 0x46899b: test esi, 0x8000
  { uint32_t r=esi&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4689a1: je 0x4689aa
  if ((fr==0)) goto L_004689aa;
  // 0x4689a3: mov esi, 0xff00
  esi=(uint32_t)(0xff00u);
  // 0x4689a8: jmp 0x4689ac
  goto L_004689ac;
L_004689aa:;
  // 0x4689aa: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
L_004689ac:;
  // 0x4689ac: test eax, 0x800000
  { uint32_t r=eax&0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4689b1: je 0x4689ba
  if ((fr==0)) goto L_004689ba;
  // 0x4689b3: mov eax, 0xff0000
  eax=(uint32_t)(0xff0000u);
  // 0x4689b8: jmp 0x4689bc
  goto L_004689bc;
L_004689ba:;
  // 0x4689ba: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_004689bc:;
  // 0x4689bc: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4689be: jns 0x4689d3
  if ((!((fr>>31)&1u))) goto L_004689d3;
  // 0x4689c0: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4689c3: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4689c6: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4689c8: mov ecx, 0xff000000
  ecx=(uint32_t)(0xff000000u);
  // 0x4689cd: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4689cf: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4689d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4689d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004689d3:;
  // 0x4689d3: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4689d6: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4689d9: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4689db: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4689dd: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4689df: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4689e1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4689e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004689f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4689f0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4689f4: mov dword ptr [0x6b7670], eax
  W32((uint32_t)(0x6b7670u),eax);
  // 0x4689f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00468a00(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468a00: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x468a04: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x468a0a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x468a0c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x468a0f: jp 0x468a19
  if (pf) goto L_00468a19;
  // 0x468a11: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
L_00468a19:;
  // 0x468a19: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x468a1d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x468a1e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x468a1f: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x468a23: call 0x662c40
  esp-=4; W32(esp,0x468a28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x468a28: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x468a2c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x468a2e: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x468a30: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x468a34: call 0x662c40
  esp-=4; W32(esp,0x468a39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x468a39: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x468a3d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x468a3f: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x468a42: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x468a46: call 0x662c40
  esp-=4; W32(esp,0x468a4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x468a4b: mov ecx, 0xff
  ecx=(uint32_t)(0xffu);
  // 0x468a50: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x468a52: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x468a55: jle 0x468a59
  if (((int32_t)fa<=(int32_t)fb)) goto L_00468a59;
  // 0x468a57: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
L_00468a59:;
  // 0x468a59: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x468a5a: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x468a5c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x468a5d: jle 0x468a62
  if (((int32_t)fa<=(int32_t)fb)) goto L_00468a62;
  // 0x468a5f: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
L_00468a62:;
  // 0x468a62: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x468a64: jle 0x468a69
  if (((int32_t)fa<=(int32_t)fb)) goto L_00468a69;
  // 0x468a66: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
L_00468a69:;
  // 0x468a69: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00468a02(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468a02: and al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x468a04: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v); (void)0; }
  // 0x468a0a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x468a0c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x468a0f: jp 0x468a19
  if (pf) goto L_00468a19;
  // 0x468a11: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
L_00468a19:;
  // 0x468a19: fild dword ptr [esp + 4]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x468a1d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x468a1e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x468a1f: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x0=x0*v; }
  // 0x468a23: call 0x662c40
  esp-=4; W32(esp,0x468a28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x468a28: fild dword ptr [esp + 0x10]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x468a2c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x468a2e: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x468a30: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x0=x0*v; }
  // 0x468a34: call 0x662c40
  esp-=4; W32(esp,0x468a39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x468a39: fild dword ptr [esp + 0x14]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x468a3d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x468a3f: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x468a42: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x0=x0*v; }
  // 0x468a46: call 0x662c40
  esp-=4; W32(esp,0x468a4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x468a4b: mov ecx, 0xff
  ecx=(uint32_t)(0xffu);
  // 0x468a50: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x468a52: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x468a55: jle 0x468a59
  if (((int32_t)fa<=(int32_t)fb)) goto L_00468a59;
  // 0x468a57: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
L_00468a59:;
  // 0x468a59: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x468a5a: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x468a5c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x468a5d: jle 0x468a62
  if (((int32_t)fa<=(int32_t)fb)) goto L_00468a62;
  // 0x468a5f: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
L_00468a62:;
  // 0x468a62: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x468a64: jle 0x468a69
  if (((int32_t)fa<=(int32_t)fb)) goto L_00468a69;
  // 0x468a66: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
L_00468a69:;
  // 0x468a69: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00468a70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468a70: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x468a71: push 0x6c15f8
  { uint32_t v=0x6c15f8u; esp-=4; W32(esp,v); }
  // 0x468a76: call 0x4948d0
  esp-=4; W32(esp,0x468a7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004948d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x468a7b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x468a7d: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x468a82: mov edi, 0x715d400
  edi=(uint32_t)(0x715d400u);
  // 0x468a87: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x468a89: mov eax, dword ptr [0x6c160c]
  eax=(uint32_t)(R32((uint32_t)(0x6c160cu)));
  // 0x468a8e: push 0xef04
  { uint32_t v=0xef04u; esp-=4; W32(esp,v); }
  // 0x468a93: lea eax, [eax + 0x6c15f8]
  eax=(uint32_t)((uint32_t)(eax+0x6c15f8u));
  // 0x468a99: push 0x715d400
  { uint32_t v=0x715d400u; esp-=4; W32(esp,v); }
  // 0x468a9e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468a9f: push 0x6c15f8
  { uint32_t v=0x6c15f8u; esp-=4; W32(esp,v); }
  // 0x468aa4: mov word ptr [0x715d404], 0xef04
  W16((uint32_t)(0x715d404u),0xef04u);
  // 0x468aad: call 0x45ba00
  esp-=4; W32(esp,0x468ab2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045ba00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x468ab2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x468ab5: mov dword ptr [0x715d430], eax
  W32((uint32_t)(0x715d430u),eax);
  // 0x468aba: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x468abb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00468ad0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468ad0: mov eax, dword ptr [0x715d430]
  eax=(uint32_t)(R32((uint32_t)(0x715d430u)));
  // 0x468ad5: push 0x715d40c
  { uint32_t v=0x715d40cu; esp-=4; W32(esp,v); }
  // 0x468ada: push 0x715d408
  { uint32_t v=0x715d408u; esp-=4; W32(esp,v); }
  // 0x468adf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x468ae1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468ae2: call 0x45bc50
  esp-=4; W32(esp,0x468ae7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x468ae7: mov ecx, dword ptr [0x715d430]
  ecx=(uint32_t)(R32((uint32_t)(0x715d430u)));
  // 0x468aed: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x468aef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x468af1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x468af2: call 0x45b200
  esp-=4; W32(esp,0x468af7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045b200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x468af7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x468af9: mov dword ptr [0x715d410], edx
  W32((uint32_t)(0x715d410u),edx);
  // 0x468aff: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x468b02: mov dword ptr [0x715d414], ecx
  W32((uint32_t)(0x715d414u),ecx);
  // 0x468b08: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x468b0b: mov dword ptr [0x715d418], edx
  W32((uint32_t)(0x715d418u),edx);
  // 0x468b11: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x468b14: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x468b17: mov dword ptr [0x715d41c], eax
  W32((uint32_t)(0x715d41cu),eax);
  // 0x468b1c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00468b40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468b40: sub esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x468b43: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x468b46: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x468b49: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x468b4c: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x468b4e: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x468b51: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x468b54: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x468b56: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x468b58: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x468b59: mov ebx, dword ptr [esp + 0x84]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x468b60: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x468b61: mov ebp, dword ptr [esp + 0x84]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x468b68: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x468b6b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x468b6c: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x468b6e: call 0x468970
  esp-=4; W32(esp,0x468b73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x468b73: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x468b75: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x468b7c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x468b7e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x468b7f: or esi, 0xff000000
  { uint32_t r=esi|0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x468b85: call 0x682ba0
  esp-=4; W32(esp,0x468b8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468b8a: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x468b8e: mov edx, dword ptr [esp + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x468b95: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x468b98: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468b99: call 0x682bd0
  esp-=4; W32(esp,0x468b9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468b9e: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x468ba2: mov ecx, dword ptr [esp + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x468ba9: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x468bac: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x468bad: call 0x413e10
  esp-=4; W32(esp,0x468bb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468bb2: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x468bb6: mov eax, dword ptr [esp + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x468bbd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x468bbf: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x468bc2: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x468bc5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468bc6: mov dword ptr [esp + 0x28], 0x3f800000
  W32((uint32_t)(esp+0x28u),0x3f800000u);
  // 0x468bce: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x468bd2: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x468bd6: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x468bda: call 0x682ba0
  esp-=4; W32(esp,0x468bdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468bdf: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x468be3: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x468be6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x468be7: call 0x682bd0
  esp-=4; W32(esp,0x468becu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468bec: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x468bf0: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x468bf3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x468bf4: call 0x413e10
  esp-=4; W32(esp,0x468bf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468bf9: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x468bfd: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x468c04: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x468c06: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x468c09: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x468c0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468c0c: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x468c14: mov dword ptr [esp + 0x54], esi
  W32((uint32_t)(esp+0x54u),esi);
  // 0x468c18: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x468c1c: mov dword ptr [esp + 0x5c], edx
  W32((uint32_t)(esp+0x5cu),edx);
  // 0x468c20: call 0x682ba0
  esp-=4; W32(esp,0x468c25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468c25: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x468c29: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x468c2c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x468c2d: call 0x682bd0
  esp-=4; W32(esp,0x468c32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468c32: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x468c36: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x468c39: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x468c3a: call 0x413e10
  esp-=4; W32(esp,0x468c3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468c3f: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x468c43: mov eax, dword ptr [esp + 0xbc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x468c4a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x468c4c: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x468c4f: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x468c51: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468c52: mov dword ptr [esp + 0x78], 0x3f800000
  W32((uint32_t)(esp+0x78u),0x3f800000u);
  // 0x468c5a: mov dword ptr [esp + 0x7c], esi
  W32((uint32_t)(esp+0x7cu),esi);
  // 0x468c5e: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x468c65: mov dword ptr [esp + 0x84], edx
  W32((uint32_t)(esp+0x84u),edx);
  // 0x468c6c: call 0x682ba0
  esp-=4; W32(esp,0x468c71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468c71: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x468c74: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)y1)); (void)0;
  // 0x468c7b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x468c7c: call 0x682bd0
  esp-=4; W32(esp,0x468c81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468c81: fstp dword ptr [esp + 0x90]
  W32((uint32_t)(esp+0x90u), rt_u32f((float)y1)); (void)0;
  // 0x468c88: mov edx, dword ptr [edi + 8]
  edx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x468c8b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x468c8c: call 0x413e10
  esp-=4; W32(esp,0x468c91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468c91: fstp dword ptr [esp + 0x98]
  W32((uint32_t)(esp+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x468c98: mov eax, dword ptr [esp + 0xcc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x468c9f: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x468ca2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x468ca4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x468ca9: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x468cac: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x468cae: mov dword ptr [esp + 0x7c], edx
  W32((uint32_t)(esp+0x7cu),edx);
  // 0x468cb2: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x468cb6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x468cb7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x468cb9: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x468cbb: mov dword ptr [esp + 0x7c], 0x3f800000
  W32((uint32_t)(esp+0x7cu),0x3f800000u);
  // 0x468cc3: mov dword ptr [esp + 0x80], esi
  W32((uint32_t)(esp+0x80u),esi);
  // 0x468cca: mov dword ptr [esp + 0x84], ecx
  W32((uint32_t)(esp+0x84u),ecx);
  // 0x468cd1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x468cd3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468cd4: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x468cdau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x468cda: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x468cdb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x468cdc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x468cdd: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x468ce0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00468d20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468d20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x468d21: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x468d22: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x468d24: push 0x6c15f8
  { uint32_t v=0x6c15f8u; esp-=4; W32(esp,v); }
  // 0x468d29: call 0x4947f0
  esp-=4; W32(esp,0x468d2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004947f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x468d2e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x468d30: push 0x6c15f8
  { uint32_t v=0x6c15f8u; esp-=4; W32(esp,v); }
  // 0x468d35: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x468d37: call 0x4947a0
  esp-=4; W32(esp,0x468d3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004947a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x468d3c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x468d3e: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x468d40: call 0x413570
  esp-=4; W32(esp,0x468d45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x468d45: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x468d47: call 0x413570
  esp-=4; W32(esp,0x468d4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x468d4c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x468d51: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x468d53: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x468d56: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x468d58: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x468d5a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468d5b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x468d61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x468d61: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x468d66: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x468d68: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x468d6a: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x468d6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468d6d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x468d73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x468d73: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x468d78: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x468d7a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x468d7c: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x468d7e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468d7f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x468d85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x468d85: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x468d8a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x468d8c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x468d8e: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x468d90: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468d91: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x468d97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x468d97: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x468d9c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x468d9e: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x468da0: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x468da5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468da6: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x468dacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x468dac: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x468db1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x468db3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x468db4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x468db6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468db7: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x468dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x468dbd: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x468dbf: je 0x468dd0
  if ((fr==0)) goto L_00468dd0;
  // 0x468dc1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x468dc6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x468dc8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x468dc9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468dca: call dword ptr [ecx + 0x110]
  { uint32_t t=R32((uint32_t)(ecx+0x110u)); esp-=4; W32(esp,0x468dd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00468dd0:;
  // 0x468dd0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x468dd5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x468dd7: push 0x144
  { uint32_t v=0x144u; esp-=4; W32(esp,v); }
  // 0x468ddc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468ddd: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x468de3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x468de3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x468de4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x468de5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00468df0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468df0: sub esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x468df3: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x468df6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x468df7: mov ebx, dword ptr [esp + 0x84]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x468dfe: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x468e01: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x468e02: mov ebp, dword ptr [esp + 0x84]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x468e09: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x468e0a: or ecx, dword ptr [eax + 8]
  { uint32_t r=ecx|R32((uint32_t)(eax+0x8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x468e0d: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x468e10: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x468e13: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x468e15: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x468e17: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x468e1a: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x468e1c: call 0x468970
  esp-=4; W32(esp,0x468e21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x468e21: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x468e23: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x468e25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468e26: or edi, 0xff000000
  { uint32_t r=edi|0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x468e2c: call 0x682ba0
  esp-=4; W32(esp,0x468e31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468e31: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x468e35: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x468e38: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x468e39: call 0x682bd0
  esp-=4; W32(esp,0x468e3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468e3e: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x468e42: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x468e45: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x468e46: call 0x413e10
  esp-=4; W32(esp,0x468e4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468e4b: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x468e4f: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x468e52: mov edx, dword ptr [esp + 0x90]
  edx=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x468e59: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x468e5c: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x468e60: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x468e62: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468e63: mov dword ptr [esp + 0x28], 0x3f800000
  W32((uint32_t)(esp+0x28u),0x3f800000u);
  // 0x468e6b: mov dword ptr [esp + 0x2c], edi
  W32((uint32_t)(esp+0x2cu),edi);
  // 0x468e6f: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x468e73: call 0x682ba0
  esp-=4; W32(esp,0x468e78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468e78: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x468e7c: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x468e7f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x468e80: call 0x682bd0
  esp-=4; W32(esp,0x468e85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468e85: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x468e89: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x468e8c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x468e8d: call 0x413e10
  esp-=4; W32(esp,0x468e92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468e92: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x468e96: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x468e98: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x468e9a: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x468e9d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x468e9e: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x468ea6: mov dword ptr [esp + 0x54], edi
  W32((uint32_t)(esp+0x54u),edi);
  // 0x468eaa: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x468eae: mov dword ptr [esp + 0x5c], ecx
  W32((uint32_t)(esp+0x5cu),ecx);
  // 0x468eb2: call 0x682ba0
  esp-=4; W32(esp,0x468eb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468eb7: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x468ebb: mov eax, dword ptr [esp + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x468ec2: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x468ec5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x468ec6: call 0x682bd0
  esp-=4; W32(esp,0x468ecbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468ecb: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x468ecf: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x468ed2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x468ed3: call 0x413e10
  esp-=4; W32(esp,0x468ed8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468ed8: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x468edc: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x468edf: mov ebp, dword ptr [esp + 0xa8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x468ee6: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x468ee9: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x468eec: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x468eed: mov dword ptr [esp + 0x78], 0x3f800000
  W32((uint32_t)(esp+0x78u),0x3f800000u);
  // 0x468ef5: mov dword ptr [esp + 0x7c], edi
  W32((uint32_t)(esp+0x7cu),edi);
  // 0x468ef9: mov dword ptr [esp + 0x80], eax
  W32((uint32_t)(esp+0x80u),eax);
  // 0x468f00: mov dword ptr [esp + 0x84], ecx
  W32((uint32_t)(esp+0x84u),ecx);
  // 0x468f07: call 0x682ba0
  esp-=4; W32(esp,0x468f0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468f0c: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)y1)); (void)0;
  // 0x468f13: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x468f16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468f17: call 0x682bd0
  esp-=4; W32(esp,0x468f1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468f1c: fstp dword ptr [esp + 0x90]
  W32((uint32_t)(esp+0x90u), rt_u32f((float)y1)); (void)0;
  // 0x468f23: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x468f26: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x468f27: call 0x413e10
  esp-=4; W32(esp,0x468f2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468f2c: fstp dword ptr [esp + 0x98]
  W32((uint32_t)(esp+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x468f33: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x468f35: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x468f38: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x468f3b: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x468f3d: mov dword ptr [esp + 0x78], edx
  W32((uint32_t)(esp+0x78u),edx);
  // 0x468f41: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x468f45: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x468f46: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x468f48: mov dword ptr [esp + 0x84], eax
  W32((uint32_t)(esp+0x84u),eax);
  // 0x468f4f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x468f54: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x468f56: mov dword ptr [esp + 0x7c], 0x3f800000
  W32((uint32_t)(esp+0x7cu),0x3f800000u);
  // 0x468f5e: mov dword ptr [esp + 0x80], edi
  W32((uint32_t)(esp+0x80u),edi);
  // 0x468f65: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x468f67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468f68: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x468f6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x468f6e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x468f6f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x468f70: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x468f71: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x468f74: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00468fa0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x468fa0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x468fa1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x468fa3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x468fa6: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x468fa9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x468faa: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x468fad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x468fae: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x468fb0: call 0x43ab80
  esp-=4; W32(esp,0x468fb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468fb5: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x468fb9: call 0x43abc0
  esp-=4; W32(esp,0x468fbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043abc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x468fbe: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x468fc2: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x468fc5: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x468fc8: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x468fcb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468fcc: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x468fce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x468fcf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x468fd0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x468fd1: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x468fd5: call 0x468a00
  esp-=4; W32(esp,0x468fdau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x468fda: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x468fdd: fadd dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1+v; }
  // 0x468fe3: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x468fe9: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1*v; }
  // 0x468fec: fld dword ptr [ebx + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x10u))));
  // 0x468fef: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2-v; }
  // 0x468ff1: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y2=y2*v; }
  // 0x468ff4: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x468ff6: fld st(1)
  { double v=y1; y3=(v); }
  // 0x468ff8: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y3=y3*v; }
  // 0x468ffc: fld st(1)
  { double v=y2; y4=(v); }
  // 0x468ffe: fsub st(1)
  { double v=y3; y4=y4-v; }
  // 0x469000: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y4=y4*v; }
  // 0x469006: call 0x662c40
  esp-=4; W32(esp,0x46900bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(4))&7u;c->st[(ft0+(-4))&7u]=y4;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(3))&7u;y3=c->st[(ft0+(-3))&7u];y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x46900b: fld dword ptr [ebx + 0x14]
  y4=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x46900e: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y4=y4-v; }
  // 0x469011: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x469015: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y4=y4*v; }
  // 0x469018: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y4=y4+v; }
  // 0x46901b: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y4)); (void)0;
  // 0x46901f: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x469021: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3*v; }
  // 0x469025: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x469029: fld dword ptr [esp + 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x46902d: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3-v; }
  // 0x469031: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y3=y3*v; }
  // 0x469037: call 0x662c40
  esp-=4; W32(esp,0x46903cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x46903c: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x46903e: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x469040: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x469044: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x46904a: call 0x662c40
  esp-=4; W32(esp,0x46904fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46904f: fstp st(0)
  y1=y1; (void)0;
  // 0x469051: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469055: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x469059: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1+v; }
  // 0x46905d: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x469063: call 0x662c40
  esp-=4; W32(esp,0x469068u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469068: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x46906b: mov edx, dword ptr [ebp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x46906e: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x469072: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x469076: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469077: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46907a: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x46907e: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x469082: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469083: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x469087: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469088: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469089: lea esi, [esp + 0x40]
  esi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x46908d: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x469091: call 0x468df0
  esp-=4; W32(esp,0x469096u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469096: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469099: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46909a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46909b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x46909d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46909e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004690a0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4690a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4690a1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4690a3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4690a6: sub esp, 0xf4
  { uint32_t a=esp, b=0xf4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4690ac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4690ad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4690ae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4690af: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4690b1: call 0x43ab80
  esp-=4; W32(esp,0x4690b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4690b6: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4690ba: call 0x43abc0
  esp-=4; W32(esp,0x4690bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043abc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4690bf: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4690c3: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x4690c8: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x4690cd: mov dword ptr [esp + 0xe4], eax
  W32((uint32_t)(esp+0xe4u),eax);
  // 0x4690d4: mov dword ptr [esp + 0xe8], ecx
  W32((uint32_t)(esp+0xe8u),ecx);
  // 0x4690db: mov dword ptr [esp + 0xec], ecx
  W32((uint32_t)(esp+0xecu),ecx);
  // 0x4690e2: mov dword ptr [esp + 0xf0], eax
  W32((uint32_t)(esp+0xf0u),eax);
  // 0x4690e9: mov dword ptr [esp + 0xf4], ecx
  W32((uint32_t)(esp+0xf4u),ecx);
  // 0x4690f0: mov dword ptr [esp + 0xf8], eax
  W32((uint32_t)(esp+0xf8u),eax);
  // 0x4690f7: mov dword ptr [esp + 0xfc], 6
  W32((uint32_t)(esp+0xfcu),0x6u);
  // 0x469102: call 0x43ac40
  esp-=4; W32(esp,0x469107u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ac40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469107: fstp dword ptr [0x715d3f0]
  W32((uint32_t)(0x715d3f0u), rt_u32f((float)y1)); (void)0;
  // 0x46910d: call 0x43ac60
  esp-=4; W32(esp,0x469112u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ac60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469112: fstp dword ptr [0x715d3f4]
  W32((uint32_t)(0x715d3f4u), rt_u32f((float)y1)); (void)0;
  // 0x469118: call 0x43ac80
  esp-=4; W32(esp,0x46911du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ac80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46911d: fstp dword ptr [0x715d3f8]
  W32((uint32_t)(0x715d3f8u), rt_u32f((float)y1)); (void)0;
  // 0x469123: call 0x43aca0
  esp-=4; W32(esp,0x469128u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043aca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469128: fstp dword ptr [0x715d3fc]
  W32((uint32_t)(0x715d3fcu), rt_u32f((float)y1)); (void)0;
  // 0x46912e: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x469130: mov dword ptr [esp + 0x48], edi
  W32((uint32_t)(esp+0x48u),edi);
L_00469134:;
  // 0x469134: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x469137: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x469139: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1-v; }
  // 0x46913c: fcomp dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46913f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469141: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469144: je 0x469e1d
  if ((fr==0)) goto L_00469e1d;
  // 0x46914a: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x46914d: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1+v; }
  // 0x46914f: fcomp dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x469152: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469154: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469157: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x46915d: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x469160: fsub dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y1=y1-v; }
  // 0x469163: fcomp dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x469166: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469168: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46916b: je 0x469e1d
  if ((fr==0)) goto L_00469e1d;
  // 0x469171: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x469174: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1+v; }
  // 0x469177: fcomp dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46917a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46917c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46917f: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x469185: fld dword ptr [ebx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469188: fmul qword ptr [0x6900e8]
  { double v=rt_f64(R64((uint32_t)(0x6900e8u))); y1=y1*v; }
  // 0x46918e: fsqrt 
  y1=sqrt(y1);
  // 0x469190: fsubr dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=v-y1; }
  // 0x469196: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x46919a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4691a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4691a2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4691a5: jp 0x4691af
  if (pf) goto L_004691af;
  // 0x4691a7: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
L_004691af:;
  // 0x4691af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4691b1: call 0x468d20
  esp-=4; W32(esp,0x4691b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4691b6: fld dword ptr [ebx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x4691b9: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x4691bb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4691be: fld dword ptr [ebx + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x4691c1: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4691c3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4691c5: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x4691c9: fld dword ptr [ebx + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4691cc: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4691ce: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4691d0: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x4691d4: fstp st(0)
  y1=y1; (void)0;
  // 0x4691d6: call 0x457dc0
  esp-=4; W32(esp,0x4691dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4691db: fcomp dword ptr [0x6b7674]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b7674u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4691e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4691e3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4691e6: jne 0x4695f8
  if ((fr!=0)) goto L_004695f8;
  // 0x4691ec: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4691f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4691f1: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); y1=y1*v; }
  // 0x4691f7: lea esi, [esp + 0x34]
  esi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4691fb: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4691ff: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x469203: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); y1=y1*v; }
  // 0x469209: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x46920d: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469210: fadd qword ptr [0x6900d8]
  { double v=rt_f64(R64((uint32_t)(0x6900d8u))); y1=y1+v; }
  // 0x469216: fmul qword ptr [0x6900d0]
  { double v=rt_f64(R64((uint32_t)(0x6900d0u))); y1=y1*v; }
  // 0x46921c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x46921f: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x469221: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x469223: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x469225: call 0x468a00
  esp-=4; W32(esp,0x46922au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46922a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46922d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46922f: je 0x46926a
  if ((fr==0)) goto L_0046926a;
  // 0x469231: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x469235: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); y1=y1*v; }
  // 0x46923b: call 0x662c40
  esp-=4; W32(esp,0x469240u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469240: fild dword ptr [esp + 0x34]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x469244: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x469248: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); y1=y1*v; }
  // 0x46924e: call 0x662c40
  esp-=4; W32(esp,0x469253u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469253: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x469257: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x46925b: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); y1=y1*v; }
  // 0x469261: call 0x662c40
  esp-=4; W32(esp,0x469266u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469266: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_0046926a:;
  // 0x46926a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46926d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46926f: jne 0x469299
  if ((fr!=0)) goto L_00469299;
  // 0x469271: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469273: jne 0x469299
  if ((fr!=0)) goto L_00469299;
  // 0x469275: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469278: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x46927e: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x469284: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x469288: fimul dword ptr [ebx + 0x38]
  { double v=(double)(int32_t)R32((uint32_t)(ebx+0x38u)); y1=y1*v; }
  // 0x46928b: fmul dword ptr [0x6900cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900ccu))); y1=y1*v; }
  // 0x469291: fmul dword ptr [0x6900c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c8u))); y1=y1*v; }
  // 0x469297: jmp 0x4692ac
  goto L_004692ac;
L_00469299:;
  // 0x469299: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x46929c: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x4692a2: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x4692a8: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
L_004692ac:;
  // 0x4692ac: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4692b0: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4692b3: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x4692b5: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x4692b9: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x4692bf: call 0x662c40
  esp-=4; W32(esp,0x4692c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4692c4: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4692c8: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x4692cb: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x4692cd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4692cf: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4692d1: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x4692d5: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x4692d9: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x4692df: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y2=y2*v; }
  // 0x4692e5: call 0x662c40
  esp-=4; W32(esp,0x4692eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4692ea: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4692ee: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x4692f0: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4692f2: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4692f4: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x4692f8: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x4692fc: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y2=y2*v; }
  // 0x469302: call 0x662c40
  esp-=4; W32(esp,0x469307u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469307: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x46930b: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46930d: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469311: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x469315: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x46931b: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); y1=y1*v; }
  // 0x469321: call 0x662c40
  esp-=4; W32(esp,0x469326u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469326: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469328: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46932d: mov dword ptr [esp + 0x8c], eax
  W32((uint32_t)(esp+0x8cu),eax);
  // 0x469334: mov dword ptr [esp + 0x7c], eax
  W32((uint32_t)(esp+0x7cu),eax);
  // 0x469338: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x46933c: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469340: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x469343: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469345: mov dword ptr [esp + 0x64], edi
  W32((uint32_t)(esp+0x64u),edi);
  // 0x469349: jne 0x469374
  if ((fr!=0)) goto L_00469374;
  // 0x46934b: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x46934f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469351: jne 0x469374
  if ((fr!=0)) goto L_00469374;
  // 0x469353: fld dword ptr [ebx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x469356: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46935c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46935e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469361: jne 0x46936f
  if ((fr!=0)) goto L_0046936f;
  // 0x469363: movzx eax, word ptr [0x6b7810]
  eax=(uint32_t)(R16((uint32_t)(0x6b7810u)));
  // 0x46936a: add eax, dword ptr [ebx + 0x38]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46936d: jmp 0x469379
  goto L_00469379;
L_0046936f:;
  // 0x46936f: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x469372: jmp 0x469379
  goto L_00469379;
L_00469374:;
  // 0x469374: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
L_00469379:;
  // 0x469379: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x46937e: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x469382: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469386: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x46938b: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x46938f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469390: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469392: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469396: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x46939a: call 0x468df0
  esp-=4; W32(esp,0x46939fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46939f: mov eax, 0x20
  eax=(uint32_t)(0x20u);
  // 0x4693a4: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x4693a8: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x4693ac: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4693b0: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4693b4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4693b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4693b9: je 0x4693d8
  if ((fr==0)) goto L_004693d8;
  // 0x4693bb: fld dword ptr [0x715d440]
  y1=((double)rt_f32(R32((uint32_t)(0x715d440u))));
  // 0x4693c1: fmul dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); y1=y1*v; }
  // 0x4693c7: call 0x662c40
  esp-=4; W32(esp,0x4693ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4693cc: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4693d0: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4693d4: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_004693d8:;
  // 0x4693d8: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4693dc: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4693df: fmul dword ptr [0x6900b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b0u))); y1=y1*v; }
  // 0x4693e5: call 0x662c40
  esp-=4; W32(esp,0x4693eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4693ea: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4693ee: fmul dword ptr [0x6900b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b0u))); y1=y1*v; }
  // 0x4693f4: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x4693f7: fld dword ptr [0x6900c4]
  y2=((double)rt_f32(R32((uint32_t)(0x6900c4u))));
  // 0x4693fd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4693ff: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469401: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x469403: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469407: call 0x662c40
  esp-=4; W32(esp,0x46940cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46940c: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469410: fmul dword ptr [0x6900ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900acu))); y2=y2*v; }
  // 0x469416: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469418: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46941a: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x46941e: call 0x662c40
  esp-=4; W32(esp,0x469423u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469423: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); y1=y1*v; }
  // 0x469429: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46942b: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x46942f: call 0x662c40
  esp-=4; W32(esp,0x469434u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469434: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469436: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x469439: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46943b: mov dword ptr [esp + 0x64], edi
  W32((uint32_t)(esp+0x64u),edi);
  // 0x46943f: jne 0x46945c
  if ((fr!=0)) goto L_0046945c;
  // 0x469441: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x469445: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469447: jne 0x46945c
  if ((fr!=0)) goto L_0046945c;
  // 0x469449: fld dword ptr [ebx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x46944c: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x469452: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469454: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469457: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x46945a: jmp 0x469461
  goto L_00469461;
L_0046945c:;
  // 0x46945c: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
L_00469461:;
  // 0x469461: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469466: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x46946a: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x46946e: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469473: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469477: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469478: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46947a: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x46947e: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469482: call 0x468df0
  esp-=4; W32(esp,0x469487u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469487: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x46948b: fmul dword ptr [0x6900a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900a8u))); y1=y1*v; }
  // 0x469491: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469494: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x469498: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x46949c: fmul dword ptr [0x6900a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900a8u))); y1=y1*v; }
  // 0x4694a2: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4694a6: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4694a9: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4694ab: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4694b1: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4694b3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4694b5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4694b8: jne 0x4694c3
  if ((fr!=0)) goto L_004694c3;
  // 0x4694ba: fstp dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)y1)); (void)0;
  // 0x4694c1: jmp 0x4694d0
  goto L_004694d0;
L_004694c3:;
  // 0x4694c3: fstp st(0)
  y1=y1; (void)0;
  // 0x4694c5: mov dword ptr [esp + 0x9c], 0x3f800000
  W32((uint32_t)(esp+0x9cu),0x3f800000u);
L_004694d0:;
  // 0x4694d0: mov ecx, dword ptr [esp + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4694d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4694d8: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694da: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694dc: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694de: lea esi, [esp + 0x40]
  esi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4694e2: call 0x468a00
  esp-=4; W32(esp,0x4694e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4694e7: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4694eb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4694ee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4694f0: je 0x46952b
  if ((fr==0)) goto L_0046952b;
  // 0x4694f2: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x4694f6: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); y1=y1*v; }
  // 0x4694fc: call 0x662c40
  esp-=4; W32(esp,0x469501u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469501: fild dword ptr [esp + 0x34]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x469505: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x469509: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); y1=y1*v; }
  // 0x46950f: call 0x662c40
  esp-=4; W32(esp,0x469514u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469514: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x469518: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x46951c: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); y1=y1*v; }
  // 0x469522: call 0x662c40
  esp-=4; W32(esp,0x469527u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469527: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_0046952b:;
  // 0x46952b: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x46952e: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469531: fadd dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1+v; }
  // 0x469537: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x46953d: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x469541: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x469547: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x469549: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x46954d: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x46954f: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x469553: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x469559: call 0x662c40
  esp-=4; W32(esp,0x46955eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46955e: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469562: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469565: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x469567: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469569: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46956b: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x46956f: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x469573: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x469579: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y2=y2*v; }
  // 0x46957f: call 0x662c40
  esp-=4; W32(esp,0x469584u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469584: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469588: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x46958a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x46958c: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46958e: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x469592: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x469596: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y2=y2*v; }
  // 0x46959c: call 0x662c40
  esp-=4; W32(esp,0x4695a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4695a1: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x4695a5: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4695a7: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x4695ab: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x4695af: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x4695b5: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); y1=y1*v; }
  // 0x4695bb: call 0x662c40
  esp-=4; W32(esp,0x4695c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4695c0: push 0x6b76b0
  { uint32_t v=0x6b76b0u; esp-=4; W32(esp,v); }
  // 0x4695c5: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4695c7: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x4695cc: push 0x6b76a0
  { uint32_t v=0x6b76a0u; esp-=4; W32(esp,v); }
  // 0x4695d1: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x4695d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4695d6: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x4695da: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x4695de: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4695e0: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4695e4: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4695e8: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x4695ec: call 0x468df0
  esp-=4; W32(esp,0x4695f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4695f1: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4695f5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004695f8:;
  // 0x4695f8: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4695fb: fcomp dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x469601: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469603: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469606: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x46960c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46960e: jne 0x469e1d
  if ((fr!=0)) goto L_00469e1d;
  // 0x469614: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469618: mov dword ptr [esp + 0x2c], 0x6b7814
  W32((uint32_t)(esp+0x2cu),0x6b7814u);
  // 0x469620: fmul qword ptr [0x6900a0]
  { double v=rt_f64(R64((uint32_t)(0x6900a0u))); y1=y1*v; }
  // 0x469626: fst dword ptr [esp + 0xa0]
  W32((uint32_t)(esp+0xa0u), rt_u32f((float)y1));
  // 0x46962d: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469631: fmul qword ptr [0x690098]
  { double v=rt_f64(R64((uint32_t)(0x690098u))); y2=y2*v; }
  // 0x469637: fst dword ptr [esp + 0xa4]
  W32((uint32_t)(esp+0xa4u), rt_u32f((float)y2));
  // 0x46963e: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469642: fld qword ptr [0x690090]
  y4=(rt_f64(R64((uint32_t)(0x690090u))));
  // 0x469648: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x46964a: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x46964c: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3));
  // 0x469650: fstp dword ptr [esp + 0xb0]
  W32((uint32_t)(esp+0xb0u), rt_u32f((float)y3)); (void)0;
  // 0x469657: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x46965b: mov dword ptr [esp + 0xd0], eax
  W32((uint32_t)(esp+0xd0u),eax);
  // 0x469662: fstp dword ptr [esp + 0xb4]
  W32((uint32_t)(esp+0xb4u), rt_u32f((float)y2)); (void)0;
  // 0x469669: mov eax, 0xfffa
  eax=(uint32_t)(0xfffau);
  // 0x46966e: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x469675: fstp dword ptr [esp + 0xc0]
  W32((uint32_t)(esp+0xc0u), rt_u32f((float)y1)); (void)0;
  // 0x46967c: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x469680: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469684: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x469688: fld qword ptr [0x690088]
  y2=(rt_f64(R64((uint32_t)(0x690088u))));
  // 0x46968e: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x469692: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x469694: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x469696: fst dword ptr [esp + 0xc4]
  W32((uint32_t)(esp+0xc4u), rt_u32f((float)y1));
  // 0x46969d: fstp dword ptr [esp + 0xd4]
  W32((uint32_t)(esp+0xd4u), rt_u32f((float)y1)); (void)0;
  // 0x4696a4: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x4696a7: fadd dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y1=y1+v; }
  // 0x4696aa: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); y1=y1*v; }
  // 0x4696b0: fld dword ptr [ebx + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4696b3: fmul dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); y2=y2*v; }
  // 0x4696b9: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4696bb: fadd qword ptr [0x690078]
  { double v=rt_f64(R64((uint32_t)(0x690078u))); y1=y1+v; }
  // 0x4696c1: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
L_004696c5:;
  // 0x4696c5: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4696c9: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4696cd: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1+v; }
  // 0x4696cf: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4696d2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4696d3: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696d5: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4696d7: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696d9: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4696db: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696dd: lea esi, [esp + 0x40]
  esi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4696e1: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x4696e5: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4696e7: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4696eb: call 0x468a00
  esp-=4; W32(esp,0x4696f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4696f0: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4696f4: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y1=y1*v; }
  // 0x4696fb: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4696fe: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469702: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y2=y2*v; }
  // 0x469709: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x46970b: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x46970f: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469715: call 0x662c40
  esp-=4; W32(esp,0x46971au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46971a: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46971e: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y1=y1*v; }
  // 0x469725: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469728: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46972c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x46972e: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y2=y2*v; }
  // 0x469735: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469737: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x46973b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x46973d: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1*v; }
  // 0x469741: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); y1=y1*v; }
  // 0x469747: call 0x662c40
  esp-=4; W32(esp,0x46974cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46974c: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469750: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); y1=y1*v; }
  // 0x469757: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469759: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46975d: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46975f: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); y2=y2*v; }
  // 0x469766: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x46976a: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x46976c: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x469770: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469776: call 0x662c40
  esp-=4; W32(esp,0x46977bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46977b: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46977f: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); y1=y1*v; }
  // 0x469786: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x469788: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46978c: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46978e: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); y2=y2*v; }
  // 0x469795: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x469799: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x46979b: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1*v; }
  // 0x46979f: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); y1=y1*v; }
  // 0x4697a5: call 0x662c40
  esp-=4; W32(esp,0x4697aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4697aa: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4697ae: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y1=y1*v; }
  // 0x4697b5: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4697b7: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4697bb: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4697bd: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y2=y2*v; }
  // 0x4697c4: mov dword ptr [esp + 0x74], edx
  W32((uint32_t)(esp+0x74u),edx);
  // 0x4697c8: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4697ca: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x4697ce: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x4697d4: call 0x662c40
  esp-=4; W32(esp,0x4697d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4697d9: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4697dd: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y1=y1*v; }
  // 0x4697e4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4697e6: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4697ea: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4697ec: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y2=y2*v; }
  // 0x4697f3: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x4697fa: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4697fc: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1*v; }
  // 0x469800: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); y1=y1*v; }
  // 0x469806: call 0x662c40
  esp-=4; W32(esp,0x46980bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46980b: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46980f: fmul dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); y1=y1*v; }
  // 0x469816: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469818: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46981c: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46981e: fmul dword ptr [esp + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe4u))); y2=y2*v; }
  // 0x469825: mov dword ptr [esp + 0x84], edx
  W32((uint32_t)(esp+0x84u),edx);
  // 0x46982c: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x46982e: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x469832: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469838: call 0x662c40
  esp-=4; W32(esp,0x46983du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46983d: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469841: fmul dword ptr [esp + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe4u))); y1=y1*v; }
  // 0x469848: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46984a: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46984e: mov dword ptr [esp + 0x90], esi
  W32((uint32_t)(esp+0x90u),esi);
  // 0x469855: fmul dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); y2=y2*v; }
  // 0x46985c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x46985e: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1*v; }
  // 0x469862: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); y1=y1*v; }
  // 0x469868: call 0x662c40
  esp-=4; W32(esp,0x46986du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46986d: push 0x6b7730
  { uint32_t v=0x6b7730u; esp-=4; W32(esp,v); }
  // 0x469872: push 0x6b7720
  { uint32_t v=0x6b7720u; esp-=4; W32(esp,v); }
  // 0x469877: push 0x6b7710
  { uint32_t v=0x6b7710u; esp-=4; W32(esp,v); }
  // 0x46987c: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46987e: push 0x6b7700
  { uint32_t v=0x6b7700u; esp-=4; W32(esp,v); }
  // 0x469883: lea eax, [esp + 0x90]
  eax=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x46988a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46988b: lea ecx, [esp + 0x84]
  ecx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x469892: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469893: lea edx, [esp + 0x78]
  edx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x469897: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469898: mov dword ptr [esp + 0xb0], edi
  W32((uint32_t)(esp+0xb0u),edi);
  // 0x46989f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4698a1: lea edi, [esp + 0xb0]
  edi=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x4698a8: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4698ac: call 0x468b40
  esp-=4; W32(esp,0x4698b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4698b1: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4698b5: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4698b8: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4698bb: cmp eax, 0x6b7824
  { uint32_t a=eax, b=0x6b7824u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4698c0: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4698c4: jl 0x4696c5
  if (((int32_t)fa<(int32_t)fb)) goto L_004696c5;
  // 0x4698ca: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x4698cd: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x4698d2: fadd dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y1=y1+v; }
  // 0x4698d5: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x4698dc: fld dword ptr [ebx + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4698df: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x4698e3: fmul dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); y2=y2*v; }
  // 0x4698e9: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x4698ed: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4698ef: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x4698f3: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); y3=y3*v; }
  // 0x4698f9: mov dword ptr [esp + 0x20], 0x6b7824
  W32((uint32_t)(esp+0x20u),0x6b7824u);
  // 0x469901: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x469903: fadd qword ptr [0x690078]
  { double v=rt_f64(R64((uint32_t)(0x690078u))); y2=y2+v; }
  // 0x469909: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x46990d: fmul qword ptr [0x690068]
  { double v=rt_f64(R64((uint32_t)(0x690068u))); y1=y1*v; }
  // 0x469913: fld dword ptr [ebx + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469916: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); y2=y2*v; }
  // 0x46991c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x46991e: fstp dword ptr [esp + 0xe0]
  W32((uint32_t)(esp+0xe0u), rt_u32f((float)y1)); (void)0;
L_00469925:;
  // 0x469925: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x469929: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x46992d: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x46992f: fst dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1));
  // 0x469933: fmul dword ptr [0x68ec08]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec08u))); y1=y1*v; }
  // 0x469939: fadd dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); y1=y1+v; }
  // 0x469940: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x469942: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x469948: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x46994e: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469952: fsub dword ptr [ebx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x20u))); y2=y2-v; }
  // 0x469955: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x469957: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x469959: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x46995b: fadd dword ptr [0x68f144]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f144u))); y2=y2+v; }
  // 0x469961: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x469963: fld dword ptr [0x68f11c]
  y2=((double)rt_f32(R32((uint32_t)(0x68f11cu))));
  // 0x469969: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x46996b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x46996d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469970: je 0x46997a
  if ((fr==0)) goto L_0046997a;
  // 0x469972: fstp st(0)
  y1=y1; (void)0;
  // 0x469974: fld dword ptr [0x68f11c]
  y1=((double)rt_f32(R32((uint32_t)(0x68f11cu))));
L_0046997a:;
  // 0x46997a: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46997e: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x469980: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x469984: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469988: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x46998a: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x46998e: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1*v; }
  // 0x469991: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x469997: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x469999: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46999c: jp 0x4699a6
  if (pf) goto L_004699a6;
  // 0x46999e: fstp st(0)
  y1=y1; (void)0;
  // 0x4699a0: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004699a6:;
  // 0x4699a6: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x4699ac: call 0x662c40
  esp-=4; W32(esp,0x4699b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4699b1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4699b3: mov esi, 0xff
  esi=(uint32_t)(0xffu);
  // 0x4699b8: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699ba: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4699bc: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x4699c0: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x4699c4: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4699c8: jle 0x4699ce
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699ce;
  // 0x4699ca: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
L_004699ce:;
  // 0x4699ce: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699d0: jle 0x4699d6
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699d6;
  // 0x4699d2: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
L_004699d6:;
  // 0x4699d6: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699d8: jle 0x4699de
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699de;
  // 0x4699da: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
L_004699de:;
  // 0x4699de: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4699e2: mov edi, dword ptr [ebx + 0x30]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4699e5: fmul dword ptr [esp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa0u))); y1=y1*v; }
  // 0x4699ec: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4699f0: fmul dword ptr [esp + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa4u))); y2=y2*v; }
  // 0x4699f7: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4699f9: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4699fd: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469a03: call 0x662c40
  esp-=4; W32(esp,0x469a08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469a08: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a0c: fmul dword ptr [esp + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa4u))); y1=y1*v; }
  // 0x469a13: mov esi, dword ptr [ebx + 0x34]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469a16: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a1a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469a1c: fmul dword ptr [esp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa0u))); y2=y2*v; }
  // 0x469a23: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469a25: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469a29: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x469a2b: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x469a2f: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); y1=y1*v; }
  // 0x469a35: call 0x662c40
  esp-=4; W32(esp,0x469a3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469a3a: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a3e: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y1=y1*v; }
  // 0x469a45: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469a47: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a4b: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469a4d: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y2=y2*v; }
  // 0x469a54: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x469a58: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x469a5a: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x469a5e: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469a64: call 0x662c40
  esp-=4; W32(esp,0x469a69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469a69: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a6d: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y1=y1*v; }
  // 0x469a74: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469a76: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a7a: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469a7c: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y2=y2*v; }
  // 0x469a83: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x469a87: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x469a89: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x469a8d: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); y1=y1*v; }
  // 0x469a93: call 0x662c40
  esp-=4; W32(esp,0x469a98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469a98: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a9c: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); y1=y1*v; }
  // 0x469aa3: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469aa5: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469aa9: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469aab: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); y2=y2*v; }
  // 0x469ab2: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x469ab6: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x469ab8: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x469abc: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469ac2: call 0x662c40
  esp-=4; W32(esp,0x469ac7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469ac7: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469acb: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); y1=y1*v; }
  // 0x469ad2: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469ad4: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469ad8: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469ada: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); y2=y2*v; }
  // 0x469ae1: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x469ae5: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x469ae7: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x469aeb: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); y1=y1*v; }
  // 0x469af1: call 0x662c40
  esp-=4; W32(esp,0x469af6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469af6: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469afa: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y1=y1*v; }
  // 0x469b01: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469b03: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469b07: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469b09: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y2=y2*v; }
  // 0x469b10: mov dword ptr [esp + 0x74], edx
  W32((uint32_t)(esp+0x74u),edx);
  // 0x469b14: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x469b16: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x469b1a: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469b20: call 0x662c40
  esp-=4; W32(esp,0x469b25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469b25: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469b29: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y1=y1*v; }
  // 0x469b30: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469b32: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469b36: mov dword ptr [esp + 0x80], edi
  W32((uint32_t)(esp+0x80u),edi);
  // 0x469b3d: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y2=y2*v; }
  // 0x469b44: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x469b46: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x469b4a: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); y1=y1*v; }
  // 0x469b50: call 0x662c40
  esp-=4; W32(esp,0x469b55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469b55: push 0x6b7730
  { uint32_t v=0x6b7730u; esp-=4; W32(esp,v); }
  // 0x469b5a: push 0x6b7720
  { uint32_t v=0x6b7720u; esp-=4; W32(esp,v); }
  // 0x469b5f: push 0x6b7710
  { uint32_t v=0x6b7710u; esp-=4; W32(esp,v); }
  // 0x469b64: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469b66: push 0x6b7700
  { uint32_t v=0x6b7700u; esp-=4; W32(esp,v); }
  // 0x469b6b: lea eax, [esp + 0x80]
  eax=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x469b72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469b73: lea ecx, [esp + 0x74]
  ecx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x469b77: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469b78: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469b7c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469b7d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469b7f: lea edi, [esp + 0xa0]
  edi=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x469b86: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x469b8a: mov dword ptr [esp + 0xa4], esi
  W32((uint32_t)(esp+0xa4u),esi);
  // 0x469b91: call 0x468b40
  esp-=4; W32(esp,0x469b96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469b96: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x469b9a: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x469b9d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469ba0: cmp eax, 0x6b7854
  { uint32_t a=eax, b=0x6b7854u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469ba5: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x469ba9: jl 0x469925
  if (((int32_t)fa<(int32_t)fb)) goto L_00469925;
  // 0x469baf: mov dword ptr [esp + 0x20], 0x6b77a0
  W32((uint32_t)(esp+0x20u),0x6b77a0u);
  // 0x469bb7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x469bb9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00469bc0:;
  // 0x469bc0: mov eax, dword ptr [esp + esi + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+esi+0xe4u)));
  // 0x469bc7: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x469bca: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x469bcd: push 0xfffc
  { uint32_t v=0xfffcu; esp-=4; W32(esp,v); }
  // 0x469bd2: lea ecx, [eax + 0x6b7690]
  ecx=(uint32_t)((uint32_t)(eax+0x6b7690u));
  // 0x469bd8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469bd9: mov ecx, dword ptr [esi + 0x6b777c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x6b777cu)));
  // 0x469bdf: lea edx, [eax + 0x6b7680]
  edx=(uint32_t)((uint32_t)(eax+0x6b7680u));
  // 0x469be5: mov eax, dword ptr [esi + 0x6b7760]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6b7760u)));
  // 0x469beb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469bec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469bed: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x469bf1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469bf2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x469bf3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469bf5: call 0x468fa0
  esp-=4; W32(esp,0x469bfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469bfa: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x469bfe: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x469c01: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469c04: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469c07: cmp eax, 0x6b7800
  { uint32_t a=eax, b=0x6b7800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c0c: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x469c10: jl 0x469bc0
  if (((int32_t)fa<(int32_t)fb)) goto L_00469bc0;
  // 0x469c12: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469c15: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x469c1b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x469c1d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469c20: jp 0x469c2a
  if (pf) goto L_00469c2a;
  // 0x469c22: fstp st(0)
  y1=y1; (void)0;
  // 0x469c24: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_00469c2a:;
  // 0x469c2a: fmul dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); y1=y1*v; }
  // 0x469c30: call 0x662c40
  esp-=4; W32(esp,0x469c35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469c35: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x469c37: mov esi, 0xff
  esi=(uint32_t)(0xffu);
  // 0x469c3c: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c3e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x469c40: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x469c44: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x469c48: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x469c4c: jle 0x469c52
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c52;
  // 0x469c4e: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
L_00469c52:;
  // 0x469c52: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c54: jle 0x469c5a
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c5a;
  // 0x469c56: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
L_00469c5a:;
  // 0x469c5a: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c5c: jle 0x469c62
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c62;
  // 0x469c5e: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
L_00469c62:;
  // 0x469c62: fld dword ptr [ebx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469c65: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469c68: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x469c6a: fsqrt 
  y1=sqrt(y1);
  // 0x469c6c: fsubr dword ptr [0x68ef60]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef60u))); y1=v-y1; }
  // 0x469c72: fst dword ptr [0x8984c8]
  W32((uint32_t)(0x8984c8u), rt_u32f((float)y1));
  // 0x469c78: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469c7c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x469c7e: fld dword ptr [0x68ecf4]
  y3=((double)rt_f32(R32((uint32_t)(0x68ecf4u))));
  // 0x469c84: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x469c86: call 0x662c40
  esp-=4; W32(esp,0x469c8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x469c8b: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x469c8d: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x469c93: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469c96: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469c98: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469c9a: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x469c9e: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x469ca2: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x469ca6: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469caa: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y2=y2*v; }
  // 0x469cb0: call 0x662c40
  esp-=4; W32(esp,0x469cb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469cb5: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469cbb: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469cbd: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469cbf: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x469cc3: call 0x662c40
  esp-=4; W32(esp,0x469cc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469cc8: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469ccc: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); y1=y1*v; }
  // 0x469cd2: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469cd4: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469cd8: call 0x662c40
  esp-=4; W32(esp,0x469cddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469cdd: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469ce2: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469ce4: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x469ce9: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469cee: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469cf2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469cf3: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x469cf7: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x469cfb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469cfd: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469d01: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469d05: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x469d09: call 0x468df0
  esp-=4; W32(esp,0x469d0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469d0e: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469d11: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x469d17: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469d1a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x469d1c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469d1f: jp 0x469d29
  if (pf) goto L_00469d29;
  // 0x469d21: fstp st(0)
  y1=y1; (void)0;
  // 0x469d23: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_00469d29:;
  // 0x469d29: fld dword ptr [0x68eac4]
  y2=((double)rt_f32(R32((uint32_t)(0x68eac4u))));
  // 0x469d2f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x469d31: call 0x662c40
  esp-=4; W32(esp,0x469d36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469d36: fld dword ptr [0x690064]
  y2=((double)rt_f32(R32((uint32_t)(0x690064u))));
  // 0x469d3c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x469d3e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x469d40: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x469d44: call 0x662c40
  esp-=4; W32(esp,0x469d49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469d49: fmul dword ptr [0x690060]
  { double v=(double)rt_f32(R32((uint32_t)(0x690060u))); y1=y1*v; }
  // 0x469d4f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x469d51: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x469d55: call 0x662c40
  esp-=4; W32(esp,0x469d5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469d5a: mov ecx, 0xff
  ecx=(uint32_t)(0xffu);
  // 0x469d5f: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d61: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x469d65: jle 0x469d6b
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d6b;
  // 0x469d67: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
L_00469d6b:;
  // 0x469d6b: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d6d: jle 0x469d73
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d73;
  // 0x469d6f: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
L_00469d73:;
  // 0x469d73: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d75: jle 0x469d7b
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d7b;
  // 0x469d77: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
L_00469d7b:;
  // 0x469d7b: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469d7f: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469d82: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1*v; }
  // 0x469d88: fld dword ptr [0x68ecf4]
  y2=((double)rt_f32(R32((uint32_t)(0x68ecf4u))));
  // 0x469d8e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x469d90: call 0x662c40
  esp-=4; W32(esp,0x469d95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469d95: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469d99: fmul dword ptr [0x68ef60]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef60u))); y2=y2*v; }
  // 0x469d9f: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469da2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x469da4: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469da6: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x469daa: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469dae: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469db2: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y2=y2*v; }
  // 0x469db8: call 0x662c40
  esp-=4; W32(esp,0x469dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469dbd: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469dc3: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469dc5: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469dc7: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x469dcb: call 0x662c40
  esp-=4; W32(esp,0x469dd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469dd0: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469dd4: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); y1=y1*v; }
  // 0x469dda: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469ddc: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469de0: call 0x662c40
  esp-=4; W32(esp,0x469de5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469de5: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469de7: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x469dec: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469df1: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x469df5: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469df9: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469dfe: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469e02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e03: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469e05: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469e09: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469e0d: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x469e11: call 0x468df0
  esp-=4; W32(esp,0x469e16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469e16: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x469e1a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00469e1d:;
  // 0x469e1d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x469e1e: add ebx, 0x50
  { uint32_t a=ebx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x469e21: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469e24: mov dword ptr [esp + 0x48], edi
  W32((uint32_t)(esp+0x48u),edi);
  // 0x469e28: jl 0x469134
  if (((int32_t)fa<(int32_t)fb)) goto L_00469134;
  // 0x469e2e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x469e33: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x469e35: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x469e37: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x469e39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e3a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x469e40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x469e40: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x469e45: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x469e47: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x469e49: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x469e4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e4f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x469e55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x469e55: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x469e57: call 0x413570
  esp-=4; W32(esp,0x469e5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469e5c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469e5f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x469e60: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x469e61: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x469e63: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x469e64: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x469e66: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x469e67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
