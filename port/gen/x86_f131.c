#include "x86rt.h"
#include "x86_funcs.h"

void F_005d7020(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d7020: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d7021: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d7022: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7025: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d7026: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x5d7028: ja 0x5d7069
  if ((fa>fb)) goto L_005d7069;
  // 0x5d702a: jmp dword ptr [eax*4 + 0x5d70bc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5d70bcu)); switch (t) { case 0x5d7031u: goto L_005d7031; case 0x5d7038u: goto L_005d7038; case 0x5d703fu: goto L_005d703f; case 0x5d7046u: goto L_005d7046; case 0x5d704du: goto L_005d704d; case 0x5d7054u: goto L_005d7054; case 0x5d705bu: goto L_005d705b; case 0x5d7062u: goto L_005d7062; case 0x5d7069u: goto L_005d7069; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005d7031:;
  // 0x5d7031: mov esi, 0x41
  esi=(uint32_t)(0x41u);
  // 0x5d7036: jmp 0x5d706e
  goto L_005d706e;
L_005d7038:;
  // 0x5d7038: mov esi, 0x4d
  esi=(uint32_t)(0x4du);
  // 0x5d703d: jmp 0x5d706e
  goto L_005d706e;
L_005d703f:;
  // 0x5d703f: mov esi, 0x4e
  esi=(uint32_t)(0x4eu);
  // 0x5d7044: jmp 0x5d706e
  goto L_005d706e;
L_005d7046:;
  // 0x5d7046: mov esi, 0x48
  esi=(uint32_t)(0x48u);
  // 0x5d704b: jmp 0x5d706e
  goto L_005d706e;
L_005d704d:;
  // 0x5d704d: mov esi, 0x49
  esi=(uint32_t)(0x49u);
  // 0x5d7052: jmp 0x5d706e
  goto L_005d706e;
L_005d7054:;
  // 0x5d7054: mov esi, 0x4a
  esi=(uint32_t)(0x4au);
  // 0x5d7059: jmp 0x5d706e
  goto L_005d706e;
L_005d705b:;
  // 0x5d705b: mov esi, 0x4c
  esi=(uint32_t)(0x4cu);
  // 0x5d7060: jmp 0x5d706e
  goto L_005d706e;
L_005d7062:;
  // 0x5d7062: mov esi, 0x1e
  esi=(uint32_t)(0x1eu);
  // 0x5d7067: jmp 0x5d706e
  goto L_005d706e;
L_005d7069:;
  // 0x5d7069: mov esi, 0x18
  esi=(uint32_t)(0x18u);
L_005d706e:;
  // 0x5d706e: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5d7070: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5d7072: call 0x5fa540
  esp-=4; W32(esp,0x5d7077u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7077: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d7078: call 0x496930
  esp-=4; W32(esp,0x5d707du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d707d: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5d707f: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5d7082: lea edx, [edi + edi*8]
  edx=(uint32_t)((uint32_t)(edi+edi*8u));
  // 0x5d7085: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5d7087: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5d7089: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5d708a: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5d708c: add ecx, 0x170
  { uint32_t a=ecx, b=0x170u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5d7092: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5d7094: lea edx, [ecx + 0x1e]
  edx=(uint32_t)((uint32_t)(ecx+0x1eu));
  // 0x5d7097: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d7098: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d7099: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d709a: lea edx, [eax + 0x100]
  edx=(uint32_t)((uint32_t)(eax+0x100u));
  // 0x5d70a0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d70a1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d70a2: mov ecx, 0x100
  ecx=(uint32_t)(0x100u);
  // 0x5d70a7: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5d70a9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d70aa: call 0x601970
  esp-=4; W32(esp,0x5d70afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d70af: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d70b2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d70b3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d70b4: jmp 0x5fa570
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa570(c); return;
}

void F_005d70e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d70e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d70e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d70e2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d70e4: lea ebx, [esi + 1]
  ebx=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x5d70e7: lea eax, [ebx - 1]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x5d70ea: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d70ed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d70ee: ja 0x5d7113
  if ((fa>fb)) goto L_005d7113;
  // 0x5d70f0: jmp dword ptr [eax*4 + 0x5d714c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5d714cu)); switch (t) { case 0x5d70f7u: goto L_005d70f7; case 0x5d70feu: goto L_005d70fe; case 0x5d7105u: goto L_005d7105; case 0x5d710cu: goto L_005d710c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005d70f7:;
  // 0x5d70f7: mov edi, 0x44
  edi=(uint32_t)(0x44u);
  // 0x5d70fc: jmp 0x5d7118
  goto L_005d7118;
L_005d70fe:;
  // 0x5d70fe: mov edi, 0x45
  edi=(uint32_t)(0x45u);
  // 0x5d7103: jmp 0x5d7118
  goto L_005d7118;
L_005d7105:;
  // 0x5d7105: mov edi, 0x46
  edi=(uint32_t)(0x46u);
  // 0x5d710a: jmp 0x5d7118
  goto L_005d7118;
L_005d710c:;
  // 0x5d710c: mov edi, 0x47
  edi=(uint32_t)(0x47u);
  // 0x5d7111: jmp 0x5d7118
  goto L_005d7118;
L_005d7113:;
  // 0x5d7113: mov edi, 0x18
  edi=(uint32_t)(0x18u);
L_005d7118:;
  // 0x5d7118: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5d711a: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5d711c: call 0x5fa540
  esp-=4; W32(esp,0x5d7121u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7121: add esi, 0xa
  { uint32_t a=esi, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5d7124: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d7125: shl esi, 5
  { uint32_t n=0x5u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5d7128: call 0x496930
  esp-=4; W32(esp,0x5d712du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d712d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d712e: lea ecx, [esi + 0x1e]
  ecx=(uint32_t)((uint32_t)(esi+0x1eu));
  // 0x5d7131: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d7132: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5d7135: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d7136: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d7137: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x5d7139: call 0x601970
  esp-=4; W32(esp,0x5d713eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d713e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7141: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d7142: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d7143: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d7144: jmp 0x5fa570
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa570(c); return;
}

void F_005d7160(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d7160: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d7161: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d7162: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d7163: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5d7165: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5d7168: je 0x5d7185
  if ((fa==fb)) goto L_005d7185;
  // 0x5d716a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d716b: je 0x5d717e
  if (zf) goto L_005d717e;
  // 0x5d716d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d716e: je 0x5d7177
  if (zf) goto L_005d7177;
  // 0x5d7170: mov ebx, 0x18
  ebx=(uint32_t)(0x18u);
  // 0x5d7175: jmp 0x5d718a
  goto L_005d718a;
L_005d7177:;
  // 0x5d7177: mov ebx, 0x46
  ebx=(uint32_t)(0x46u);
  // 0x5d717c: jmp 0x5d718a
  goto L_005d718a;
L_005d717e:;
  // 0x5d717e: mov ebx, 0x45
  ebx=(uint32_t)(0x45u);
  // 0x5d7183: jmp 0x5d718a
  goto L_005d718a;
L_005d7185:;
  // 0x5d7185: mov ebx, 0x44
  ebx=(uint32_t)(0x44u);
L_005d718a:;
  // 0x5d718a: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5d718c: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5d718e: call 0x5fa540
  esp-=4; W32(esp,0x5d7193u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7193: lea esi, [edi + 0xa]
  esi=(uint32_t)((uint32_t)(edi+0xau));
  // 0x5d7196: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d7197: shl esi, 5
  { uint32_t n=0x5u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5d719a: call 0x496930
  esp-=4; W32(esp,0x5d719fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d719f: mov ecx, 0x1e0
  ecx=(uint32_t)(0x1e0u);
  // 0x5d71a4: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5d71a6: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d71a7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d71a8: lea eax, [esi + 0x1e]
  eax=(uint32_t)((uint32_t)(esi+0x1eu));
  // 0x5d71ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d71ac: push 0x1e0
  { uint32_t v=0x1e0u; esp-=4; W32(esp,v); }
  // 0x5d71b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d71b2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d71b3: call 0x601970
  esp-=4; W32(esp,0x5d71b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d71b8: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d71bb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d71bc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d71bd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d71be: jmp 0x5fa570
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa570(c); return;
}

void F_005d71d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d71d0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d71d2: mov dword ptr [0xbcbfe8], eax
  W32((uint32_t)(0xbcbfe8u),eax);
  // 0x5d71d7: mov dword ptr [0xbcbfec], eax
  W32((uint32_t)(0xbcbfecu),eax);
  // 0x5d71dc: mov byte ptr [0xbcbfd8], 1
  W8((uint32_t)(0xbcbfd8u),0x1u);
  // 0x5d71e3: mov word ptr [0xbcbff0], ax
  W16((uint32_t)(0xbcbff0u),(eax&0xffffu));
  // 0x5d71e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d71f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d71f0: call 0x5f1bc0
  esp-=4; W32(esp,0x5d71f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d71f5: mov dl, byte ptr [0x71e018]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e018u)))&0xffu);
  // 0x5d71fb: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d71fd: cmp dl, 0xa
  { uint32_t a=(edx&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7200: je 0x5d7215
  if ((fa==fb)) goto L_005d7215;
L_005d7202:;
  // 0x5d7202: movsx edx, dl
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)(edx&0xffu));
  // 0x5d7205: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7207: je 0x5d7215
  if ((fa==fb)) goto L_005d7215;
  // 0x5d7209: mov dl, byte ptr [ecx + 0x71e019]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x71e019u)))&0xffu);
  // 0x5d720f: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d7210: cmp dl, 0xa
  { uint32_t a=(edx&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7213: jne 0x5d7202
  if ((fa!=fb)) goto L_005d7202;
L_005d7215:;
  // 0x5d7215: mov al, byte ptr [ecx + 0x71e019]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x71e019u)))&0xffu);
  // 0x5d721b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d721c: cmp al, 0xff
  { uint32_t a=(eax&0xffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d721e: jne 0x5d7221
  if ((fa!=fb)) goto L_005d7221;
  // 0x5d7220: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005d7221:;
  // 0x5d7221: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5d7225: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7227: movsx edx, byte ptr [ecx + 0x71e018]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+0x71e018u)));
  // 0x5d722e: je 0x5d7268
  if ((fr==0)) goto L_005d7268;
  // 0x5d7230: mov al, byte ptr [ecx + 0x71e019]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x71e019u)))&0xffu);
  // 0x5d7236: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d7237: cmp al, 0xa
  { uint32_t a=(eax&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7239: je 0x5d724f
  if ((fa==fb)) goto L_005d724f;
  // 0x5d723b: jmp 0x5d7240
  goto L_005d7240;
L_005d7240:;
  // 0x5d7240: cmp al, 0xff
  { uint32_t a=(eax&0xffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7242: je 0x5d724f
  if ((fa==fb)) goto L_005d724f;
  // 0x5d7244: mov al, byte ptr [ecx + 0x71e019]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x71e019u)))&0xffu);
  // 0x5d724a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d724b: cmp al, 0xa
  { uint32_t a=(eax&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d724d: jne 0x5d7240
  if ((fa!=fb)) goto L_005d7240;
L_005d724f:;
  // 0x5d724f: cmp byte ptr [ecx + 0x71e018], 0xa
  { uint32_t a=R8((uint32_t)(ecx+0x71e018u)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7256: je 0x5d7268
  if ((fa==fb)) goto L_005d7268;
  // 0x5d7258: movsx eax, byte ptr [ecx + 0x71e019]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+0x71e019u)));
  // 0x5d725f: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5d7263: jmp 0x5f1b70
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); return;
L_005d7268:;
  // 0x5d7268: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5d726c: jmp 0x5f1b70
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); return;
}

void F_005d7290(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d7290: sub esp, 0x78
  { uint32_t a=esp, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7293: call 0x600b20
  esp-=4; W32(esp,0x5d7298u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d7298: call 0x5f1b50
  esp-=4; W32(esp,0x5d729du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d729d: call 0x5f1bc0
  esp-=4; W32(esp,0x5d72a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d72a2: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d72a5: ja 0x5d738e
  if ((fa>fb)) goto L_005d738e;
  // 0x5d72ab: jmp dword ptr [eax*4 + 0x5d7530]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5d7530u)); switch (t) { case 0x5d72b2u: goto L_005d72b2; case 0x5d72e1u: goto L_005d72e1; case 0x5d7342u: goto L_005d7342; case 0x5d7376u: goto L_005d7376; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005d72b2:;
  // 0x5d72b2: mov dword ptr [0xbcbfe0], 0
  W32((uint32_t)(0xbcbfe0u),0x0u);
  // 0x5d72bc: mov dword ptr [0xbcbffc], 0
  W32((uint32_t)(0xbcbffcu),0x0u);
  // 0x5d72c6: call 0x5faad0
  esp-=4; W32(esp,0x5d72cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d72cb: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d72d0: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5d72d2: call 0x4644d0
  esp-=4; W32(esp,0x5d72d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d72d7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d72d9: call 0x5f1b70
  esp-=4; W32(esp,0x5d72deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d72de: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d72e1:;
  // 0x5d72e1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d72e3: call 0x464480
  esp-=4; W32(esp,0x5d72e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d72e8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d72eb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d72ed: je 0x5d73ac
  if ((fr==0)) goto L_005d73ac;
  // 0x5d72f3: mov eax, dword ptr [0xbcbffc]
  eax=(uint32_t)(R32((uint32_t)(0xbcbffcu)));
  // 0x5d72f8: mov ecx, dword ptr [eax*4 + 0x71e024]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x71e024u)));
  // 0x5d72ff: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x5d7304: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x5d7309: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d730a: call 0x5e9bd0
  esp-=4; W32(esp,0x5d730fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e9bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d730f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7312: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7314: mov dword ptr [0xbcbfe0], eax
  W32((uint32_t)(0xbcbfe0u),eax);
  // 0x5d7319: jne 0x5d7322
  if ((fr!=0)) goto L_005d7322;
  // 0x5d731b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5d731d: jmp 0x5d73a4
  goto L_005d73a4;
L_005d7322:;
  // 0x5d7322: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d7324: call 0x5f1b70
  esp-=4; W32(esp,0x5d7329u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d7329: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d732e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5d7330: call 0x4644d0
  esp-=4; W32(esp,0x5d7335u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d7335: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7338: mov dword ptr [0xbcc004], 0x40400000
  W32((uint32_t)(0xbcc004u),0x40400000u);
L_005d7342:;
  // 0x5d7342: call 0x60d8e0
  esp-=4; W32(esp,0x5d7347u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5d7347: fsubr dword ptr [0xbcc004]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc004u))); y1=v-y1; }
  // 0x5d734d: fst dword ptr [0xbcc004]
  W32((uint32_t)(0xbcc004u), rt_u32f((float)y1));
  // 0x5d7353: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5d7359: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5d735b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d735e: je 0x5d73ac
  if ((fr==0)) goto L_005d73ac;
  // 0x5d7360: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d7365: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5d7367: call 0x4644d0
  esp-=4; W32(esp,0x5d736cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d736c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5d736e: call 0x5f1b70
  esp-=4; W32(esp,0x5d7373u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d7373: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d7376:;
  // 0x5d7376: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d7378: call 0x464480
  esp-=4; W32(esp,0x5d737du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d737d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7380: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7382: je 0x5d73ac
  if ((fr==0)) goto L_005d73ac;
  // 0x5d7384: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5d7386: call 0x5f1b70
  esp-=4; W32(esp,0x5d738bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d738b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d738e:;
  // 0x5d738e: mov eax, dword ptr [0xbcbffc]
  eax=(uint32_t)(R32((uint32_t)(0xbcbffcu)));
  // 0x5d7393: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d7394: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7397: mov dword ptr [0xbcbffc], eax
  W32((uint32_t)(0xbcbffcu),eax);
  // 0x5d739c: jae 0x5d7511
  if ((fa>=fb)) goto L_005d7511;
  // 0x5d73a2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_005d73a4:;
  // 0x5d73a4: call 0x5f1b70
  esp-=4; W32(esp,0x5d73a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d73a9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d73ac:;
  // 0x5d73ac: call 0x5f1b60
  esp-=4; W32(esp,0x5d73b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d73b1: mov eax, dword ptr [0xbcbfe0]
  eax=(uint32_t)(R32((uint32_t)(0xbcbfe0u)));
  // 0x5d73b6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d73b8: je 0x5d752a
  if ((fr==0)) goto L_005d752a;
  // 0x5d73be: call 0x402b80
  esp-=4; W32(esp,0x5d73c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d73c3: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x5d73c7: call 0x402b90
  esp-=4; W32(esp,0x5d73ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d73cc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d73ce: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5d73d2: call 0x413570
  esp-=4; W32(esp,0x5d73d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d73d7: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5d73d9: call 0x413570
  esp-=4; W32(esp,0x5d73deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d73de: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5d73e3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d73e5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d73e8: push 0x144
  { uint32_t v=0x144u; esp-=4; W32(esp,v); }
  // 0x5d73ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d73ee: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x5d73f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5d73f4: mov edx, dword ptr [0xbcbfe0]
  edx=(uint32_t)(R32((uint32_t)(0xbcbfe0u)));
  // 0x5d73fa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5d73ff: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d7401: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d7402: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d7404: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d7405: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x5d740bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5d740b: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x5d740f: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5d7411: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d7414: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5d741a: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5d741e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d741f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d7421: fst dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1));
  // 0x5d7425: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5d7429: fild dword ptr [esp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5d742d: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x5d7431: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x5d7435: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x5d7439: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2-v; }
  // 0x5d743f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5d7444: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5d7446: mov dword ptr [esp + 0x18], 0xbf000000
  W32((uint32_t)(esp+0x18u),0xbf000000u);
  // 0x5d744e: fst dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2));
  // 0x5d7452: mov dword ptr [esp + 0x1c], 0xbf000000
  W32((uint32_t)(esp+0x1cu),0xbf000000u);
  // 0x5d745a: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5d745c: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5d7464: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y2)); (void)0;
  // 0x5d7468: mov dword ptr [esp + 0x24], 0x3f800000
  W32((uint32_t)(esp+0x24u),0x3f800000u);
  // 0x5d7470: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x5d7478: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x5d747c: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x5d7484: mov dword ptr [esp + 0x38], 0xbf000000
  W32((uint32_t)(esp+0x38u),0xbf000000u);
  // 0x5d748c: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x5d7494: mov dword ptr [esp + 0x40], 0x3f800000
  W32((uint32_t)(esp+0x40u),0x3f800000u);
  // 0x5d749c: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x5d74a4: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x5d74ac: mov dword ptr [esp + 0x50], 0xbf000000
  W32((uint32_t)(esp+0x50u),0xbf000000u);
  // 0x5d74b4: mov dword ptr [esp + 0x58], 0
  W32((uint32_t)(esp+0x58u),0x0u);
  // 0x5d74bc: mov dword ptr [esp + 0x5c], 0x3f800000
  W32((uint32_t)(esp+0x5cu),0x3f800000u);
  // 0x5d74c4: mov dword ptr [esp + 0x64], 0
  W32((uint32_t)(esp+0x64u),0x0u);
  // 0x5d74cc: mov dword ptr [esp + 0x68], 0x3f800000
  W32((uint32_t)(esp+0x68u),0x3f800000u);
  // 0x5d74d4: mov dword ptr [esp + 0x74], 0
  W32((uint32_t)(esp+0x74u),0x0u);
  // 0x5d74dc: mov dword ptr [esp + 0x78], 0x3f800000
  W32((uint32_t)(esp+0x78u),0x3f800000u);
  // 0x5d74e4: mov dword ptr [esp + 0x80], 0x3f800000
  W32((uint32_t)(esp+0x80u),0x3f800000u);
  // 0x5d74ef: mov dword ptr [esp + 0x84], 0x3f800000
  W32((uint32_t)(esp+0x84u),0x3f800000u);
  // 0x5d74fa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d74fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d74fd: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x5d7503u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5d7503: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d7505: call 0x413570
  esp-=4; W32(esp,0x5d750au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d750a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d750d: add esp, 0x78
  { uint32_t a=esp, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7510: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005d7511:;
  // 0x5d7511: call 0x5f1b60
  esp-=4; W32(esp,0x5d7516u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d7516: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d7518: call 0x5d71f0
  esp-=4; W32(esp,0x5d751du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d71f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d751d: mov dword ptr [0xbcbfe0], 0
  W32((uint32_t)(0xbcbfe0u),0x0u);
  // 0x5d7527: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d752a:;
  // 0x5d752a: add esp, 0x78
  { uint32_t a=esp, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d752d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005d7540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d7540: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d7541: call 0x60c660
  esp-=4; W32(esp,0x5d7546u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7546: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7548: je 0x5d75d2
  if ((fr==0)) goto L_005d75d2;
  // 0x5d754e: or dword ptr [0x715d0c0], 0x40
  { uint32_t r=R32((uint32_t)(0x715d0c0u))|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d0c0u),r); }
  // 0x5d7555: mov ebx, 0x71e078
  ebx=(uint32_t)(0x71e078u);
  // 0x5d755a: call 0x60c660
  esp-=4; W32(esp,0x5d755fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d755f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7561: je 0x5d75c6
  if ((fr==0)) goto L_005d75c6;
  // 0x5d7563: cmp word ptr [0x71e02c], 0x1d
  { uint32_t a=R16((uint32_t)(0x71e02cu)), b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d756b: je 0x5d75ba
  if ((fa==fb)) goto L_005d75ba;
  // 0x5d756d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d756e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d756f: mov edi, 0x71e02c
  edi=(uint32_t)(0x71e02cu);
  // 0x5d7574: mov esi, edi
  esi=(uint32_t)(edi);
L_005d7576:;
  // 0x5d7576: movsx eax, word ptr [edi]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x5d7579: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d757a: call 0x60c5f0
  esp-=4; W32(esp,0x5d757fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d757f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7582: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7584: je 0x5d7593
  if ((fr==0)) goto L_005d7593;
  // 0x5d7586: movsx ecx, word ptr [esi + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x5d758a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d758b: call 0x4972b0
  esp-=4; W32(esp,0x5d7590u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004972b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7590: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d7593:;
  // 0x5d7593: call 0x60c5b0
  esp-=4; W32(esp,0x5d7598u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7598: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x5d759b: cmp dx, word ptr [edi]
  { uint32_t a=(edx&0xffffu), b=R16((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d759e: jne 0x5d75ad
  if ((fa!=fb)) goto L_005d75ad;
  // 0x5d75a0: movsx eax, word ptr [esi + 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x5d75a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d75a5: call 0x496ee0
  esp-=4; W32(esp,0x5d75aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496ee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d75aa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d75ad:;
  // 0x5d75ad: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5d75b0: cmp word ptr [esi], 0x1d
  { uint32_t a=R16((uint32_t)(esi)), b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d75b4: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5d75b6: jne 0x5d7576
  if ((fa!=fb)) goto L_005d7576;
  // 0x5d75b8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d75b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005d75ba:;
  // 0x5d75ba: and dword ptr [0x715d1f4], 0xdfffffff
  { uint32_t r=R32((uint32_t)(0x715d1f4u))&0xdfffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d1f4u),r); }
  // 0x5d75c4: jmp 0x5d75d7
  goto L_005d75d7;
L_005d75c6:;
  // 0x5d75c6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d75c8: call 0x60c5a0
  esp-=4; W32(esp,0x5d75cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c5a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d75cd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d75d0: jmp 0x5d75d7
  goto L_005d75d7;
L_005d75d2:;
  // 0x5d75d2: mov ebx, 0x71e060
  ebx=(uint32_t)(0x71e060u);
L_005d75d7:;
  // 0x5d75d7: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5d75d9: call 0x60b300
  esp-=4; W32(esp,0x5d75deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d75de: mov ecx, dword ptr [ebx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x5d75e1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d75e2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d75e3: call 0x495b00
  esp-=4; W32(esp,0x5d75e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d75e8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d75ea: mov dl, byte ptr [ebx + 0x14]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x14u)))&0xffu);
  // 0x5d75ed: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d75ee: call 0x60c580
  esp-=4; W32(esp,0x5d75f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d75f3: call 0x465370
  esp-=4; W32(esp,0x5d75f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00465370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d75f8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d75fa: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d75fc: call 0x46b8e0
  esp-=4; W32(esp,0x5d7601u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7601: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7604: call 0x60d370
  esp-=4; W32(esp,0x5d7609u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7609: call 0x4a1850
  esp-=4; W32(esp,0x5d760eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a1850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d760e: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x5d7613: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d7614: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d7620(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d7620: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d7621: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d7622: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d7623: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d7624: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d7626: call 0x4dc540
  esp-=4; W32(esp,0x5d762bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d762b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d762d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d762f: call 0x4dc530
  esp-=4; W32(esp,0x5d7634u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7634: or ebp, 0xffffffff
  { uint32_t r=ebp|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5d7637: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d7638: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5d763a: mov dword ptr [esi + 4], ebp
  W32((uint32_t)(esi+0x4u),ebp);
  // 0x5d763d: mov dword ptr [esi + 8], ebp
  W32((uint32_t)(esi+0x8u),ebp);
  // 0x5d7640: mov word ptr [esi + 0xc], 0
  W16((uint32_t)(esi+0xcu),0x0u);
  // 0x5d7646: call 0x4dccb0
  esp-=4; W32(esp,0x5d764bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d764b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d764d: call 0x4dc510
  esp-=4; W32(esp,0x5d7652u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7652: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5d7654: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5d7659: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5d765e: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x5d7660: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d7662: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5d7664: call 0x4dc530
  esp-=4; W32(esp,0x5d7669u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7669: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x5d766b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5d7670: or word ptr [ebx + 0x42], ax
  { uint32_t r=R16((uint32_t)(ebx+0x42u))|(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x42u),r); }
  // 0x5d7674: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d7675: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x5d7678: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x5d767b: mov word ptr [ebx + 0x40], ax
  W16((uint32_t)(ebx+0x40u),(eax&0xffffu));
  // 0x5d767f: call 0x4dccc0
  esp-=4; W32(esp,0x5d7684u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7684: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7687: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d7688: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d7689: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d768a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d768b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d78c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d78c0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5d78c4: fcomp dword ptr [0xbcbff4]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcbff4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5d78ca: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5d78cc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d78cf: jne 0x5d78fa
  if ((fr!=0)) goto L_005d78fa;
  // 0x5d78d1: call 0x60d8e0
  esp-=4; W32(esp,0x5d78d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5d78d6: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5d78d8: fadd dword ptr [0xbcbff4]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcbff4u))); y1=y1+v; }
  // 0x5d78de: fst dword ptr [0xbcbff4]
  W32((uint32_t)(0xbcbff4u), rt_u32f((float)y1));
  // 0x5d78e4: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5d78e8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5d78ea: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d78ed: jne 0x5d7933
  if ((fr!=0)) goto L_005d7933;
  // 0x5d78ef: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5d78f3: mov dword ptr [0xbcbff4], eax
  W32((uint32_t)(0xbcbff4u),eax);
  // 0x5d78f8: jmp 0x5d7933
  goto L_005d7933;
L_005d78fa:;
  // 0x5d78fa: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5d78fe: fcomp dword ptr [0xbcbff4]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcbff4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5d7904: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5d7906: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d7909: jp 0x5d7933
  if (pf) goto L_005d7933;
  // 0x5d790b: call 0x60d8e0
  esp-=4; W32(esp,0x5d7910u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5d7910: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5d7912: fsubr dword ptr [0xbcbff4]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcbff4u))); y1=v-y1; }
  // 0x5d7918: fst dword ptr [0xbcbff4]
  W32((uint32_t)(0xbcbff4u), rt_u32f((float)y1));
  // 0x5d791e: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5d7922: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5d7924: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d7927: jp 0x5d7933
  if (pf) goto L_005d7933;
  // 0x5d7929: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5d792d: mov dword ptr [0xbcbff4], ecx
  W32((uint32_t)(0xbcbff4u),ecx);
L_005d7933:;
  // 0x5d7933: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d7934: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d7935: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d7936: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d7937: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d7939: call 0x4dc540
  esp-=4; W32(esp,0x5d793eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d793e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d7940: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d7942: call 0x4dc530
  esp-=4; W32(esp,0x5d7947u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d7947: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d794a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d794b: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5d794d: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x5d7950: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x5d7953: mov word ptr [esi + 0xc], 0
  W16((uint32_t)(esi+0xcu),0x0u);
  // 0x5d7959: call 0x4dccb0
  esp-=4; W32(esp,0x5d795eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d795e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d7960: call 0x4dc510
  esp-=4; W32(esp,0x5d7965u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d7965: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5d7967: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5d796c: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5d7971: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5d7973: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d7975: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5d7977: call 0x4dc530
  esp-=4; W32(esp,0x5d797cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d797c: mov dword ptr [ebp + 4], ebx
  W32((uint32_t)(ebp+0x4u),ebx);
  // 0x5d797f: fld dword ptr [0xbcbff4]
  y1=((double)rt_f32(R32((uint32_t)(0xbcbff4u))));
  // 0x5d7985: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x5d7988: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x5d798e: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5d7993: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5d7996: mov word ptr [ebp + 0x40], bx
  W16((uint32_t)(ebp+0x40u),(ebx&0xffffu));
  // 0x5d799a: fsubr dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=v-y1; }
  // 0x5d79a0: call 0x662c40
  esp-=4; W32(esp,0x5d79a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d79a5: or byte ptr [ebp + 0x42], 0x21
  { uint32_t r=R8((uint32_t)(ebp+0x42u))|0x21u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x42u),r); }
  // 0x5d79a9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d79aa: mov byte ptr [ebp + 0x2f], al
  W8((uint32_t)(ebp+0x2fu),(eax&0xffu));
  // 0x5d79ad: mov byte ptr [ebp + 0x30], 0
  W8((uint32_t)(ebp+0x30u),0x0u);
  // 0x5d79b1: mov byte ptr [ebp + 0x31], bl
  W8((uint32_t)(ebp+0x31u),(ebx&0xffu));
  // 0x5d79b4: mov byte ptr [ebp + 0x32], 0
  W8((uint32_t)(ebp+0x32u),0x0u);
  // 0x5d79b8: mov byte ptr [ebp + 0x33], bl
  W8((uint32_t)(ebp+0x33u),(ebx&0xffu));
  // 0x5d79bb: mov byte ptr [ebp + 0x34], 0
  W8((uint32_t)(ebp+0x34u),0x0u);
  // 0x5d79bf: call 0x4dccc0
  esp-=4; W32(esp,0x5d79c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d79c4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d79c7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d79c8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d79c9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d79ca: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d79cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005d79d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d79d0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d79d3: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x5d79d8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d79d9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005d79e0:;
  // 0x5d79e0: cmp byte ptr [ecx + esi], 0
  { uint32_t a=R8((uint32_t)(ecx+esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d79e4: jne 0x5d79fa
  if ((fa!=fb)) goto L_005d79fa;
  // 0x5d79e6: mov dl, byte ptr [esp + 0x1c]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x1cu)))&0xffu);
  // 0x5d79ea: mov al, cl
  eax=(eax&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
  // 0x5d79ec: mov bl, 3
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x3u)&0xffu);
  // 0x5d79ee: imul bl
  { int32_t p=(int32_t)(int8_t)eax*(int8_t)(ebx&0xffu); eax=(eax&0xffff0000u)|((uint32_t)(p)&0xffffu); cf=of=(p!=(int8_t)p); }
  // 0x5d79f0: add dl, 0x40
  { uint32_t a=(edx&0xffu), b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d79f3: shl dl, 1
  { uint32_t n=0x1u, a=(edx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x5d79f5: add dl, al
  { uint32_t a=(edx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d79f7: mov byte ptr [ecx + esi], dl
  W8((uint32_t)(ecx+esi),(edx&0xffu));
L_005d79fa:;
  // 0x5d79fa: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d79fb: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d79fe: jl 0x5d79e0
  if (((int32_t)fa<(int32_t)fb)) goto L_005d79e0;
  // 0x5d7a00: mov dl, byte ptr [esi + 6]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x6u)))&0xffu);
  // 0x5d7a03: mov bl, byte ptr [esi + 0xd]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xdu)))&0xffu);
  // 0x5d7a06: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x5d7a08: mov al, dl
  eax=(eax&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x5d7a0a: shl al, 1
  { uint32_t n=0x1u, a=(eax&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x5d7a0c: sub al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7a0e: add al, cl
  { uint32_t a=(eax&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7a10: mov byte ptr [esp + 8], al
  W8((uint32_t)(esp+0x8u),(eax&0xffu));
  // 0x5d7a14: mov al, byte ptr [esi + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x4u)))&0xffu);
  // 0x5d7a17: shl al, 1
  { uint32_t n=0x1u, a=(eax&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x5d7a19: sub al, dl
  { uint32_t a=(eax&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7a1b: mov bl, byte ptr [esi + 8]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x5d7a1e: add al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7a20: mov byte ptr [esp + 0x13], al
  W8((uint32_t)(esp+0x13u),(eax&0xffu));
  // 0x5d7a24: mov al, byte ptr [esp + 0x1c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x1cu)))&0xffu);
  // 0x5d7a28: and al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7a2a: mov byte ptr [esp + 7], bl
  W8((uint32_t)(esp+0x7u),(ebx&0xffu));
  // 0x5d7a2e: mov bl, byte ptr [esi + 0xb]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xbu)))&0xffu);
  // 0x5d7a31: imul bl
  { int32_t p=(int32_t)(int8_t)eax*(int8_t)(ebx&0xffu); eax=(eax&0xffff0000u)|((uint32_t)(p)&0xffffu); cf=of=(p!=(int8_t)p); }
  // 0x5d7a33: mov byte ptr [esp + 7], al
  W8((uint32_t)(esp+0x7u),(eax&0xffu));
  // 0x5d7a37: mov al, byte ptr [esi + 7]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x7u)))&0xffu);
  // 0x5d7a3a: mov bl, 3
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x3u)&0xffu);
  // 0x5d7a3c: imul bl
  { int32_t p=(int32_t)(int8_t)eax*(int8_t)(ebx&0xffu); eax=(eax&0xffff0000u)|((uint32_t)(p)&0xffffu); cf=of=(p!=(int8_t)p); }
  // 0x5d7a3e: mov bl, byte ptr [esp + 7]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x7u)))&0xffu);
  // 0x5d7a42: add bl, al
  { uint32_t a=(ebx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7a44: mov al, cl
  eax=(eax&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
  // 0x5d7a46: imul dl
  { int32_t p=(int32_t)(int8_t)eax*(int8_t)(edx&0xffu); eax=(eax&0xffff0000u)|((uint32_t)(p)&0xffffu); cf=of=(p!=(int8_t)p); }
  // 0x5d7a48: mov dl, al
  edx=(edx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x5d7a4a: mov byte ptr [esp + 0x10], bl
  W8((uint32_t)(esp+0x10u),(ebx&0xffu));
  // 0x5d7a4e: mov bl, byte ptr [esi + 9]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x9u)))&0xffu);
  // 0x5d7a51: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x5d7a53: imul byte ptr [esp + 0x1c]
  { int32_t p=(int32_t)(int8_t)eax*(int8_t)R8((uint32_t)(esp+0x1cu)); eax=(eax&0xffff0000u)|((uint32_t)(p)&0xffffu); cf=of=(p!=(int8_t)p); }
  // 0x5d7a57: mov bl, byte ptr [esi + 0xd]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xdu)))&0xffu);
  // 0x5d7a5a: sub al, dl
  { uint32_t a=(eax&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7a5c: mov byte ptr [esp + 0x17], al
  W8((uint32_t)(esp+0x17u),(eax&0xffu));
  // 0x5d7a60: mov al, byte ptr [esi + 0xb]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xbu)))&0xffu);
  // 0x5d7a63: or al, bl
  { uint32_t r=(eax&0xffu)|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7a65: sub al, 0x1f
  { uint32_t a=(eax&0xffu), b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7a67: mov byte ptr [esp + 9], al
  W8((uint32_t)(esp+0x9u),(eax&0xffu));
  // 0x5d7a6b: mov al, byte ptr [esi + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x4u)))&0xffu);
  // 0x5d7a6e: mov dl, byte ptr [esi + 0xc]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xcu)))&0xffu);
  // 0x5d7a71: mov bl, 6
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x6u)&0xffu);
  // 0x5d7a73: imul bl
  { int32_t p=(int32_t)(int8_t)eax*(int8_t)(ebx&0xffu); eax=(eax&0xffff0000u)|((uint32_t)(p)&0xffffu); cf=of=(p!=(int8_t)p); }
  // 0x5d7a75: sub al, byte ptr [esi + 9]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(esi+0x9u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7a78: mov bl, byte ptr [esp + 0x1c]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x1cu)))&0xffu);
  // 0x5d7a7c: add al, dl
  { uint32_t a=(eax&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7a7e: mov byte ptr [esp + 0x16], al
  W8((uint32_t)(esp+0x16u),(eax&0xffu));
  // 0x5d7a82: mov al, byte ptr [esi + 0xf]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xfu)))&0xffu);
  // 0x5d7a85: sub al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7a87: mov bl, byte ptr [esi + 0xb]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xbu)))&0xffu);
  // 0x5d7a8a: sub al, 0x7f
  { uint32_t a=(eax&0xffu), b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7a8c: mov byte ptr [esp + 0xb], al
  W8((uint32_t)(esp+0xbu),(eax&0xffu));
  // 0x5d7a90: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x5d7a92: shl al, 4
  { uint32_t n=0x4u, a=(eax&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x5d7a95: shr bl, 4
  { uint32_t n=0x4u, a=(ebx&0xffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x5d7a98: add al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7a9a: add al, byte ptr [esi + 9]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(esi+0x9u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7a9d: mov byte ptr [esp + 0x15], al
  W8((uint32_t)(esp+0x15u),(eax&0xffu));
  // 0x5d7aa1: mov al, byte ptr [esp + 0x1c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x1cu)))&0xffu);
  // 0x5d7aa5: add al, 7
  { uint32_t a=(eax&0xffu), b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7aa7: shl al, 1
  { uint32_t n=0x1u, a=(eax&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x5d7aa9: add al, cl
  { uint32_t a=(eax&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7aab: mov byte ptr [esp + 0xc], al
  W8((uint32_t)(esp+0xcu),(eax&0xffu));
  // 0x5d7aaf: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x5d7ab2: mov bl, 3
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x3u)&0xffu);
  // 0x5d7ab4: imul bl
  { int32_t p=(int32_t)(int8_t)eax*(int8_t)(ebx&0xffu); eax=(eax&0xffff0000u)|((uint32_t)(p)&0xffffu); cf=of=(p!=(int8_t)p); }
  // 0x5d7ab6: add al, byte ptr [esp + 0x1c]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(esp+0x1cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7aba: shl al, 1
  { uint32_t n=0x1u, a=(eax&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x5d7abc: or cl, 0x24
  { uint32_t r=(ecx&0xffu)|0x24u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7abf: sub al, cl
  { uint32_t a=(eax&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7ac1: mov cl, byte ptr [esi + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x5d7ac4: mov byte ptr [esp + 0x12], al
  W8((uint32_t)(esp+0x12u),(eax&0xffu));
  // 0x5d7ac8: mov al, byte ptr [esi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x5d7acb: mov byte ptr [esp + 7], al
  W8((uint32_t)(esp+0x7u),(eax&0xffu));
  // 0x5d7acf: shl al, 2
  { uint32_t n=0x2u, a=(eax&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x5d7ad2: add al, dl
  { uint32_t a=(eax&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7ad4: add al, 0x29
  { uint32_t a=(eax&0xffu), b=0x29u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7ad6: mov byte ptr [esp + 0xf], al
  W8((uint32_t)(esp+0xfu),(eax&0xffu));
  // 0x5d7ada: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x5d7add: shl cl, 1
  { uint32_t n=0x1u, a=(ecx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x5d7adf: mov bl, 7
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x7u)&0xffu);
  // 0x5d7ae1: imul bl
  { int32_t p=(int32_t)(int8_t)eax*(int8_t)(ebx&0xffu); eax=(eax&0xffff0000u)|((uint32_t)(p)&0xffffu); cf=of=(p!=(int8_t)p); }
  // 0x5d7ae3: sub al, cl
  { uint32_t a=(eax&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7ae5: sub al, byte ptr [esp + 0x1c]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(esp+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7ae9: mov cl, byte ptr [esp + 7]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x7u)))&0xffu);
  // 0x5d7aed: mov bl, dl
  ebx=(ebx&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x5d7aef: mov byte ptr [esp + 0xa], al
  W8((uint32_t)(esp+0xau),(eax&0xffu));
  // 0x5d7af3: mov al, byte ptr [esi + 0xd]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xdu)))&0xffu);
  // 0x5d7af6: or dl, 0x33
  { uint32_t r=(edx&0xffu)|0x33u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7af9: and bl, 0xdd
  { uint32_t r=(ebx&0xffu)&0xddu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7afc: sub bl, dl
  { uint32_t a=(ebx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7afe: mov dl, byte ptr [esi + 9]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x9u)))&0xffu);
  // 0x5d7b01: sub dl, al
  { uint32_t a=(edx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7b03: add dl, byte ptr [esi + 8]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(esi+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7b06: mov al, byte ptr [esi + 0xa]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xau)))&0xffu);
  // 0x5d7b09: add bl, cl
  { uint32_t a=(ebx&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7b0b: add dl, al
  { uint32_t a=(edx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7b0d: mov al, byte ptr [esi + 0xe]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xeu)))&0xffu);
  // 0x5d7b10: mov byte ptr [esp + 0x1c], al
  W8((uint32_t)(esp+0x1cu),(eax&0xffu));
  // 0x5d7b14: and cl, byte ptr [esi + 9]
  { uint32_t r=(ecx&0xffu)&R8((uint32_t)(esi+0x9u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7b17: add cl, byte ptr [esp + 0x1c]
  { uint32_t a=(ecx&0xffu), b=R8((uint32_t)(esp+0x1cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7b1b: mov al, byte ptr [esi + 5]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x5u)))&0xffu);
  // 0x5d7b1e: mov byte ptr [esp + 0xd], cl
  W8((uint32_t)(esp+0xdu),(ecx&0xffu));
  // 0x5d7b22: or al, byte ptr [esi + 0xb]
  { uint32_t r=(eax&0xffu)|R8((uint32_t)(esi+0xbu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7b25: and al, byte ptr [esp + 0x1c]
  { uint32_t r=(eax&0xffu)&R8((uint32_t)(esp+0x1cu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7b29: mov cl, byte ptr [esp + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x5d7b2d: mov byte ptr [esi], cl
  W8((uint32_t)(esi),(ecx&0xffu));
  // 0x5d7b2f: mov cl, byte ptr [esp + 9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x9u)))&0xffu);
  // 0x5d7b33: mov byte ptr [esi + 1], cl
  W8((uint32_t)(esi+0x1u),(ecx&0xffu));
  // 0x5d7b36: mov cl, byte ptr [esp + 0x16]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x16u)))&0xffu);
  // 0x5d7b3a: mov byte ptr [esi + 2], cl
  W8((uint32_t)(esi+0x2u),(ecx&0xffu));
  // 0x5d7b3d: mov cl, byte ptr [esp + 0x17]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x17u)))&0xffu);
  // 0x5d7b41: mov byte ptr [esi + 3], cl
  W8((uint32_t)(esi+0x3u),(ecx&0xffu));
  // 0x5d7b44: mov cl, byte ptr [esp + 0xc]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xcu)))&0xffu);
  // 0x5d7b48: mov byte ptr [esi + 4], cl
  W8((uint32_t)(esi+0x4u),(ecx&0xffu));
  // 0x5d7b4b: mov cl, byte ptr [esp + 0xd]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xdu)))&0xffu);
  // 0x5d7b4f: mov byte ptr [esi + 6], cl
  W8((uint32_t)(esi+0x6u),(ecx&0xffu));
  // 0x5d7b52: mov cl, byte ptr [esp + 0xf]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xfu)))&0xffu);
  // 0x5d7b56: mov byte ptr [esi + 0xa], cl
  W8((uint32_t)(esi+0xau),(ecx&0xffu));
  // 0x5d7b59: mov cl, byte ptr [esp + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x5d7b5d: mov byte ptr [esi + 8], bl
  W8((uint32_t)(esi+0x8u),(ebx&0xffu));
  // 0x5d7b60: mov byte ptr [esi + 5], cl
  W8((uint32_t)(esi+0x5u),(ecx&0xffu));
  // 0x5d7b63: mov cl, byte ptr [esp + 0x13]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x13u)))&0xffu);
  // 0x5d7b67: mov byte ptr [esi + 7], dl
  W8((uint32_t)(esi+0x7u),(edx&0xffu));
  // 0x5d7b6a: mov dl, byte ptr [esp + 0x12]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x12u)))&0xffu);
  // 0x5d7b6e: mov byte ptr [esi + 9], dl
  W8((uint32_t)(esi+0x9u),(edx&0xffu));
  // 0x5d7b71: mov dl, byte ptr [esp + 0x15]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x15u)))&0xffu);
  // 0x5d7b75: mov byte ptr [esi + 0xb], cl
  W8((uint32_t)(esi+0xbu),(ecx&0xffu));
  // 0x5d7b78: mov cl, byte ptr [esp + 0xb]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xbu)))&0xffu);
  // 0x5d7b7c: mov byte ptr [esi + 0xc], al
  W8((uint32_t)(esi+0xcu),(eax&0xffu));
  // 0x5d7b7f: mov al, byte ptr [esp + 0xa]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xau)))&0xffu);
  // 0x5d7b83: mov byte ptr [esi + 0xd], dl
  W8((uint32_t)(esi+0xdu),(edx&0xffu));
  // 0x5d7b86: mov byte ptr [esi + 0xe], al
  W8((uint32_t)(esi+0xeu),(eax&0xffu));
  // 0x5d7b89: mov byte ptr [esi + 0xf], cl
  W8((uint32_t)(esi+0xfu),(ecx&0xffu));
  // 0x5d7b8c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d7b8d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7b90: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d7bc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d7bc0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d7bc1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005d7bc3:;
  // 0x5d7bc3: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5d7bc5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5d7bca: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5d7bcc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d7bcd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d7bcf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d7bd1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d7bd3: call 0x5fe970
  esp-=4; W32(esp,0x5d7bd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7bd8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7bdb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7bdd: jne 0x5d7be5
  if ((fr!=0)) goto L_005d7be5;
  // 0x5d7bdf: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5d7be0: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7be3: jl 0x5d7bc3
  if (((int32_t)fa<(int32_t)fb)) goto L_005d7bc3;
L_005d7be5:;
  // 0x5d7be5: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7be8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d7be9: je 0x5d7cdb
  if ((fa==fb)) goto L_005d7cdb;
  // 0x5d7bef: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d7bf0: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5d7bf2: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d7bf5: call 0x4dd4a0
  esp-=4; W32(esp,0x5d7bfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7bfa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7bfd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7bff: je 0x5d7c06
  if ((fr==0)) goto L_005d7c06;
  // 0x5d7c01: mov ebx, 0x14
  ebx=(uint32_t)(0x14u);
L_005d7c06:;
  // 0x5d7c06: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5d7c08: call 0x4dd4a0
  esp-=4; W32(esp,0x5d7c0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7c0d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7c10: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7c12: je 0x5d7c19
  if ((fr==0)) goto L_005d7c19;
  // 0x5d7c14: mov ebx, 0x15
  ebx=(uint32_t)(0x15u);
L_005d7c19:;
  // 0x5d7c19: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5d7c1b: call 0x4dd4a0
  esp-=4; W32(esp,0x5d7c20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7c20: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7c23: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7c25: je 0x5d7c2c
  if ((fr==0)) goto L_005d7c2c;
  // 0x5d7c27: mov ebx, 0x16
  ebx=(uint32_t)(0x16u);
L_005d7c2c:;
  // 0x5d7c2c: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5d7c2e: call 0x4dd4a0
  esp-=4; W32(esp,0x5d7c33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7c33: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7c36: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7c38: je 0x5d7c3f
  if ((fr==0)) goto L_005d7c3f;
  // 0x5d7c3a: mov ebx, 0x17
  ebx=(uint32_t)(0x17u);
L_005d7c3f:;
  // 0x5d7c3f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d7c41: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d7c43: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d7c45: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d7c47: call 0x5fe970
  esp-=4; W32(esp,0x5d7c4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7c4c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7c4f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7c51: je 0x5d7c55
  if ((fr==0)) goto L_005d7c55;
  // 0x5d7c53: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005d7c55:;
  // 0x5d7c55: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d7c57: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d7c59: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d7c5b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d7c5d: call 0x5fe970
  esp-=4; W32(esp,0x5d7c62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7c62: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7c65: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7c67: je 0x5d7c6e
  if ((fr==0)) goto L_005d7c6e;
  // 0x5d7c69: mov ebx, 1
  ebx=(uint32_t)(0x1u);
L_005d7c6e:;
  // 0x5d7c6e: mov cl, byte ptr [0xbcbfc1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbfc1u)))&0xffu);
  // 0x5d7c74: mov dl, byte ptr [0xbcbfc2]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbfc2u)))&0xffu);
  // 0x5d7c7a: mov al, byte ptr [0xbcbfc3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbfc3u)))&0xffu);
  // 0x5d7c7f: mov byte ptr [0xbcbfc0], cl
  W8((uint32_t)(0xbcbfc0u),(ecx&0xffu));
  // 0x5d7c85: mov cl, byte ptr [0xbcbfc4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbfc4u)))&0xffu);
  // 0x5d7c8b: mov byte ptr [0xbcbfc1], dl
  W8((uint32_t)(0xbcbfc1u),(edx&0xffu));
  // 0x5d7c91: mov dl, byte ptr [0xbcbfc5]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbfc5u)))&0xffu);
  // 0x5d7c97: mov byte ptr [0xbcbfc2], al
  W8((uint32_t)(0xbcbfc2u),(eax&0xffu));
  // 0x5d7c9c: mov al, byte ptr [0xbcbfc6]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbfc6u)))&0xffu);
  // 0x5d7ca1: mov byte ptr [0xbcbfc3], cl
  W8((uint32_t)(0xbcbfc3u),(ecx&0xffu));
  // 0x5d7ca7: mov cl, byte ptr [0xbcbfc7]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbfc7u)))&0xffu);
  // 0x5d7cad: mov byte ptr [0xbcbfc4], dl
  W8((uint32_t)(0xbcbfc4u),(edx&0xffu));
  // 0x5d7cb3: mov dl, byte ptr [0xbcbfc8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbfc8u)))&0xffu);
  // 0x5d7cb9: mov byte ptr [0xbcbfc5], al
  W8((uint32_t)(0xbcbfc5u),(eax&0xffu));
  // 0x5d7cbe: mov al, byte ptr [0xbcbfc9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbfc9u)))&0xffu);
  // 0x5d7cc3: mov byte ptr [0xbcbfc9], bl
  W8((uint32_t)(0xbcbfc9u),(ebx&0xffu));
  // 0x5d7cc9: mov byte ptr [0xbcbfc6], cl
  W8((uint32_t)(0xbcbfc6u),(ecx&0xffu));
  // 0x5d7ccf: mov byte ptr [0xbcbfc7], dl
  W8((uint32_t)(0xbcbfc7u),(edx&0xffu));
  // 0x5d7cd5: mov byte ptr [0xbcbfc8], al
  W8((uint32_t)(0xbcbfc8u),(eax&0xffu));
  // 0x5d7cda: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005d7cdb:;
  // 0x5d7cdb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d7ce0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d7ce0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d7ce2: jmp 0x5d7cf0
  goto L_005d7cf0;
L_005d7cf0:;
  // 0x5d7cf0: movsx ecx, byte ptr [eax + 0xbcbfc0]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0xbcbfc0u)));
  // 0x5d7cf7: movzx edx, byte ptr [eax + 0x71e2a8]
  edx=(uint32_t)(R8((uint32_t)(eax+0x71e2a8u)));
  // 0x5d7cfe: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7d00: jne 0x5d7d0e
  if ((fa!=fb)) goto L_005d7d0e;
  // 0x5d7d02: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d7d03: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7d06: jl 0x5d7cf0
  if (((int32_t)fa<(int32_t)fb)) goto L_005d7cf0;
  // 0x5d7d08: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5d7d0d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d7d0e:;
  // 0x5d7d0e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d7d10: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d7d30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d7d30: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d7d31: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d7d33: call 0x5f1b50
  esp-=4; W32(esp,0x5d7d38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005d7d38:;
  // 0x5d7d38: call 0x5f1bc0
  esp-=4; W32(esp,0x5d7d3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7d3d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5d7d40: je 0x5d7dd1
  if ((fa==fb)) goto L_005d7dd1;
  // 0x5d7d46: sub eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5d7d49: je 0x5d7d90
  if ((fa==fb)) goto L_005d7d90;
  // 0x5d7d4b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d7d4c: jne 0x5d7d38
  if (!zf) goto L_005d7d38;
  // 0x5d7d4e: cmp edi, -1
  { uint32_t a=edi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7d51: je 0x5d7d62
  if ((fa==fb)) goto L_005d7d62;
  // 0x5d7d53: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d7d54: call 0x4968f0
  esp-=4; W32(esp,0x5d7d59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7d59: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d7d5a: call 0x5fe770
  esp-=4; W32(esp,0x5d7d5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7d5f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d7d62:;
  // 0x5d7d62: call 0x5d7620
  esp-=4; W32(esp,0x5d7d67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d7620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7d67: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5d7d69: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d7d6b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d7d6d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d7d6f: call 0x5fe970
  esp-=4; W32(esp,0x5d7d74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7d74: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7d77: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7d79: je 0x5d7e00
  if ((fr==0)) goto L_005d7e00;
  // 0x5d7d7f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d7d81: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d7d83: call 0x4644d0
  esp-=4; W32(esp,0x5d7d88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7d88: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7d8b: jmp 0x5d7e35
  goto L_005d7e35;
L_005d7d90:;
  // 0x5d7d90: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d7d92: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d7d94: call 0x5ff1c0
  esp-=4; W32(esp,0x5d7d99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7d99: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7d9c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7d9e: je 0x5d7e3a
  if ((fr==0)) goto L_005d7e3a;
  // 0x5d7da4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d7da6: call 0x464480
  esp-=4; W32(esp,0x5d7dabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7dab: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7dae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7db0: je 0x5d7e3a
  if ((fr==0)) goto L_005d7e3a;
  // 0x5d7db6: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5d7db8: call 0x5f1b70
  esp-=4; W32(esp,0x5d7dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7dbd: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d7dc2: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5d7dc4: call 0x4644d0
  esp-=4; W32(esp,0x5d7dc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7dc9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7dcc: jmp 0x5d7d38
  goto L_005d7d38;
L_005d7dd1:;
  // 0x5d7dd1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d7dd3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d7dd4: call 0x4dc560
  esp-=4; W32(esp,0x5d7dd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7dd9: call 0x5faad0
  esp-=4; W32(esp,0x5d7ddeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7dde: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d7de0: call 0x60d980
  esp-=4; W32(esp,0x5d7de5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7de5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d7dea: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5d7dec: call 0x4644d0
  esp-=4; W32(esp,0x5d7df1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7df1: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5d7df3: call 0x5f1b70
  esp-=4; W32(esp,0x5d7df8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7df8: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7dfb: jmp 0x5d7d38
  goto L_005d7d38;
L_005d7e00:;
  // 0x5d7e00: push 0x40a00000
  { uint32_t v=0x40a00000u; esp-=4; W32(esp,v); }
  // 0x5d7e05: call 0x60d9c0
  esp-=4; W32(esp,0x5d7e0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7e0a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7e0d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7e0f: jne 0x5d7e35
  if ((fr!=0)) goto L_005d7e35;
  // 0x5d7e11: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d7e13: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d7e15: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d7e16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d7e17: call 0x5fe970
  esp-=4; W32(esp,0x5d7e1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7e1c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7e1f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7e21: jne 0x5d7e35
  if ((fr!=0)) goto L_005d7e35;
  // 0x5d7e23: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d7e25: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d7e27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d7e28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d7e29: call 0x5fe970
  esp-=4; W32(esp,0x5d7e2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7e2e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7e31: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7e33: je 0x5d7e3a
  if ((fr==0)) goto L_005d7e3a;
L_005d7e35:;
  // 0x5d7e35: mov ebx, 1
  ebx=(uint32_t)(0x1u);
L_005d7e3a:;
  // 0x5d7e3a: call 0x5f1b60
  esp-=4; W32(esp,0x5d7e3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7e3f: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7e41: je 0x5d7e90
  if ((fr==0)) goto L_005d7e90;
  // 0x5d7e43: call 0x5f1bc0
  esp-=4; W32(esp,0x5d7e48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7e48: mov dl, byte ptr [0x71e018]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e018u)))&0xffu);
  // 0x5d7e4e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d7e50: cmp dl, 0xa
  { uint32_t a=(edx&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7e53: je 0x5d7e68
  if ((fa==fb)) goto L_005d7e68;
L_005d7e55:;
  // 0x5d7e55: movsx edx, dl
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)(edx&0xffu));
  // 0x5d7e58: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7e5a: je 0x5d7e68
  if ((fa==fb)) goto L_005d7e68;
  // 0x5d7e5c: mov dl, byte ptr [ecx + 0x71e019]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x71e019u)))&0xffu);
  // 0x5d7e62: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d7e63: cmp dl, 0xa
  { uint32_t a=(edx&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7e66: jne 0x5d7e55
  if ((fa!=fb)) goto L_005d7e55;
L_005d7e68:;
  // 0x5d7e68: mov al, byte ptr [ecx + 0x71e019]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x71e019u)))&0xffu);
  // 0x5d7e6e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d7e6f: cmp al, 0xff
  { uint32_t a=(eax&0xffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7e71: jne 0x5d7e74
  if ((fa!=fb)) goto L_005d7e74;
  // 0x5d7e73: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005d7e74:;
  // 0x5d7e74: movsx eax, byte ptr [ecx + 0x71e018]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+0x71e018u)));
  // 0x5d7e7b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d7e7c: call 0x5f1b70
  esp-=4; W32(esp,0x5d7e81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7e81: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d7e86: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5d7e88: call 0x4644d0
  esp-=4; W32(esp,0x5d7e8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7e8d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d7e90:;
  // 0x5d7e90: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5d7e92: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d7e93: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d7ea0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d7ea0: fld dword ptr [0xbcbfd4]
  y1=((double)rt_f32(R32((uint32_t)(0xbcbfd4u))));
  // 0x5d7ea6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d7ea7: fmul dword ptr [0x697a80]
  { double v=(double)rt_f32(R32((uint32_t)(0x697a80u))); y1=y1*v; }
  // 0x5d7ead: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5d7eb1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d7eb2: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5d7eb5: call 0x60bb60
  esp-=4; W32(esp,0x5d7ebau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5d7eba: fabs 
  y1=fabs(y1);
  // 0x5d7ebc: fld dword ptr [0x697a7c]
  y2=((double)rt_f32(R32((uint32_t)(0x697a7cu))));
  // 0x5d7ec2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7ec5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5d7ec7: call 0x662c40
  esp-=4; W32(esp,0x5d7eccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5d7ecc: fmul dword ptr [0x68eb4c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb4cu))); y1=y1*v; }
  // 0x5d7ed2: mov cl, 0x50
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x50u)&0xffu);
  // 0x5d7ed4: sub cl, al
  { uint32_t a=(ecx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7ed6: mov byte ptr [0x71e09c], cl
  W8((uint32_t)(0x71e09cu),(ecx&0xffu));
  // 0x5d7edc: call 0x662c40
  esp-=4; W32(esp,0x5d7ee1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d7ee1: mov cl, 0x50
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x50u)&0xffu);
  // 0x5d7ee3: sub cl, al
  { uint32_t a=(ecx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d7ee5: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7ee7: mov byte ptr [0x71e09d], cl
  W8((uint32_t)(0x71e09du),(ecx&0xffu));
  // 0x5d7eed: mov byte ptr [0x71e09e], cl
  W8((uint32_t)(0x71e09eu),(ecx&0xffu));
  // 0x5d7ef3: jl 0x5d7eff
  if ((((fr>>31)&1u))) goto L_005d7eff;
  // 0x5d7ef5: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7ef8: jle 0x5d7f41
  if (((int32_t)fa<=(int32_t)fb)) goto L_005d7f41;
  // 0x5d7efa: cmp esi, 5
  { uint32_t a=esi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7efd: je 0x5d7f41
  if ((fa==fb)) goto L_005d7f41;
L_005d7eff:;
  // 0x5d7eff: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d7f01: mov dl, byte ptr [0x71e097]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e097u)))&0xffu);
  // 0x5d7f07: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d7f09: mov al, byte ptr [0x71e096]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e096u)))&0xffu);
  // 0x5d7f0e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d7f10: mov cl, byte ptr [0x71e095]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e095u)))&0xffu);
  // 0x5d7f16: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d7f17: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d7f19: mov dl, byte ptr [0x71e094]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e094u)))&0xffu);
  // 0x5d7f1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d7f20: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d7f21: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d7f22: call 0x5fa120
  esp-=4; W32(esp,0x5d7f27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d7f27: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7f2a: lea eax, [edi + 4]
  eax=(uint32_t)((uint32_t)(edi+0x4u));
  // 0x5d7f2d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d7f2e: lea ecx, [ebx + 4]
  ecx=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x5d7f31: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d7f32: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d7f33: call 0x4968f0
  esp-=4; W32(esp,0x5d7f38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d7f38: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d7f39: call 0x5fe4a0
  esp-=4; W32(esp,0x5d7f3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d7f3e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d7f41:;
  // 0x5d7f41: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d7f43: mov dl, byte ptr [esi*4 + 0x71e093]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi*4u+0x71e093u)))&0xffu);
  // 0x5d7f4a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d7f4c: mov al, byte ptr [esi*4 + 0x71e092]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi*4u+0x71e092u)))&0xffu);
  // 0x5d7f53: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d7f55: mov cl, byte ptr [esi*4 + 0x71e091]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi*4u+0x71e091u)))&0xffu);
  // 0x5d7f5c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d7f5d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d7f5f: mov dl, byte ptr [esi*4 + 0x71e090]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi*4u+0x71e090u)))&0xffu);
  // 0x5d7f66: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d7f67: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d7f68: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d7f69: call 0x5fa120
  esp-=4; W32(esp,0x5d7f6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d7f6e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7f71: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d7f72: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d7f73: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d7f74: call 0x4968f0
  esp-=4; W32(esp,0x5d7f79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d7f79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d7f7a: call 0x5fe4a0
  esp-=4; W32(esp,0x5d7f7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d7f7f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7f82: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d7f83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005d7f90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d7f90: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7f93: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d7f94: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d7f95: movzx ebp, byte ptr [0xbcbfd9]
  ebp=(uint32_t)(R8((uint32_t)(0xbcbfd9u)));
  // 0x5d7f9c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d7f9d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d7f9e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005d7fa0:;
  // 0x5d7fa0: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7fa2: jle 0x5d7fbd
  if (((fr==0||((fr>>31)&1u)))) goto L_005d7fbd;
  // 0x5d7fa4: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5d7fa6: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5d7fa8: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5d7fab: mov esi, 0xbcc00c
  esi=(uint32_t)(0xbcc00cu);
  // 0x5d7fb0: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5d7fb4: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5d7fb6: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5d7fb8: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d7fbb: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
L_005d7fbd:;
  // 0x5d7fbd: cmp ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d7fc0: jge 0x5d7fdd
  if (((int32_t)fa>=(int32_t)fb)) goto L_005d7fdd;
  // 0x5d7fc2: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5d7fc7: sub ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5d7fc9: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5d7fcb: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5d7fce: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d7fd0: lea edi, [esp + ebp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+ebp+0x10u));
  // 0x5d7fd4: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5d7fd6: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5d7fd8: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d7fdb: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
L_005d7fdd:;
  // 0x5d7fdd: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d7fdf: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5d7fe3: jne 0x5d7fe8
  if ((fr!=0)) goto L_005d7fe8;
  // 0x5d7fe5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d7fe6: jmp 0x5d7fec
  goto L_005d7fec;
L_005d7fe8:;
  // 0x5d7fe8: lea eax, [ebx + 0xd]
  eax=(uint32_t)((uint32_t)(ebx+0xdu));
  // 0x5d7feb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_005d7fec:;
  // 0x5d7fec: call 0x5d79d0
  esp-=4; W32(esp,0x5d7ff1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d79d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d7ff1: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5d7ff3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d7ff6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d7ff8: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5d7ffb: jmp 0x5d8000
  goto L_005d8000;
L_005d8000:;
  // 0x5d8000: mov dl, byte ptr [esp + eax + 0x10]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+eax+0x10u)))&0xffu);
  // 0x5d8004: cmp dl, byte ptr [ecx + eax + 0x71e1e8]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(ecx+eax+0x71e1e8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d800b: jne 0x5d8095
  if ((fa!=fb)) goto L_005d8095;
  // 0x5d8011: mov dl, byte ptr [esp + eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+eax+0x11u)))&0xffu);
  // 0x5d8015: cmp dl, byte ptr [ecx + eax + 0x71e1e9]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(ecx+eax+0x71e1e9u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d801c: jne 0x5d8076
  if ((fa!=fb)) goto L_005d8076;
  // 0x5d801e: mov dl, byte ptr [esp + eax + 0x12]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+eax+0x12u)))&0xffu);
  // 0x5d8022: cmp dl, byte ptr [ecx + eax + 0x71e1ea]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(ecx+eax+0x71e1eau)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8029: jne 0x5d8079
  if ((fa!=fb)) goto L_005d8079;
  // 0x5d802b: mov dl, byte ptr [esp + eax + 0x13]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+eax+0x13u)))&0xffu);
  // 0x5d802f: cmp dl, byte ptr [ecx + eax + 0x71e1eb]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(ecx+eax+0x71e1ebu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8036: jne 0x5d807e
  if ((fa!=fb)) goto L_005d807e;
  // 0x5d8038: mov dl, byte ptr [esp + eax + 0x14]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+eax+0x14u)))&0xffu);
  // 0x5d803c: cmp dl, byte ptr [ecx + eax + 0x71e1ec]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(ecx+eax+0x71e1ecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8043: jne 0x5d8083
  if ((fa!=fb)) goto L_005d8083;
  // 0x5d8045: mov dl, byte ptr [esp + eax + 0x15]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+eax+0x15u)))&0xffu);
  // 0x5d8049: cmp dl, byte ptr [ecx + eax + 0x71e1ed]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(ecx+eax+0x71e1edu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8050: jne 0x5d8088
  if ((fa!=fb)) goto L_005d8088;
  // 0x5d8052: mov dl, byte ptr [esp + eax + 0x16]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+eax+0x16u)))&0xffu);
  // 0x5d8056: cmp dl, byte ptr [ecx + eax + 0x71e1ee]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(ecx+eax+0x71e1eeu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d805d: jne 0x5d808d
  if ((fa!=fb)) goto L_005d808d;
  // 0x5d805f: mov dl, byte ptr [esp + eax + 0x17]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+eax+0x17u)))&0xffu);
  // 0x5d8063: cmp dl, byte ptr [ecx + eax + 0x71e1ef]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(ecx+eax+0x71e1efu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d806a: jne 0x5d8092
  if ((fa!=fb)) goto L_005d8092;
  // 0x5d806c: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5d806f: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8072: jl 0x5d8000
  if (((int32_t)fa<(int32_t)fb)) goto L_005d8000;
  // 0x5d8074: jmp 0x5d8095
  goto L_005d8095;
L_005d8076:;
  // 0x5d8076: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d8077: jmp 0x5d8095
  goto L_005d8095;
L_005d8079:;
  // 0x5d8079: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5d807c: jmp 0x5d8095
  goto L_005d8095;
L_005d807e:;
  // 0x5d807e: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5d8081: jmp 0x5d8095
  goto L_005d8095;
L_005d8083:;
  // 0x5d8083: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5d8086: jmp 0x5d8095
  goto L_005d8095;
L_005d8088:;
  // 0x5d8088: add eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5d808b: jmp 0x5d8095
  goto L_005d8095;
L_005d808d:;
  // 0x5d808d: add eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5d8090: jmp 0x5d8095
  goto L_005d8095;
L_005d8092:;
  // 0x5d8092: add eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_005d8095:;
  // 0x5d8095: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8098: je 0x5d80af
  if ((fa==fb)) goto L_005d80af;
  // 0x5d809a: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d809b: cmp ebx, 0xc
  { uint32_t a=ebx, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d809e: jb 0x5d7fa0
  if ((fa<fb)) goto L_005d7fa0;
  // 0x5d80a4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d80a5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d80a6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d80a7: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d80aa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d80ab: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d80ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d80af:;
  // 0x5d80af: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d80b0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d80b1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d80b2: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5d80b4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d80b5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d80b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d80c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d80c0: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d80c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d80c4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d80c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d80c6: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d80c8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d80c9: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x5d80cd: mov dword ptr [esp + 0x18], 3
  W32((uint32_t)(esp+0x18u),0x3u);
  // 0x5d80d5: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x5d80da: call 0x60c470
  esp-=4; W32(esp,0x5d80dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d80df: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d80e1: je 0x5d80f0
  if ((fr==0)) goto L_005d80f0;
  // 0x5d80e3: mov dword ptr [esp + 0x1c], 4
  W32((uint32_t)(esp+0x1cu),0x4u);
  // 0x5d80eb: mov ebp, 2
  ebp=(uint32_t)(0x2u);
L_005d80f0:;
  // 0x5d80f0: call 0x58fe70
  esp-=4; W32(esp,0x5d80f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058fe70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d80f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d80f7: je 0x5d8102
  if ((fr==0)) goto L_005d8102;
  // 0x5d80f9: mov dword ptr [esp + ebp*4 + 0x18], 1
  W32((uint32_t)(esp+ebp*4u+0x18u),0x1u);
  // 0x5d8101: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005d8102:;
  // 0x5d8102: mov dword ptr [esp + ebp*4 + 0x18], 5
  W32((uint32_t)(esp+ebp*4u+0x18u),0x5u);
  // 0x5d810a: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5d810b: mov dword ptr [esp + ebp*4 + 0x18], 6
  W32((uint32_t)(esp+ebp*4u+0x18u),0x6u);
  // 0x5d8113: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5d8114: call 0x60c470
  esp-=4; W32(esp,0x5d8119u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8119: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d811b: je 0x5d8126
  if ((fr==0)) goto L_005d8126;
  // 0x5d811d: mov dword ptr [esp + ebp*4 + 0x18], 7
  W32((uint32_t)(esp+ebp*4u+0x18u),0x7u);
  // 0x5d8125: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005d8126:;
  // 0x5d8126: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5d812a: mov dword ptr [esp + ebp*4 + 0x18], 9
  W32((uint32_t)(esp+ebp*4u+0x18u),0x9u);
  // 0x5d8132: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5d8133: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8135: je 0x5d8295
  if ((fa==fb)) goto L_005d8295;
  // 0x5d813b: call 0x601940
  esp-=4; W32(esp,0x5d8140u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8140: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5d8142: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8144: jle 0x5d8158
  if (((int32_t)fa<=(int32_t)fb)) goto L_005d8158;
L_005d8146:;
  // 0x5d8146: mov eax, dword ptr [esp + esi*4 + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+esi*4u+0x18u)));
  // 0x5d814a: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5d814c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5d814e: call 0x5d7020
  esp-=4; W32(esp,0x5d8153u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d7020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8153: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5d8154: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8156: jl 0x5d8146
  if (((int32_t)fa<(int32_t)fb)) goto L_005d8146;
L_005d8158:;
  // 0x5d8158: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d815a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d815c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d815d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d815e: call 0x5fe970
  esp-=4; W32(esp,0x5d8163u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8163: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8166: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d8168: je 0x5d8191
  if ((fr==0)) goto L_005d8191;
  // 0x5d816a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d816b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d8170: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5d8172: call 0x46cd50
  esp-=4; W32(esp,0x5d8177u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8177: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d8179: call 0x60d980
  esp-=4; W32(esp,0x5d817eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d817e: movsx eax, byte ptr [0xbcbff8]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcbff8u)));
  // 0x5d8185: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8188: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5d818c: jmp 0x5d8295
  goto L_005d8295;
L_005d8191:;
  // 0x5d8191: call 0x600b50
  esp-=4; W32(esp,0x5d8196u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8196: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d8198: je 0x5d81d0
  if ((fr==0)) goto L_005d81d0;
  // 0x5d819a: call 0x601a40
  esp-=4; W32(esp,0x5d819fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d819f: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d81a1: je 0x5d81d0
  if ((fa==fb)) goto L_005d81d0;
  // 0x5d81a3: mov ecx, dword ptr [esp + eax*4 + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+eax*4u+0x14u)));
  // 0x5d81a7: movsx edx, byte ptr [0xbcbff8]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcbff8u)));
  // 0x5d81ae: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d81af: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d81b4: lea esi, [esp + eax*4 + 0x1c]
  esi=(uint32_t)((uint32_t)(esp+eax*4u+0x1cu));
  // 0x5d81b8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d81ba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d81bb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d81bc: call 0x5e9af0
  esp-=4; W32(esp,0x5d81c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9af0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d81c1: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x5d81c3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d81c6: mov byte ptr [0xbcbff8], al
  W8((uint32_t)(0xbcbff8u),(eax&0xffu));
  // 0x5d81cb: jmp 0x5d8295
  goto L_005d8295;
L_005d81d0:;
  // 0x5d81d0: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5d81d2: call 0x4dd5e0
  esp-=4; W32(esp,0x5d81d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d81d7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d81da: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d81dc: jne 0x5d81e7
  if ((fr!=0)) goto L_005d81e7;
  // 0x5d81de: call 0x600b80
  esp-=4; W32(esp,0x5d81e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d81e3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d81e5: jle 0x5d8230
  if (((fr==0||((fr>>31)&1u)))) goto L_005d8230;
L_005d81e7:;
  // 0x5d81e7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d81e8: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d81ed: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d81ef: call 0x46cd50
  esp-=4; W32(esp,0x5d81f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d81f4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d81f6: call 0x60d980
  esp-=4; W32(esp,0x5d81fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d81fb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d81fe: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d8200: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8202: jle 0x5d821b
  if (((int32_t)fa<=(int32_t)fb)) goto L_005d821b;
  // 0x5d8204: movsx ecx, byte ptr [0xbcbff8]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcbff8u)));
  // 0x5d820b: jmp 0x5d8210
  goto L_005d8210;
L_005d8210:;
  // 0x5d8210: cmp dword ptr [esp + eax*4 + 0x18], ecx
  { uint32_t a=R32((uint32_t)(esp+eax*4u+0x18u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8214: je 0x5d821b
  if ((fa==fb)) goto L_005d821b;
  // 0x5d8216: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d8217: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8219: jl 0x5d8210
  if (((int32_t)fa<(int32_t)fb)) goto L_005d8210;
L_005d821b:;
  // 0x5d821b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d821c: jns 0x5d8224
  if (!sf) goto L_005d8224;
  // 0x5d821e: mov cl, byte ptr [esp + ebp*4 + 0x14]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+ebp*4u+0x14u)))&0xffu);
  // 0x5d8222: jmp 0x5d828f
  goto L_005d828f;
L_005d8224:;
  // 0x5d8224: mov dl, byte ptr [esp + eax*4 + 0x18]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+eax*4u+0x18u)))&0xffu);
  // 0x5d8228: mov byte ptr [0xbcbff8], dl
  W8((uint32_t)(0xbcbff8u),(edx&0xffu));
  // 0x5d822e: jmp 0x5d8295
  goto L_005d8295;
L_005d8230:;
  // 0x5d8230: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5d8232: call 0x4dd5e0
  esp-=4; W32(esp,0x5d8237u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8237: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d823a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d823c: jne 0x5d8247
  if ((fr!=0)) goto L_005d8247;
  // 0x5d823e: call 0x600b80
  esp-=4; W32(esp,0x5d8243u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8243: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d8245: jge 0x5d8295
  if ((!((fr>>31)&1u))) goto L_005d8295;
L_005d8247:;
  // 0x5d8247: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8248: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d824d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d824f: call 0x46cd50
  esp-=4; W32(esp,0x5d8254u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8254: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d8256: call 0x60d980
  esp-=4; W32(esp,0x5d825bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d825b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d825e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d8260: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8262: jle 0x5d827b
  if (((int32_t)fa<=(int32_t)fb)) goto L_005d827b;
  // 0x5d8264: movsx ecx, byte ptr [0xbcbff8]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcbff8u)));
  // 0x5d826b: jmp 0x5d8270
  goto L_005d8270;
L_005d8270:;
  // 0x5d8270: cmp dword ptr [esp + eax*4 + 0x18], ecx
  { uint32_t a=R32((uint32_t)(esp+eax*4u+0x18u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8274: je 0x5d827b
  if ((fa==fb)) goto L_005d827b;
  // 0x5d8276: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d8277: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8279: jl 0x5d8270
  if (((int32_t)fa<(int32_t)fb)) goto L_005d8270;
L_005d827b:;
  // 0x5d827b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d827c: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d827e: jl 0x5d828b
  if (((int32_t)fa<(int32_t)fb)) goto L_005d828b;
  // 0x5d8280: mov al, byte ptr [esp + 0x18]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x18u)))&0xffu);
  // 0x5d8284: mov byte ptr [0xbcbff8], al
  W8((uint32_t)(0xbcbff8u),(eax&0xffu));
  // 0x5d8289: jmp 0x5d8295
  goto L_005d8295;
L_005d828b:;
  // 0x5d828b: mov cl, byte ptr [esp + eax*4 + 0x18]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+eax*4u+0x18u)))&0xffu);
L_005d828f:;
  // 0x5d828f: mov byte ptr [0xbcbff8], cl
  W8((uint32_t)(0xbcbff8u),(ecx&0xffu));
L_005d8295:;
  // 0x5d8295: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5d8297: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5d8299: call 0x5fa540
  esp-=4; W32(esp,0x5d829eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d829e: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5d82a0: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5d82a2: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5d82a4: call 0x5fa190
  esp-=4; W32(esp,0x5d82a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d82a9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d82ac: call 0x5fa600
  esp-=4; W32(esp,0x5d82b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d82b1: call 0x5fa5a0
  esp-=4; W32(esp,0x5d82b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa5a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d82b6: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d82b8: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x5d82bc: jle 0x5d839f
  if (((int32_t)fa<=(int32_t)fb)) goto L_005d839f;
  // 0x5d82c2: lea edx, [ebp + ebp*8]
  edx=(uint32_t)((uint32_t)(ebp+ebp*8u));
  // 0x5d82c6: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5d82c8: mov edi, 0x170
  edi=(uint32_t)(0x170u);
  // 0x5d82cd: sub edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5d82cf: nop 
L_005d82d0:;
  // 0x5d82d0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d82d4: mov esi, dword ptr [esp + eax*4 + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+eax*4u+0x18u)));
  // 0x5d82d8: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x5d82db: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d82de: ja 0x5d831f
  if ((fa>fb)) goto L_005d831f;
  // 0x5d82e0: jmp dword ptr [eax*4 + 0x5d83bc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5d83bcu)); switch (t) { case 0x5d82e7u: goto L_005d82e7; case 0x5d82eeu: goto L_005d82ee; case 0x5d82f5u: goto L_005d82f5; case 0x5d82fcu: goto L_005d82fc; case 0x5d8303u: goto L_005d8303; case 0x5d830au: goto L_005d830a; case 0x5d8311u: goto L_005d8311; case 0x5d8318u: goto L_005d8318; case 0x5d831fu: goto L_005d831f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005d82e7:;
  // 0x5d82e7: mov ebx, 0x41
  ebx=(uint32_t)(0x41u);
  // 0x5d82ec: jmp 0x5d8324
  goto L_005d8324;
L_005d82ee:;
  // 0x5d82ee: mov ebx, 0x4d
  ebx=(uint32_t)(0x4du);
  // 0x5d82f3: jmp 0x5d8324
  goto L_005d8324;
L_005d82f5:;
  // 0x5d82f5: mov ebx, 0x4e
  ebx=(uint32_t)(0x4eu);
  // 0x5d82fa: jmp 0x5d8324
  goto L_005d8324;
L_005d82fc:;
  // 0x5d82fc: mov ebx, 0x48
  ebx=(uint32_t)(0x48u);
  // 0x5d8301: jmp 0x5d8324
  goto L_005d8324;
L_005d8303:;
  // 0x5d8303: mov ebx, 0x49
  ebx=(uint32_t)(0x49u);
  // 0x5d8308: jmp 0x5d8324
  goto L_005d8324;
L_005d830a:;
  // 0x5d830a: mov ebx, 0x4a
  ebx=(uint32_t)(0x4au);
  // 0x5d830f: jmp 0x5d8324
  goto L_005d8324;
L_005d8311:;
  // 0x5d8311: mov ebx, 0x4c
  ebx=(uint32_t)(0x4cu);
  // 0x5d8316: jmp 0x5d8324
  goto L_005d8324;
L_005d8318:;
  // 0x5d8318: mov ebx, 0x1e
  ebx=(uint32_t)(0x1eu);
  // 0x5d831d: jmp 0x5d8324
  goto L_005d8324;
L_005d831f:;
  // 0x5d831f: mov ebx, 0x18
  ebx=(uint32_t)(0x18u);
L_005d8324:;
  // 0x5d8324: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5d8328: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d832a: je 0x5d8353
  if ((fr==0)) goto L_005d8353;
  // 0x5d832c: movsx ecx, byte ptr [0xbcbff8]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcbff8u)));
  // 0x5d8333: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8335: jne 0x5d833e
  if ((fa!=fb)) goto L_005d833e;
  // 0x5d8337: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x5d833c: jmp 0x5d837d
  goto L_005d837d;
L_005d833e:;
  // 0x5d833e: mov al, byte ptr [esi + 0xbcbfe8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xbcbfe8u)))&0xffu);
  // 0x5d8344: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d8346: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d8348: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5d834b: lea edx, [edx + edx + 2]
  edx=(uint32_t)((uint32_t)(edx+edx+0x2u));
  // 0x5d834f: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x5d8351: jmp 0x5d837d
  goto L_005d837d;
L_005d8353:;
  // 0x5d8353: call 0x60c660
  esp-=4; W32(esp,0x5d8358u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8358: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d835a: je 0x5d8361
  if ((fr==0)) goto L_005d8361;
  // 0x5d835c: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d835f: je 0x5d8374
  if ((fa==fb)) goto L_005d8374;
L_005d8361:;
  // 0x5d8361: call 0x60c660
  esp-=4; W32(esp,0x5d8366u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8366: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d8368: jne 0x5d837b
  if ((fr!=0)) goto L_005d837b;
  // 0x5d836a: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d836d: je 0x5d8374
  if ((fa==fb)) goto L_005d8374;
  // 0x5d836f: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8372: jne 0x5d837b
  if ((fa!=fb)) goto L_005d837b;
L_005d8374:;
  // 0x5d8374: mov esi, 5
  esi=(uint32_t)(0x5u);
  // 0x5d8379: jmp 0x5d837d
  goto L_005d837d;
L_005d837b:;
  // 0x5d837b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005d837d:;
  // 0x5d837d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d837e: mov ebx, 0x100
  ebx=(uint32_t)(0x100u);
  // 0x5d8383: call 0x5d7ea0
  esp-=4; W32(esp,0x5d8388u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d7ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8388: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5d838c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d838f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d8390: add edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5d8393: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8395: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5d8399: jl 0x5d82d0
  if (((int32_t)fa<(int32_t)fb)) goto L_005d82d0;
L_005d839f:;
  // 0x5d839f: call 0x5fa5b0
  esp-=4; W32(esp,0x5d83a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d83a4: call 0x5fa620
  esp-=4; W32(esp,0x5d83a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d83a9: call 0x5fa570
  esp-=4; W32(esp,0x5d83aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d83ae: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5d83b2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d83b3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d83b4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d83b5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d83b6: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d83b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d83e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d83e0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d83e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d83e4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d83e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d83e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d83e7: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5d83e9: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5d83eb: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x5d83ef: call 0x60c340
  esp-=4; W32(esp,0x5d83f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d83f4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d83f7: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5d83f9: neg ebx
  { uint32_t a=ebx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d83fb: sbb ebx, ebx
  { uint32_t a=ebx, b=ebx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5d83fd: neg ebx
  { uint32_t a=ebx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d83ff: add ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5d8402: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x5d8406: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x5d840a: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x5d840f: nop 
L_005d8410:;
  // 0x5d8410: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d8411: call 0x60c340
  esp-=4; W32(esp,0x5d8416u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8416: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8419: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d841b: je 0x5d8421
  if ((fr==0)) goto L_005d8421;
  // 0x5d841d: inc dword ptr [esp + 0x14]
  { uint32_t r=(R32((uint32_t)(esp+0x14u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x14u),r); }
L_005d8421:;
  // 0x5d8421: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5d8422: cmp esi, 0xd
  { uint32_t a=esi, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8425: jl 0x5d8410
  if (((int32_t)fa<(int32_t)fb)) goto L_005d8410;
  // 0x5d8427: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5d842b: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d842d: je 0x5d861c
  if ((fa==fb)) goto L_005d861c;
  // 0x5d8433: call 0x601940
  esp-=4; W32(esp,0x5d8438u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8438: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5d843a: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d843c: jle 0x5d844c
  if (((int32_t)fa<=(int32_t)fb)) goto L_005d844c;
  // 0x5d843e: mov edi, edi
  edi=(uint32_t)(edi);
L_005d8440:;
  // 0x5d8440: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d8442: call 0x5d70e0
  esp-=4; W32(esp,0x5d8447u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d70e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8447: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5d8448: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d844a: jl 0x5d8440
  if (((int32_t)fa<(int32_t)fb)) goto L_005d8440;
L_005d844c:;
  // 0x5d844c: mov al, byte ptr [0xbcbff8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbff8u)))&0xffu);
  // 0x5d8451: movsx edx, byte ptr [0xbcc000]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc000u)));
  // 0x5d8458: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d845a: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d845c: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x5d845f: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d8460: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d8462: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d8464: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5d8467: imul ecx, edx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5d846a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d846b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d846c: lea esi, [ecx + eax + 1]
  esi=(uint32_t)((uint32_t)(ecx+eax+0x1u));
  // 0x5d8470: call 0x5fe970
  esp-=4; W32(esp,0x5d8475u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8475: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8478: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d847a: je 0x5d84a6
  if ((fr==0)) goto L_005d84a6;
  // 0x5d847c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d847d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d8482: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5d8484: call 0x46cd50
  esp-=4; W32(esp,0x5d8489u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8489: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d848b: call 0x60d980
  esp-=4; W32(esp,0x5d8490u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8490: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d8491: call 0x60c360
  esp-=4; W32(esp,0x5d8496u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8496: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8499: mov dword ptr [esp + 0x18], 1
  W32((uint32_t)(esp+0x18u),0x1u);
  // 0x5d84a1: jmp 0x5d861c
  goto L_005d861c;
L_005d84a6:;
  // 0x5d84a6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d84a8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d84aa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d84ab: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d84ac: call 0x5fe970
  esp-=4; W32(esp,0x5d84b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d84b1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d84b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d84b6: je 0x5d84e2
  if ((fr==0)) goto L_005d84e2;
  // 0x5d84b8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d84b9: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d84be: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5d84c0: call 0x46cd50
  esp-=4; W32(esp,0x5d84c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d84c5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d84c7: call 0x60d980
  esp-=4; W32(esp,0x5d84ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d84cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d84cd: call 0x60c360
  esp-=4; W32(esp,0x5d84d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d84d2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d84d5: mov dword ptr [esp + 0x18], 2
  W32((uint32_t)(esp+0x18u),0x2u);
  // 0x5d84dd: jmp 0x5d861c
  goto L_005d861c;
L_005d84e2:;
  // 0x5d84e2: call 0x600b50
  esp-=4; W32(esp,0x5d84e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d84e7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d84e9: je 0x5d8522
  if ((fr==0)) goto L_005d8522;
  // 0x5d84eb: call 0x601a40
  esp-=4; W32(esp,0x5d84f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d84f0: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d84f2: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5d84f6: je 0x5d8522
  if ((fa==fb)) goto L_005d8522;
  // 0x5d84f8: movsx ecx, byte ptr [0xbcbff8]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcbff8u)));
  // 0x5d84ff: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d8500: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d8505: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d8507: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d8508: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d8509: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d850a: call 0x5e9af0
  esp-=4; W32(esp,0x5d850fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9af0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d850f: mov al, byte ptr [esp + 0x34]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x34u)))&0xffu);
  // 0x5d8513: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8516: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d8518: mov byte ptr [0xbcbff8], al
  W8((uint32_t)(0xbcbff8u),(eax&0xffu));
  // 0x5d851d: jmp 0x5d861c
  goto L_005d861c;
L_005d8522:;
  // 0x5d8522: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5d8524: call 0x4dd5e0
  esp-=4; W32(esp,0x5d8529u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8529: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d852c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d852e: jne 0x5d8539
  if ((fr!=0)) goto L_005d8539;
  // 0x5d8530: call 0x600b80
  esp-=4; W32(esp,0x5d8535u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8535: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d8537: jle 0x5d856f
  if (((fr==0||((fr>>31)&1u)))) goto L_005d856f;
L_005d8539:;
  // 0x5d8539: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d853a: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d853f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d8541: call 0x46cd50
  esp-=4; W32(esp,0x5d8546u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8546: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d8548: call 0x60d980
  esp-=4; W32(esp,0x5d854du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d854d: mov al, byte ptr [0xbcbff8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbff8u)))&0xffu);
  // 0x5d8552: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8555: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d8557: mov byte ptr [0xbcbff8], al
  W8((uint32_t)(0xbcbff8u),(eax&0xffu));
  // 0x5d855c: jns 0x5d861c
  if (!sf) goto L_005d861c;
  // 0x5d8562: dec bl
  { uint32_t a=(ebx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d8564: mov byte ptr [0xbcbff8], bl
  W8((uint32_t)(0xbcbff8u),(ebx&0xffu));
  // 0x5d856a: jmp 0x5d861c
  goto L_005d861c;
L_005d856f:;
  // 0x5d856f: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5d8571: call 0x4dd5e0
  esp-=4; W32(esp,0x5d8576u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8576: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8579: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d857b: jne 0x5d8586
  if ((fr!=0)) goto L_005d8586;
  // 0x5d857d: call 0x600b80
  esp-=4; W32(esp,0x5d8582u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8582: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d8584: jge 0x5d85b9
  if ((!((fr>>31)&1u))) goto L_005d85b9;
L_005d8586:;
  // 0x5d8586: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d8587: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d858c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d858e: call 0x46cd50
  esp-=4; W32(esp,0x5d8593u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8593: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d8595: call 0x60d980
  esp-=4; W32(esp,0x5d859au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d859a: mov al, byte ptr [0xbcbff8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbff8u)))&0xffu);
  // 0x5d859f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d85a2: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d85a4: movsx edx, al
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5d85a7: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d85a9: mov byte ptr [0xbcbff8], al
  W8((uint32_t)(0xbcbff8u),(eax&0xffu));
  // 0x5d85ae: jl 0x5d861c
  if (((int32_t)fa<(int32_t)fb)) goto L_005d861c;
  // 0x5d85b0: mov byte ptr [0xbcbff8], 0
  W8((uint32_t)(0xbcbff8u),0x0u);
  // 0x5d85b7: jmp 0x5d861c
  goto L_005d861c;
L_005d85b9:;
  // 0x5d85b9: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5d85bb: call 0x4dd5e0
  esp-=4; W32(esp,0x5d85c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d85c0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d85c3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d85c5: je 0x5d85e5
  if ((fr==0)) goto L_005d85e5;
  // 0x5d85c7: mov al, byte ptr [0xbcc000]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc000u)))&0xffu);
  // 0x5d85cc: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d85ce: movsx ecx, al
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5d85d1: mov byte ptr [0xbcc000], al
  W8((uint32_t)(0xbcc000u),(eax&0xffu));
  // 0x5d85d6: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5d85da: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d85dc: jle 0x5d860c
  if (((int32_t)fa<=(int32_t)fb)) goto L_005d860c;
  // 0x5d85de: mov byte ptr [0xbcc000], al
  W8((uint32_t)(0xbcc000u),(eax&0xffu));
  // 0x5d85e3: jmp 0x5d861c
  goto L_005d861c;
L_005d85e5:;
  // 0x5d85e5: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5d85e7: call 0x4dd5e0
  esp-=4; W32(esp,0x5d85ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d85ec: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d85ef: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d85f1: je 0x5d861c
  if ((fr==0)) goto L_005d861c;
  // 0x5d85f3: mov al, byte ptr [0xbcc000]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc000u)))&0xffu);
  // 0x5d85f8: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d85fa: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d85fc: mov byte ptr [0xbcc000], al
  W8((uint32_t)(0xbcc000u),(eax&0xffu));
  // 0x5d8601: jge 0x5d860c
  if (((int8_t)fa>=(int8_t)fb)) goto L_005d860c;
  // 0x5d8603: mov byte ptr [0xbcc000], 1
  W8((uint32_t)(0xbcc000u),0x1u);
  // 0x5d860a: jmp 0x5d861c
  goto L_005d861c;
L_005d860c:;
  // 0x5d860c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d860d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d8612: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d8614: call 0x46cd50
  esp-=4; W32(esp,0x5d8619u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8619: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d861c:;
  // 0x5d861c: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5d861e: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5d8620: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5d8622: call 0x5fa190
  esp-=4; W32(esp,0x5d8627u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8627: call 0x5fa600
  esp-=4; W32(esp,0x5d862cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d862c: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5d862e: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5d8630: call 0x5fa540
  esp-=4; W32(esp,0x5d8635u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8635: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8638: call 0x5f1bc0
  esp-=4; W32(esp,0x5d863du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d863d: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8640: je 0x5d873a
  if ((fa==fb)) goto L_005d873a;
  // 0x5d8646: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d8648: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d864a: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5d864d: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x5d864f: mov edi, 0x110
  edi=(uint32_t)(0x110u);
  // 0x5d8654: mov ebx, 0x20
  ebx=(uint32_t)(0x20u);
  // 0x5d8659: add edx, 6
  { uint32_t a=edx, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5d865c: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x5d865e: call 0x5d7ea0
  esp-=4; W32(esp,0x5d8663u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d7ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8663: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5d8667: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d866a: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5d866c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d866e: jle 0x5d873a
  if (((fr==0||((fr>>31)&1u)))) goto L_005d873a;
  // 0x5d8674: mov edi, 0x140
  edi=(uint32_t)(0x140u);
  // 0x5d8679: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005d8680:;
  // 0x5d8680: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5d8684: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d8686: je 0x5d869d
  if ((fr==0)) goto L_005d869d;
  // 0x5d8688: movsx eax, byte ptr [0xbcbff8]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcbff8u)));
  // 0x5d868f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d8691: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8693: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x5d8696: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5d8699: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5d869b: jmp 0x5d86bd
  goto L_005d86bd;
L_005d869d:;
  // 0x5d869d: call 0x60c370
  esp-=4; W32(esp,0x5d86a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d86a2: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5d86a5: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d86a8: jl 0x5d86af
  if (((int32_t)fa<(int32_t)fb)) goto L_005d86af;
  // 0x5d86aa: mov eax, 4
  eax=(uint32_t)(0x4u);
L_005d86af:;
  // 0x5d86af: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d86b0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d86b2: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d86b4: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5d86b7: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d86b8: and edx, 5
  { uint32_t r=edx&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d86bb: mov esi, edx
  esi=(uint32_t)(edx);
L_005d86bd:;
  // 0x5d86bd: cmp edi, 0x1a0
  { uint32_t a=edi, b=0x1a0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d86c3: ja 0x5d8718
  if ((fa>fb)) goto L_005d8718;
  // 0x5d86c5: jmp dword ptr [ebp*4 + 0x5d8750]
  { uint32_t t=R32((uint32_t)(ebp*4u+0x5d8750u)); switch (t) { case 0x5d86ccu: goto L_005d86cc; case 0x5d86d3u: goto L_005d86d3; case 0x5d86dau: goto L_005d86da; case 0x5d86e1u: goto L_005d86e1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005d86cc:;
  // 0x5d86cc: mov eax, 0x44
  eax=(uint32_t)(0x44u);
  // 0x5d86d1: jmp 0x5d871d
  goto L_005d871d;
L_005d86d3:;
  // 0x5d86d3: mov eax, 0x45
  eax=(uint32_t)(0x45u);
  // 0x5d86d8: jmp 0x5d871d
  goto L_005d871d;
L_005d86da:;
  // 0x5d86da: mov eax, 0x46
  eax=(uint32_t)(0x46u);
  // 0x5d86df: jmp 0x5d871d
  goto L_005d871d;
L_005d86e1:;
  // 0x5d86e1: mov al, byte ptr [0xbcc000]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc000u)))&0xffu);
  // 0x5d86e6: cmp al, 0xa
  { uint32_t a=(eax&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d86e8: jne 0x5d86f1
  if ((fa!=fb)) goto L_005d86f1;
  // 0x5d86ea: mov byte ptr [esp + 0x10], 0x58
  W8((uint32_t)(esp+0x10u),0x58u);
  // 0x5d86ef: jmp 0x5d86f7
  goto L_005d86f7;
L_005d86f1:;
  // 0x5d86f1: add al, 0x30
  { uint32_t a=(eax&0xffu), b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d86f3: mov byte ptr [esp + 0x10], al
  W8((uint32_t)(esp+0x10u),(eax&0xffu));
L_005d86f7:;
  // 0x5d86f7: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5d86fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d86fc: mov byte ptr [esp + 0x15], 0
  W8((uint32_t)(esp+0x15u),0x0u);
  // 0x5d8701: call 0x5ff8a0
  esp-=4; W32(esp,0x5d8706u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8706: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d8707: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d8709: call 0x5fc230
  esp-=4; W32(esp,0x5d870eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fc230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d870e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8711: mov eax, 0x47
  eax=(uint32_t)(0x47u);
  // 0x5d8716: jmp 0x5d871d
  goto L_005d871d;
L_005d8718:;
  // 0x5d8718: mov eax, 0x18
  eax=(uint32_t)(0x18u);
L_005d871d:;
  // 0x5d871d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d871e: mov ebx, 0x20
  ebx=(uint32_t)(0x20u);
  // 0x5d8723: call 0x5d7ea0
  esp-=4; W32(esp,0x5d8728u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d7ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8728: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5d872c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d872f: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5d8730: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5d8732: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8734: jl 0x5d8680
  if (((int32_t)fa<(int32_t)fb)) goto L_005d8680;
L_005d873a:;
  // 0x5d873a: call 0x5fa570
  esp-=4; W32(esp,0x5d873fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d873f: call 0x5fa620
  esp-=4; W32(esp,0x5d8744u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8744: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5d8748: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d8749: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d874a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d874b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d874c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d874f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d8760(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d8760: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8763: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8764: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d8765: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d8766: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d8767: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5d876b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d876d: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5d8775: je 0x5d8901
  if ((fr==0)) goto L_005d8901;
  // 0x5d877b: call 0x601940
  esp-=4; W32(esp,0x5d8780u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8780: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005d8782:;
  // 0x5d8782: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d8784: call 0x5d7160
  esp-=4; W32(esp,0x5d8789u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d7160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8789: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5d878a: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d878d: jl 0x5d8782
  if (((int32_t)fa<(int32_t)fb)) goto L_005d8782;
  // 0x5d878f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d8791: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d8793: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d8795: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d8797: call 0x5fe970
  esp-=4; W32(esp,0x5d879cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d879c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d879f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d87a1: je 0x5d87f0
  if ((fr==0)) goto L_005d87f0;
  // 0x5d87a3: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5d87a5: call 0x60d020
  esp-=4; W32(esp,0x5d87aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d87aa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d87ad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d87af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d87b1: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d87b6: je 0x5d87bf
  if ((fr==0)) goto L_005d87bf;
  // 0x5d87b8: push 0x84
  { uint32_t v=0x84u; esp-=4; W32(esp,v); }
  // 0x5d87bd: jmp 0x5d87c4
  goto L_005d87c4;
L_005d87bf:;
  // 0x5d87bf: push 0x83
  { uint32_t v=0x83u; esp-=4; W32(esp,v); }
L_005d87c4:;
  // 0x5d87c4: call 0x46cd50
  esp-=4; W32(esp,0x5d87c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d87c9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d87cc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d87ce: call 0x60d980
  esp-=4; W32(esp,0x5d87d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d87d3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d87d5: mov al, byte ptr [0xbcbff8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbff8u)))&0xffu);
  // 0x5d87da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d87db: call 0x60c3d0
  esp-=4; W32(esp,0x5d87e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c3d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d87e0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d87e3: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
  // 0x5d87eb: jmp 0x5d8901
  goto L_005d8901;
L_005d87f0:;
  // 0x5d87f0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d87f2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d87f4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d87f6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d87f8: call 0x5fe970
  esp-=4; W32(esp,0x5d87fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d87fd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8800: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d8802: je 0x5d8837
  if ((fr==0)) goto L_005d8837;
  // 0x5d8804: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d8806: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d880b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5d880d: call 0x46cd50
  esp-=4; W32(esp,0x5d8812u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8812: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d8814: call 0x60d980
  esp-=4; W32(esp,0x5d8819u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8819: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d881b: mov cl, byte ptr [0xbcbff8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbff8u)))&0xffu);
  // 0x5d8821: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d8822: call 0x60c3d0
  esp-=4; W32(esp,0x5d8827u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c3d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8827: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d882a: mov dword ptr [esp + 0x10], 2
  W32((uint32_t)(esp+0x10u),0x2u);
  // 0x5d8832: jmp 0x5d8901
  goto L_005d8901;
L_005d8837:;
  // 0x5d8837: call 0x600b50
  esp-=4; W32(esp,0x5d883cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d883c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d883e: je 0x5d8875
  if ((fr==0)) goto L_005d8875;
  // 0x5d8840: call 0x601a40
  esp-=4; W32(esp,0x5d8845u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8845: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5d8847: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d8849: je 0x5d8875
  if ((fr==0)) goto L_005d8875;
  // 0x5d884b: movsx eax, byte ptr [0xbcbff8]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcbff8u)));
  // 0x5d8852: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d8854: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d8859: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d885b: lea edx, [ebx - 1]
  edx=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x5d885e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d885f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d8860: call 0x5e9af0
  esp-=4; W32(esp,0x5d8865u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9af0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8865: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8868: dec bl
  { uint32_t a=(ebx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d886a: mov byte ptr [0xbcbff8], bl
  W8((uint32_t)(0xbcbff8u),(ebx&0xffu));
  // 0x5d8870: jmp 0x5d8901
  goto L_005d8901;
L_005d8875:;
  // 0x5d8875: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5d8877: call 0x4dd5e0
  esp-=4; W32(esp,0x5d887cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d887c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d887f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d8881: jne 0x5d888c
  if ((fr!=0)) goto L_005d888c;
  // 0x5d8883: call 0x600b80
  esp-=4; W32(esp,0x5d8888u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8888: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d888a: jle 0x5d88bb
  if (((fr==0||((fr>>31)&1u)))) goto L_005d88bb;
L_005d888c:;
  // 0x5d888c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d888e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d8893: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d8895: call 0x46cd50
  esp-=4; W32(esp,0x5d889au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d889a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d889c: call 0x60d980
  esp-=4; W32(esp,0x5d88a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d88a1: mov al, byte ptr [0xbcbff8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbff8u)))&0xffu);
  // 0x5d88a6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d88a9: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d88ab: mov byte ptr [0xbcbff8], al
  W8((uint32_t)(0xbcbff8u),(eax&0xffu));
  // 0x5d88b0: jns 0x5d8901
  if (!sf) goto L_005d8901;
  // 0x5d88b2: mov byte ptr [0xbcbff8], 2
  W8((uint32_t)(0xbcbff8u),0x2u);
  // 0x5d88b9: jmp 0x5d8901
  goto L_005d8901;
L_005d88bb:;
  // 0x5d88bb: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5d88bd: call 0x4dd5e0
  esp-=4; W32(esp,0x5d88c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d88c2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d88c5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d88c7: jne 0x5d88d2
  if ((fr!=0)) goto L_005d88d2;
  // 0x5d88c9: call 0x600b80
  esp-=4; W32(esp,0x5d88ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d88ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d88d0: jge 0x5d8901
  if ((!((fr>>31)&1u))) goto L_005d8901;
L_005d88d2:;
  // 0x5d88d2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d88d4: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d88d9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d88db: call 0x46cd50
  esp-=4; W32(esp,0x5d88e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d88e0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d88e2: call 0x60d980
  esp-=4; W32(esp,0x5d88e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d88e7: mov al, byte ptr [0xbcbff8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbff8u)))&0xffu);
  // 0x5d88ec: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d88ef: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d88f1: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d88f3: mov byte ptr [0xbcbff8], al
  W8((uint32_t)(0xbcbff8u),(eax&0xffu));
  // 0x5d88f8: jl 0x5d8901
  if (((int8_t)fa<(int8_t)fb)) goto L_005d8901;
  // 0x5d88fa: mov byte ptr [0xbcbff8], 0
  W8((uint32_t)(0xbcbff8u),0x0u);
L_005d8901:;
  // 0x5d8901: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5d8903: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5d8905: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5d8907: call 0x5fa190
  esp-=4; W32(esp,0x5d890cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d890c: call 0x5fa600
  esp-=4; W32(esp,0x5d8911u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8911: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5d8913: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5d8915: call 0x5fa540
  esp-=4; W32(esp,0x5d891au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d891a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d891c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d891e: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5d8921: push 0x43
  { uint32_t v=0x43u; esp-=4; W32(esp,v); }
  // 0x5d8923: add ecx, 6
  { uint32_t a=ecx, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5d8926: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5d8928: call 0x496930
  esp-=4; W32(esp,0x5d892du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d892d: mov ebx, 0x1e0
  ebx=(uint32_t)(0x1e0u);
  // 0x5d8932: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5d8934: push 0x43
  { uint32_t v=0x43u; esp-=4; W32(esp,v); }
  // 0x5d8936: mov edi, 0x110
  edi=(uint32_t)(0x110u);
  // 0x5d893b: call 0x5d7ea0
  esp-=4; W32(esp,0x5d8940u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d7ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d8940: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8943: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005d8945:;
  // 0x5d8945: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5d8949: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d894b: je 0x5d8964
  if ((fr==0)) goto L_005d8964;
  // 0x5d894d: movsx edx, byte ptr [0xbcbff8]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcbff8u)));
  // 0x5d8954: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d8956: cmp ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8958: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x5d895b: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5d895e: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5d8962: jmp 0x5d896c
  goto L_005d896c;
L_005d8964:;
  // 0x5d8964: mov dword ptr [esp + 0x14], 6
  W32((uint32_t)(esp+0x14u),0x6u);
L_005d896c:;
  // 0x5d896c: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5d896e: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5d8971: je 0x5d898e
  if ((fa==fb)) goto L_005d898e;
  // 0x5d8973: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d8974: je 0x5d8987
  if (zf) goto L_005d8987;
  // 0x5d8976: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d8977: je 0x5d8980
  if (zf) goto L_005d8980;
  // 0x5d8979: mov esi, 0x18
  esi=(uint32_t)(0x18u);
  // 0x5d897e: jmp 0x5d8993
  goto L_005d8993;
L_005d8980:;
  // 0x5d8980: mov esi, 0x46
  esi=(uint32_t)(0x46u);
  // 0x5d8985: jmp 0x5d8993
  goto L_005d8993;
L_005d8987:;
  // 0x5d8987: mov esi, 0x45
  esi=(uint32_t)(0x45u);
  // 0x5d898c: jmp 0x5d8993
  goto L_005d8993;
L_005d898e:;
  // 0x5d898e: mov esi, 0x44
  esi=(uint32_t)(0x44u);
L_005d8993:;
  // 0x5d8993: lea edi, [ebp + 0xa]
  edi=(uint32_t)((uint32_t)(ebp+0xau));
  // 0x5d8996: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d8997: shl edi, 5
  { uint32_t n=0x5u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5d899a: call 0x496930
  esp-=4; W32(esp,0x5d899fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d899f: mov ebx, 0x1e0
  ebx=(uint32_t)(0x1e0u);
  // 0x5d89a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d89a5: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5d89a9: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5d89ab: call 0x5d7ea0
  esp-=4; W32(esp,0x5d89b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d7ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d89b0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d89b3: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5d89b4: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d89b7: jl 0x5d8945
  if (((int32_t)fa<(int32_t)fb)) goto L_005d8945;
  // 0x5d89b9: call 0x5fa570
  esp-=4; W32(esp,0x5d89beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d89be: call 0x5fa620
  esp-=4; W32(esp,0x5d89c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d89c3: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d89c7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d89c8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d89c9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d89ca: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d89cb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d89ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d89d0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d89d0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d89d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d89d4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d89d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d89d6: call 0x5faad0
  esp-=4; W32(esp,0x5d89dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d89db: call 0x5fa5a0
  esp-=4; W32(esp,0x5d89e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa5a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d89e0: mov al, byte ptr [0xbcbfd9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbfd9u)))&0xffu);
  // 0x5d89e5: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d89e7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5d89e9: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d89eb: mov byte ptr [esp + 0xd], bl
  W8((uint32_t)(esp+0xdu),(ebx&0xffu));
  // 0x5d89ef: jbe 0x5d8a50
  if ((fa<=fb)) goto L_005d8a50;
  // 0x5d89f1: mov edi, 0x74
  edi=(uint32_t)(0x74u);
  // 0x5d89f6: jmp 0x5d8a00
  goto L_005d8a00;
L_005d8a00:;
  // 0x5d8a00: mov al, byte ptr [esi + 0xbcc00c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xbcc00cu)))&0xffu);
  // 0x5d8a06: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5d8a0a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d8a0b: mov byte ptr [esp + 0x10], al
  W8((uint32_t)(esp+0x10u),(eax&0xffu));
  // 0x5d8a0f: call 0x5ff8a0
  esp-=4; W32(esp,0x5d8a14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8a14: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d8a15: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8a16: call 0x5fc230
  esp-=4; W32(esp,0x5d8a1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fc230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8a1b: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5d8a20: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x5d8a22: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x5d8a24: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x5d8a26: call 0x5fa120
  esp-=4; W32(esp,0x5d8a2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8a2b: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8a2e: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x5d8a30: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d8a31: push 0x55
  { uint32_t v=0x55u; esp-=4; W32(esp,v); }
  // 0x5d8a33: call 0x4968f0
  esp-=4; W32(esp,0x5d8a38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8a38: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d8a39: call 0x5fe4a0
  esp-=4; W32(esp,0x5d8a3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8a3e: movzx edx, byte ptr [0xbcbfd9]
  edx=(uint32_t)(R8((uint32_t)(0xbcbfd9u)));
  // 0x5d8a45: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8a48: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5d8a49: add edi, 0x14
  { uint32_t a=edi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5d8a4c: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8a4e: jl 0x5d8a00
  if (((int32_t)fa<(int32_t)fb)) goto L_005d8a00;
L_005d8a50:;
  // 0x5d8a50: call 0x5fa5b0
  esp-=4; W32(esp,0x5d8a55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8a55: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d8a57: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d8a59: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8a5a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8a5b: call 0x5fe970
  esp-=4; W32(esp,0x5d8a60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8a60: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8a63: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d8a65: jne 0x5d8d8e
  if ((fr!=0)) goto L_005d8d8e;
  // 0x5d8a6b: movzx edi, byte ptr [0xbcbfd9]
  edi=(uint32_t)(R8((uint32_t)(0xbcbfd9u)));
  // 0x5d8a72: call 0x402ee0
  esp-=4; W32(esp,0x5d8a77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402ee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8a77: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8a79: je 0x5d8b33
  if ((fa==fb)) goto L_005d8b33;
  // 0x5d8a7f: nop 
L_005d8a80:;
  // 0x5d8a80: movsx ecx, al
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5d8a83: add ecx, -8
  { uint32_t a=ecx, b=0xfffffff8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5d8a86: cmp ecx, 0x72
  { uint32_t a=ecx, b=0x72u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8a89: ja 0x5d8b26
  if ((fa>fb)) goto L_005d8b26;
  // 0x5d8a8f: movzx ecx, byte ptr [ecx + 0x5d8e04]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x5d8e04u)));
  // 0x5d8a96: jmp dword ptr [ecx*4 + 0x5d8dec]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5d8decu)); switch (t) { case 0x5d8a9du: goto L_005d8a9d; case 0x5d8abcu: goto L_005d8abc; case 0x5d8aefu: goto L_005d8aef; case 0x5d8af1u: goto L_005d8af1; case 0x5d8b26u: goto L_005d8b26; case 0x5d8d8eu: goto L_005d8d8e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005d8a9d:;
  // 0x5d8a9d: call 0x5d7f90
  esp-=4; W32(esp,0x5d8aa2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d7f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8aa2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d8aa4: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8aa6: mov byte ptr [0xbcbfd9], bl
  W8((uint32_t)(0xbcbfd9u),(ebx&0xffu));
  // 0x5d8aac: jge 0x5d8c73
  if (((int32_t)fa>=(int32_t)fb)) goto L_005d8c73;
  // 0x5d8ab2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8ab3: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d8ab8: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5d8aba: jmp 0x5d8b1e
  goto L_005d8b1e;
L_005d8abc:;
  // 0x5d8abc: cmp al, 8
  { uint32_t a=(eax&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8abe: jne 0x5d8b26
  if ((fa!=fb)) goto L_005d8b26;
  // 0x5d8ac0: cmp byte ptr [0xbcbfd9], bl
  { uint32_t a=R8((uint32_t)(0xbcbfd9u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8ac6: je 0x5d8b26
  if ((fa==fb)) goto L_005d8b26;
  // 0x5d8ac8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8ac9: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d8ace: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5d8ad0: call 0x46cd50
  esp-=4; W32(esp,0x5d8ad5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8ad5: mov al, byte ptr [0xbcbfd9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbfd9u)))&0xffu);
  // 0x5d8ada: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x5d8add: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8ae0: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d8ae2: mov byte ptr [edx + 0xbcc00c], bl
  W8((uint32_t)(edx+0xbcc00cu),(ebx&0xffu));
  // 0x5d8ae8: mov byte ptr [0xbcbfd9], al
  W8((uint32_t)(0xbcbfd9u),(eax&0xffu));
  // 0x5d8aed: jmp 0x5d8b26
  goto L_005d8b26;
L_005d8aef:;
  // 0x5d8aef: mov al, 0x5f
  eax=(eax&0xffffff00u)|((uint32_t)(0x5fu)&0xffu);
L_005d8af1:;
  // 0x5d8af1: mov cl, byte ptr [0xbcbfd9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbfd9u)))&0xffu);
  // 0x5d8af7: cmp cl, 0xf
  { uint32_t a=(ecx&0xffu), b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8afa: jae 0x5d8b26
  if ((fa>=fb)) goto L_005d8b26;
  // 0x5d8afc: movzx edx, cl
  edx=(uint32_t)((ecx&0xffu));
  // 0x5d8aff: inc cl
  { uint32_t r=((ecx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d8b01: mov byte ptr [edx + 0xbcc00c], al
  W8((uint32_t)(edx+0xbcc00cu),(eax&0xffu));
  // 0x5d8b07: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8b08: movzx eax, cl
  eax=(uint32_t)((ecx&0xffu));
  // 0x5d8b0b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d8b10: mov byte ptr [0xbcbfd9], cl
  W8((uint32_t)(0xbcbfd9u),(ecx&0xffu));
  // 0x5d8b16: mov byte ptr [eax + 0xbcc00c], bl
  W8((uint32_t)(eax+0xbcc00cu),(ebx&0xffu));
  // 0x5d8b1c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
L_005d8b1e:;
  // 0x5d8b1e: call 0x46cd50
  esp-=4; W32(esp,0x5d8b23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8b23: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d8b26:;
  // 0x5d8b26: call 0x402ee0
  esp-=4; W32(esp,0x5d8b2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402ee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8b2b: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8b2d: jne 0x5d8a80
  if ((fa!=fb)) goto L_005d8a80;
L_005d8b33:;
  // 0x5d8b33: movzx edx, byte ptr [0xbcbfd9]
  edx=(uint32_t)(R8((uint32_t)(0xbcbfd9u)));
  // 0x5d8b3a: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8b3c: jne 0x5d8de3
  if ((fa!=fb)) goto L_005d8de3;
  // 0x5d8b42: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d8b44: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d8b46: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8b47: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8b48: call 0x5fe970
  esp-=4; W32(esp,0x5d8b4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8b4d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8b50: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d8b52: je 0x5d8de3
  if ((fr==0)) goto L_005d8de3;
  // 0x5d8b58: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5d8b5c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d8b5d: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5d8b61: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d8b62: call 0x4dccd0
  esp-=4; W32(esp,0x5d8b67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8b67: mov cl, byte ptr [0xbcbfd9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbfd9u)))&0xffu);
  // 0x5d8b6d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8b70: mov esi, 0x71e0b0
  esi=(uint32_t)(0x71e0b0u);
L_005d8b75:;
  // 0x5d8b75: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5d8b77: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5d8b79: and edx, 0xfff
  { uint32_t r=edx&0xfffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d8b7f: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5d8b83: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5d8b87: shr eax, 0xc
  { uint32_t n=0xcu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5d8b8a: and eax, 0xfff
  { uint32_t r=eax&0xfffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d8b8f: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5d8b93: fsubr dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=v-y1; }
  // 0x5d8b97: fmul dword ptr [0x692688]
  { double v=(double)rt_f32(R32((uint32_t)(0x692688u))); y1=y1*v; }
  // 0x5d8b9d: fild dword ptr [esp + 0x18]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5d8ba1: fsubr dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=v-y2; }
  // 0x5d8ba5: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5d8ba7: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x5d8ba9: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5d8bab: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x5d8bad: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5d8baf: fcomp dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); rt_fcom(c, y3, v); (void)0; }
  // 0x5d8bb5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5d8bb7: fstp st(0)
  y2=y2; (void)0;
  // 0x5d8bb9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d8bbc: fstp st(0)
  y1=y1; (void)0;
  // 0x5d8bbe: jp 0x5d8bf8
  if (pf) goto L_005d8bf8;
  // 0x5d8bc0: cmp cl, 0xf
  { uint32_t a=(ecx&0xffu), b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8bc3: jae 0x5d8bf8
  if ((fa>=fb)) goto L_005d8bf8;
  // 0x5d8bc5: mov dl, byte ptr [esi + 3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x5d8bc8: movzx eax, cl
  eax=(uint32_t)((ecx&0xffu));
  // 0x5d8bcb: inc cl
  { uint32_t r=((ecx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d8bcd: mov byte ptr [eax + 0xbcc00c], dl
  W8((uint32_t)(eax+0xbcc00cu),(edx&0xffu));
  // 0x5d8bd3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8bd4: movzx eax, cl
  eax=(uint32_t)((ecx&0xffu));
  // 0x5d8bd7: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d8bdc: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5d8bde: mov byte ptr [0xbcbfd9], cl
  W8((uint32_t)(0xbcbfd9u),(ecx&0xffu));
  // 0x5d8be4: mov byte ptr [eax + 0xbcc00c], bl
  W8((uint32_t)(eax+0xbcc00cu),(ebx&0xffu));
  // 0x5d8bea: call 0x46cd50
  esp-=4; W32(esp,0x5d8befu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8bef: mov cl, byte ptr [0xbcbfd9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbfd9u)))&0xffu);
  // 0x5d8bf5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d8bf8:;
  // 0x5d8bf8: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5d8bfb: cmp esi, 0x71e1ac
  { uint32_t a=esi, b=0x71e1acu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8c01: jl 0x5d8b75
  if (((int32_t)fa<(int32_t)fb)) goto L_005d8b75;
  // 0x5d8c07: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5d8c09: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005d8c10:;
  // 0x5d8c10: mov eax, dword ptr [esi*4 + 0x71e1ac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x71e1acu)));
  // 0x5d8c17: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5d8c19: and edx, 0xfff
  { uint32_t r=edx&0xfffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d8c1f: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5d8c23: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5d8c27: shr eax, 0xc
  { uint32_t n=0xcu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5d8c2a: and eax, 0xfff
  { uint32_t r=eax&0xfffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d8c2f: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5d8c33: fsubr dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=v-y1; }
  // 0x5d8c37: fmul dword ptr [0x692688]
  { double v=(double)rt_f32(R32((uint32_t)(0x692688u))); y1=y1*v; }
  // 0x5d8c3d: fild dword ptr [esp + 0x18]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5d8c41: fsubr dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=v-y2; }
  // 0x5d8c45: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5d8c47: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x5d8c49: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5d8c4b: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x5d8c4d: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5d8c4f: fcomp dword ptr [0x68f040]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f040u))); rt_fcom(c, y3, v); (void)0; }
  // 0x5d8c55: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5d8c57: fstp st(0)
  y2=y2; (void)0;
  // 0x5d8c59: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d8c5c: fstp st(0)
  y1=y1; (void)0;
  // 0x5d8c5e: jnp 0x5d8cf6
  if (!pf) goto L_005d8cf6;
  // 0x5d8c64: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5d8c65: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8c68: jl 0x5d8c10
  if (((int32_t)fa<(int32_t)fb)) goto L_005d8c10;
  // 0x5d8c6a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d8c6b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d8c6c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d8c6e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d8c6f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8c72: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005d8c73:;
  // 0x5d8c73: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d8c75: mov cl, byte ptr [esi*4 + 0x71e1b4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi*4u+0x71e1b4u)))&0xffu);
  // 0x5d8c7c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d8c7d: call 0x60c5a0
  esp-=4; W32(esp,0x5d8c82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c5a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8c82: movsx edx, word ptr [esi*4 + 0x71e1b4]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi*4u+0x71e1b4u)));
  // 0x5d8c8a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d8c8b: call 0x60c5f0
  esp-=4; W32(esp,0x5d8c90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8c90: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8c93: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d8c95: je 0x5d8cb1
  if ((fr==0)) goto L_005d8cb1;
  // 0x5d8c97: mov word ptr [0xbcbfcc], 0x53
  W16((uint32_t)(0xbcbfccu),0x53u);
  // 0x5d8ca0: call 0x5faad0
  esp-=4; W32(esp,0x5d8ca5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8ca5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d8ca6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d8ca7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5d8cac: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d8cad: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8cb0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005d8cb1:;
  // 0x5d8cb1: movsx eax, word ptr [esi*4 + 0x71e1b4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi*4u+0x71e1b4u)));
  // 0x5d8cb9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d8cba: call 0x60c5c0
  esp-=4; W32(esp,0x5d8cbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c5c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8cbf: mov cx, word ptr [esi*4 + 0x71e1b6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi*4u+0x71e1b6u)))&0xffffu);
  // 0x5d8cc7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8cc8: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d8ccd: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x5d8ccf: mov word ptr [0xbcbfcc], cx
  W16((uint32_t)(0xbcbfccu),(ecx&0xffffu));
  // 0x5d8cd6: call 0x46cd50
  esp-=4; W32(esp,0x5d8cdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8cdb: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5d8cdd: call 0x60b360
  esp-=4; W32(esp,0x5d8ce2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8ce2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8ce5: call 0x5faad0
  esp-=4; W32(esp,0x5d8ceau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8cea: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d8ceb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d8cec: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5d8cf1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d8cf2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8cf5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005d8cf6:;
  // 0x5d8cf6: cmp byte ptr [esi*4 + 0x71e1af], bl
  { uint32_t a=R8((uint32_t)(esi*4u+0x71e1afu)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8cfd: jne 0x5d8db0
  if ((fa!=fb)) goto L_005d8db0;
  // 0x5d8d03: call 0x5d7f90
  esp-=4; W32(esp,0x5d8d08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d7f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8d08: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5d8d0a: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8d0c: mov byte ptr [0xbcbfd9], bl
  W8((uint32_t)(0xbcbfd9u),(ebx&0xffu));
  // 0x5d8d12: jl 0x5d8d9a
  if (((int32_t)fa<(int32_t)fb)) goto L_005d8d9a;
  // 0x5d8d18: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d8d1a: mov al, byte ptr [edi*4 + 0x71e1b4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi*4u+0x71e1b4u)))&0xffu);
  // 0x5d8d21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d8d22: call 0x60c5a0
  esp-=4; W32(esp,0x5d8d27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c5a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8d27: movsx ecx, word ptr [edi*4 + 0x71e1b4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi*4u+0x71e1b4u)));
  // 0x5d8d2f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d8d30: call 0x60c5f0
  esp-=4; W32(esp,0x5d8d35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8d35: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8d38: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d8d3a: je 0x5d8d56
  if ((fr==0)) goto L_005d8d56;
  // 0x5d8d3c: mov word ptr [0xbcbfcc], 0x53
  W16((uint32_t)(0xbcbfccu),0x53u);
  // 0x5d8d45: call 0x5faad0
  esp-=4; W32(esp,0x5d8d4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8d4a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d8d4b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d8d4c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5d8d51: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d8d52: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8d55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005d8d56:;
  // 0x5d8d56: movsx edx, word ptr [edi*4 + 0x71e1b4]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi*4u+0x71e1b4u)));
  // 0x5d8d5e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d8d5f: call 0x60c5c0
  esp-=4; W32(esp,0x5d8d64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c5c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8d64: mov ax, word ptr [edi*4 + 0x71e1b6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi*4u+0x71e1b6u)))&0xffffu);
  // 0x5d8d6c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8d6d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d8d72: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x5d8d74: mov word ptr [0xbcbfcc], ax
  W16((uint32_t)(0xbcbfccu),(eax&0xffffu));
  // 0x5d8d7a: call 0x46cd50
  esp-=4; W32(esp,0x5d8d7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8d7f: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5d8d81: call 0x60b360
  esp-=4; W32(esp,0x5d8d86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8d86: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8d89: call 0x5faad0
  esp-=4; W32(esp,0x5d8d8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005d8d8e:;
  // 0x5d8d8e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d8d8f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d8d90: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5d8d95: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d8d96: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8d99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005d8d9a:;
  // 0x5d8d9a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8d9b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d8da0: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5d8da2: call 0x46cd50
  esp-=4; W32(esp,0x5d8da7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8da7: mov cl, byte ptr [0xbcbfd9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbfd9u)))&0xffu);
  // 0x5d8dad: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d8db0:;
  // 0x5d8db0: cmp byte ptr [esi*4 + 0x71e1af], 0xff
  { uint32_t a=R8((uint32_t)(esi*4u+0x71e1afu)), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8db8: jne 0x5d8de3
  if ((fa!=fb)) goto L_005d8de3;
  // 0x5d8dba: cmp cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8dbc: je 0x5d8de3
  if ((fa==fb)) goto L_005d8de3;
  // 0x5d8dbe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8dbf: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d8dc4: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5d8dc6: call 0x46cd50
  esp-=4; W32(esp,0x5d8dcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8dcb: mov al, byte ptr [0xbcbfd9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbfd9u)))&0xffu);
  // 0x5d8dd0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8dd3: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d8dd5: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x5d8dd8: mov byte ptr [0xbcbfd9], al
  W8((uint32_t)(0xbcbfd9u),(eax&0xffu));
  // 0x5d8ddd: mov byte ptr [ecx + 0xbcc00c], bl
  W8((uint32_t)(ecx+0xbcc00cu),(ebx&0xffu));
L_005d8de3:;
  // 0x5d8de3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d8de4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d8de5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d8de7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d8de8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8deb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005d8e80(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d8e80: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8e81: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d8e82: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d8e83: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d8e85: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d8e87: call 0x5faad0
  esp-=4; W32(esp,0x5d8e8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8e8c: call 0x60d8e0
  esp-=4; W32(esp,0x5d8e91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5d8e91: fadd dword ptr [0xbcbfd4]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcbfd4u))); y1=y1+v; }
  // 0x5d8e97: fstp dword ptr [0xbcbfd4]
  W32((uint32_t)(0xbcbfd4u), rt_u32f((float)y1)); (void)0;
  // 0x5d8e9d: call 0x5f1b50
  esp-=4; W32(esp,0x5d8ea2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005d8ea2:;
  // 0x5d8ea2: call 0x5f1bc0
  esp-=4; W32(esp,0x5d8ea7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8ea7: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8eaa: ja 0x5d8ea2
  if ((fa>fb)) goto L_005d8ea2;
  // 0x5d8eac: movzx eax, byte ptr [eax + 0x5d921c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5d921cu)));
  // 0x5d8eb3: jmp dword ptr [eax*4 + 0x5d91f4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5d91f4u)); switch (t) { case 0x5d8ea2u: goto L_005d8ea2; case 0x5d8ebau: goto L_005d8eba; case 0x5d8f88u: goto L_005d8f88; case 0x5d8fedu: goto L_005d8fed; case 0x5d9020u: goto L_005d9020; case 0x5d910fu: goto L_005d910f; case 0x5d9179u: goto L_005d9179; case 0x5d9185u: goto L_005d9185; case 0x5d9193u: goto L_005d9193; case 0x5d91b0u: goto L_005d91b0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005d8eba:;
  // 0x5d8eba: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d8ebc: mov byte ptr [0xbcbfd8], bl
  W8((uint32_t)(0xbcbfd8u),(ebx&0xffu));
  // 0x5d8ec2: call 0x60d980
  esp-=4; W32(esp,0x5d8ec7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8ec7: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5d8ec9: call 0x60c6a0
  esp-=4; W32(esp,0x5d8eceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8ece: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8ed1: call 0x5f12c0
  esp-=4; W32(esp,0x5d8ed6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f12c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8ed6: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8ed8: je 0x5d8ee4
  if ((fa==fb)) goto L_005d8ee4;
  // 0x5d8eda: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8edd: je 0x5d8ee4
  if ((fa==fb)) goto L_005d8ee4;
  // 0x5d8edf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8ee0: push 0x6e
  { uint32_t v=0x6eu; esp-=4; W32(esp,v); }
  // 0x5d8ee2: jmp 0x5d8ee7
  goto L_005d8ee7;
L_005d8ee4:;
  // 0x5d8ee4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8ee5: push 0x70
  { uint32_t v=0x70u; esp-=4; W32(esp,v); }
L_005d8ee7:;
  // 0x5d8ee7: call 0x4dc560
  esp-=4; W32(esp,0x5d8eecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8eec: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8eef: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d8ef4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5d8ef6: call 0x4644d0
  esp-=4; W32(esp,0x5d8efbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8efb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8efe: call 0x58fe70
  esp-=4; W32(esp,0x5d8f03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058fe70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8f03: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d8f05: je 0x5d8f10
  if ((fr==0)) goto L_005d8f10;
  // 0x5d8f07: mov byte ptr [0xbcbff8], 1
  W8((uint32_t)(0xbcbff8u),0x1u);
  // 0x5d8f0e: jmp 0x5d8f23
  goto L_005d8f23;
L_005d8f10:;
  // 0x5d8f10: call 0x60c470
  esp-=4; W32(esp,0x5d8f15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8f15: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d8f17: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5d8f1a: add cl, 3
  { uint32_t a=(ecx&0xffu), b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d8f1d: mov byte ptr [0xbcbff8], cl
  W8((uint32_t)(0xbcbff8u),(ecx&0xffu));
L_005d8f23:;
  // 0x5d8f23: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8f24: call 0x60c650
  esp-=4; W32(esp,0x5d8f29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8f29: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5d8f2b: call 0x60c6a0
  esp-=4; W32(esp,0x5d8f30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8f30: call 0x5faad0
  esp-=4; W32(esp,0x5d8f35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8f35: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d8f37: mov dword ptr [0xbcbfd4], 0
  W32((uint32_t)(0xbcbfd4u),0x0u);
  // 0x5d8f41: call 0x60c360
  esp-=4; W32(esp,0x5d8f46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8f46: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d8f48: call 0x60c3d0
  esp-=4; W32(esp,0x5d8f4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c3d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8f4d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8f50: mov byte ptr [0xbcc000], bl
  W8((uint32_t)(0xbcc000u),(ebx&0xffu));
  // 0x5d8f56: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x5d8f5b: jmp 0x5d8f60
  goto L_005d8f60;
L_005d8f60:;
  // 0x5d8f60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d8f61: call 0x60c340
  esp-=4; W32(esp,0x5d8f66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8f66: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8f69: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d8f6b: je 0x5d8f73
  if ((fr==0)) goto L_005d8f73;
  // 0x5d8f6d: inc byte ptr [0xbcc000]
  { uint32_t r=(R8((uint32_t)(0xbcc000u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(0xbcc000u),r); }
L_005d8f73:;
  // 0x5d8f73: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5d8f74: cmp esi, 0xd
  { uint32_t a=esi, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8f77: jl 0x5d8f60
  if (((int32_t)fa<(int32_t)fb)) goto L_005d8f60;
  // 0x5d8f79: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5d8f7b: call 0x5f1b70
  esp-=4; W32(esp,0x5d8f80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8f80: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8f83: jmp 0x5d8ea2
  goto L_005d8ea2;
L_005d8f88:;
  // 0x5d8f88: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d8f8a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8f8b: call 0x5ff1c0
  esp-=4; W32(esp,0x5d8f90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8f90: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8f93: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d8f95: je 0x5d91c3
  if ((fr==0)) goto L_005d91c3;
  // 0x5d8f9b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d8f9d: call 0x464480
  esp-=4; W32(esp,0x5d8fa2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8fa2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8fa5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d8fa7: je 0x5d91c3
  if ((fr==0)) goto L_005d91c3;
  // 0x5d8fad: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8fae: call 0x46b990
  esp-=4; W32(esp,0x5d8fb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8fb3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8fb6: cmp eax, 0x2712
  { uint32_t a=eax, b=0x2712u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d8fbb: je 0x5d8fd2
  if ((fa==fb)) goto L_005d8fd2;
  // 0x5d8fbd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d8fbf: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d8fc4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8fc5: push 0x2712
  { uint32_t v=0x2712u; esp-=4; W32(esp,v); }
  // 0x5d8fca: call 0x46db60
  esp-=4; W32(esp,0x5d8fcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046db60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8fcf: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d8fd2:;
  // 0x5d8fd2: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d8fd7: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5d8fd9: call 0x4644d0
  esp-=4; W32(esp,0x5d8fdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8fde: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5d8fe0: call 0x5f1b70
  esp-=4; W32(esp,0x5d8fe5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8fe5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d8fe8: jmp 0x5d8ea2
  goto L_005d8ea2;
L_005d8fed:;
  // 0x5d8fed: call 0x5d7620
  esp-=4; W32(esp,0x5d8ff2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d7620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8ff2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8ff3: call 0x5d80c0
  esp-=4; W32(esp,0x5d8ff8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d80c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8ff8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d8ff9: call 0x5d83e0
  esp-=4; W32(esp,0x5d8ffeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d83e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d8ffe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d9000: call 0x5d8760
  esp-=4; W32(esp,0x5d9005u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d8760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9005: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d9008: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d900b: jne 0x5d916f
  if ((fa!=fb)) goto L_005d916f;
  // 0x5d9011: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x5d9013: call 0x5f1b70
  esp-=4; W32(esp,0x5d9018u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9018: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d901b: jmp 0x5d8ea2
  goto L_005d8ea2;
L_005d9020:;
  // 0x5d9020: call 0x5d7620
  esp-=4; W32(esp,0x5d9025u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d7620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9025: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d9027: call 0x5d80c0
  esp-=4; W32(esp,0x5d902cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d80c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d902c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d902f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d9031: call 0x5d7bc0
  esp-=4; W32(esp,0x5d9036u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d7bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9036: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x5d9039: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d903c: ja 0x5d91c3
  if ((fa>fb)) goto L_005d91c3;
  // 0x5d9042: jmp dword ptr [eax*4 + 0x5d9230]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5d9230u)); switch (t) { case 0x5d9049u: goto L_005d9049; case 0x5d9066u: goto L_005d9066; case 0x5d908eu: goto L_005d908e; case 0x5d90c8u: goto L_005d90c8; case 0x5d90d2u: goto L_005d90d2; case 0x5d90e5u: goto L_005d90e5; case 0x5d90efu: goto L_005d90ef; case 0x5d90f9u: goto L_005d90f9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005d9049:;
  // 0x5d9049: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d904b: call 0x60c650
  esp-=4; W32(esp,0x5d9050u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9050: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d9053: call 0x5d7ce0
  esp-=4; W32(esp,0x5d9058u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d7ce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9058: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d905a: je 0x5d9066
  if ((fr==0)) goto L_005d9066;
  // 0x5d905c: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5d905e: call 0x60c670
  esp-=4; W32(esp,0x5d9063u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9063: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d9066:;
  // 0x5d9066: call 0x60c370
  esp-=4; W32(esp,0x5d906bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d906b: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5d906e: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d9071: jl 0x5d9078
  if (((int32_t)fa<(int32_t)fb)) goto L_005d9078;
  // 0x5d9073: mov eax, 4
  eax=(uint32_t)(0x4u);
L_005d9078:;
  // 0x5d9078: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d907a: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x5d907c: mov byte ptr [0xbcbff8], al
  W8((uint32_t)(0xbcbff8u),(eax&0xffu));
  // 0x5d9081: call 0x5f1b70
  esp-=4; W32(esp,0x5d9086u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9086: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d9089: jmp 0x5d91c3
  goto L_005d91c3;
L_005d908e:;
  // 0x5d908e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d9090: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d9091: call 0x590f90
  esp-=4; W32(esp,0x5d9096u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00590f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9096: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5d9098: call 0x60b330
  esp-=4; W32(esp,0x5d909du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d909d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d90a0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d90a2: je 0x5d90ab
  if ((fr==0)) goto L_005d90ab;
  // 0x5d90a4: or dword ptr [0x715d0c0], 0x40
  { uint32_t r=R32((uint32_t)(0x715d0c0u))|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d0c0u),r); }
L_005d90ab:;
  // 0x5d90ab: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5d90ad: call 0x60b300
  esp-=4; W32(esp,0x5d90b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d90b2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d90b4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d90b6: call 0x46b8e0
  esp-=4; W32(esp,0x5d90bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d90bb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d90be: mov edi, 2
  edi=(uint32_t)(0x2u);
  // 0x5d90c3: jmp 0x5d91c3
  goto L_005d91c3;
L_005d90c8:;
  // 0x5d90c8: mov edi, 5
  edi=(uint32_t)(0x5u);
  // 0x5d90cd: jmp 0x5d91c3
  goto L_005d91c3;
L_005d90d2:;
  // 0x5d90d2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d90d3: call 0x5e3110
  esp-=4; W32(esp,0x5d90d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e3110(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d90d8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d90db: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5d90e0: jmp 0x5d91c3
  goto L_005d91c3;
L_005d90e5:;
  // 0x5d90e5: mov edi, 3
  edi=(uint32_t)(0x3u);
  // 0x5d90ea: jmp 0x5d91c3
  goto L_005d91c3;
L_005d90ef:;
  // 0x5d90ef: mov edi, 6
  edi=(uint32_t)(0x6u);
  // 0x5d90f4: jmp 0x5d91c3
  goto L_005d91c3;
L_005d90f9:;
  // 0x5d90f9: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5d90fb: mov byte ptr [0xbcbfbc], 1
  W8((uint32_t)(0xbcbfbcu),0x1u);
  // 0x5d9102: call 0x5f1b70
  esp-=4; W32(esp,0x5d9107u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9107: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d910a: jmp 0x5d91c3
  goto L_005d91c3;
L_005d910f:;
  // 0x5d910f: call 0x5d7620
  esp-=4; W32(esp,0x5d9114u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d7620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9114: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d9115: call 0x5d80c0
  esp-=4; W32(esp,0x5d911au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d80c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d911a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d911b: call 0x5d8760
  esp-=4; W32(esp,0x5d9120u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d8760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9120: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d9122: call 0x5d83e0
  esp-=4; W32(esp,0x5d9127u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d83e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9127: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d912a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d912b: je 0x5d9159
  if (zf) goto L_005d9159;
  // 0x5d912d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d912e: jne 0x5d91c3
  if (!zf) goto L_005d91c3;
  // 0x5d9134: call 0x60c660
  esp-=4; W32(esp,0x5d9139u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9139: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d913b: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5d913e: add dl, 3
  { uint32_t a=(edx&0xffu), b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d9141: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d9142: mov byte ptr [0xbcbff8], dl
  W8((uint32_t)(0xbcbff8u),(edx&0xffu));
  // 0x5d9148: call 0x60c650
  esp-=4; W32(esp,0x5d914du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d914d: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5d914f: call 0x5f1b70
  esp-=4; W32(esp,0x5d9154u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9154: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d9157: jmp 0x5d91c3
  goto L_005d91c3;
L_005d9159:;
  // 0x5d9159: call 0x60c3e0
  esp-=4; W32(esp,0x5d915eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d915e: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5d9160: mov byte ptr [0xbcbff8], al
  W8((uint32_t)(0xbcbff8u),(eax&0xffu));
  // 0x5d9165: call 0x5f1b70
  esp-=4; W32(esp,0x5d916au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d916a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d916d: jmp 0x5d91c3
  goto L_005d91c3;
L_005d916f:;
  // 0x5d916f: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d9172: jne 0x5d91c3
  if ((fa!=fb)) goto L_005d91c3;
  // 0x5d9174: jmp 0x5d9066
  goto L_005d9066;
L_005d9179:;
  // 0x5d9179: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x5d917b: call 0x5f1b70
  esp-=4; W32(esp,0x5d9180u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9180: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d9183: jmp 0x5d91c3
  goto L_005d91c3;
L_005d9185:;
  // 0x5d9185: call 0x5d7620
  esp-=4; W32(esp,0x5d918au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d7620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d918a: call 0x5d7540
  esp-=4; W32(esp,0x5d918fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d7540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d918f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5d9191: jmp 0x5d91c3
  goto L_005d91c3;
L_005d9193:;
  // 0x5d9193: call 0x5d7620
  esp-=4; W32(esp,0x5d9198u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d7620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9198: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d919d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5d919f: call 0x4644d0
  esp-=4; W32(esp,0x5d91a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d91a4: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5d91a6: call 0x5f1b70
  esp-=4; W32(esp,0x5d91abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d91ab: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d91ae: jmp 0x5d91c3
  goto L_005d91c3;
L_005d91b0:;
  // 0x5d91b0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d91b2: call 0x464480
  esp-=4; W32(esp,0x5d91b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d91b7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d91ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d91bc: je 0x5d91c3
  if ((fr==0)) goto L_005d91c3;
  // 0x5d91be: mov edi, 9
  edi=(uint32_t)(0x9u);
L_005d91c3:;
  // 0x5d91c3: call 0x5f1bc0
  esp-=4; W32(esp,0x5d91c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d91c8: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d91cb: jl 0x5d91e8
  if (((int32_t)fa<(int32_t)fb)) goto L_005d91e8;
  // 0x5d91cd: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d91d0: jg 0x5d91e8
  if (((int32_t)fa>(int32_t)fb)) goto L_005d91e8;
  // 0x5d91d2: push 0x41a00000
  { uint32_t v=0x41a00000u; esp-=4; W32(esp,v); }
  // 0x5d91d7: call 0x60d9c0
  esp-=4; W32(esp,0x5d91dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d91dc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d91df: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d91e1: je 0x5d91e8
  if ((fr==0)) goto L_005d91e8;
  // 0x5d91e3: mov edi, 6
  edi=(uint32_t)(0x6u);
L_005d91e8:;
  // 0x5d91e8: call 0x5f1b60
  esp-=4; W32(esp,0x5d91edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d91ed: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5d91ef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d91f0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d91f1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d91f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005d9260(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d9260: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d9261: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5d9263: call 0x5f1b50
  esp-=4; W32(esp,0x5d9268u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9268: call 0x5f1bc0
  esp-=4; W32(esp,0x5d926du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d926d: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d9270: ja 0x5d9446
  if ((fa>fb)) goto L_005d9446;
  // 0x5d9276: jmp dword ptr [eax*4 + 0x5d9450]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5d9450u)); switch (t) { case 0x5d927du: goto L_005d927d; case 0x5d92d6u: goto L_005d92d6; case 0x5d92f2u: goto L_005d92f2; case 0x5d933cu: goto L_005d933c; case 0x5d93beu: goto L_005d93be; case 0x5d941bu: goto L_005d941b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005d927d:;
  // 0x5d927d: call 0x4dd270
  esp-=4; W32(esp,0x5d9282u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9282: push 0x43e58000
  { uint32_t v=0x43e58000u; esp-=4; W32(esp,v); }
  // 0x5d9287: push 0x44000000
  { uint32_t v=0x44000000u; esp-=4; W32(esp,v); }
  // 0x5d928c: push 0x42f80000
  { uint32_t v=0x42f80000u; esp-=4; W32(esp,v); }
  // 0x5d9291: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d9293: call 0x4dcdc0
  esp-=4; W32(esp,0x5d9298u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dcdc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9298: mov word ptr [0xbcbfcc], 0xffff
  W16((uint32_t)(0xbcbfccu),0xffffu);
  // 0x5d92a1: mov dword ptr [0xbcbff4], 0
  W32((uint32_t)(0xbcbff4u),0x0u);
  // 0x5d92ab: mov byte ptr [0xbcbfd9], 0
  W8((uint32_t)(0xbcbfd9u),0x0u);
  // 0x5d92b2: call 0x5d7620
  esp-=4; W32(esp,0x5d92b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d7620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d92b7: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d92bc: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5d92be: call 0x4644d0
  esp-=4; W32(esp,0x5d92c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d92c3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d92c5: call 0x5f1b70
  esp-=4; W32(esp,0x5d92cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d92ca: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d92cd: call 0x5f1b60
  esp-=4; W32(esp,0x5d92d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d92d2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d92d4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d92d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005d92d6:;
  // 0x5d92d6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d92d8: push 0x6a
  { uint32_t v=0x6au; esp-=4; W32(esp,v); }
  // 0x5d92da: call 0x4dc560
  esp-=4; W32(esp,0x5d92dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d92df: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d92e1: call 0x5f1b70
  esp-=4; W32(esp,0x5d92e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d92e6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d92e9: call 0x5f1b60
  esp-=4; W32(esp,0x5d92eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d92ee: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d92f0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d92f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005d92f2:;
  // 0x5d92f2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d92f4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d92f6: call 0x5ff1c0
  esp-=4; W32(esp,0x5d92fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d92fb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d92fe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d9300: je 0x5d9446
  if ((fr==0)) goto L_005d9446;
  // 0x5d9306: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d9308: call 0x464480
  esp-=4; W32(esp,0x5d930du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d930d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d9310: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d9312: je 0x5d9446
  if ((fr==0)) goto L_005d9446;
  // 0x5d9318: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5d931a: call 0x5f1b70
  esp-=4; W32(esp,0x5d931fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d931f: call 0x402ed0
  esp-=4; W32(esp,0x5d9324u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9324: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d9329: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5d932b: call 0x4644d0
  esp-=4; W32(esp,0x5d9330u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9330: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d9333: call 0x5f1b60
  esp-=4; W32(esp,0x5d9338u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9338: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d933a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d933b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005d933c:;
  // 0x5d933c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d933e: call 0x4129d0
  esp-=4; W32(esp,0x5d9343u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004129d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9343: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d9345: call 0x5d78c0
  esp-=4; W32(esp,0x5d934au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d78c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d934a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d934d: call 0x4dd2f0
  esp-=4; W32(esp,0x5d9352u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd2f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9352: call 0x5d89d0
  esp-=4; W32(esp,0x5d9357u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d89d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9357: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d9359: je 0x5d9446
  if ((fr==0)) goto L_005d9446;
  // 0x5d935f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d9361: mov ax, word ptr [0xbcbfcc]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0xbcbfccu)))&0xffffu);
  // 0x5d9367: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d936b: je 0x5d939f
  if ((fa==fb)) goto L_005d939f;
  // 0x5d936d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d936e: call 0x4968f0
  esp-=4; W32(esp,0x5d9373u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9373: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d9374: call 0x5fe770
  esp-=4; W32(esp,0x5d9379u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9379: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5d937b: call 0x5f1b70
  esp-=4; W32(esp,0x5d9380u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9380: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d9383: mov word ptr [0xbcbfcc], 0xffff
  W16((uint32_t)(0xbcbfccu),0xffffu);
  // 0x5d938c: mov dword ptr [0xbcbfe4], 0x3f800000
  W32((uint32_t)(0xbcbfe4u),0x3f800000u);
  // 0x5d9396: call 0x5f1b60
  esp-=4; W32(esp,0x5d939bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d939b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d939d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d939e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005d939f:;
  // 0x5d939f: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d93a4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5d93a6: call 0x4644d0
  esp-=4; W32(esp,0x5d93abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d93ab: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5d93ad: call 0x5f1b70
  esp-=4; W32(esp,0x5d93b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d93b2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d93b5: call 0x5f1b60
  esp-=4; W32(esp,0x5d93bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d93ba: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d93bc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d93bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005d93be:;
  // 0x5d93be: fld dword ptr [0xbcbfe4]
  y1=((double)rt_f32(R32((uint32_t)(0xbcbfe4u))));
  // 0x5d93c4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5d93ca: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5d93cc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d93cf: jne 0x5d93ec
  if ((fr!=0)) goto L_005d93ec;
  // 0x5d93d1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d93d3: call 0x4129d0
  esp-=4; W32(esp,0x5d93d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004129d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d93d8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d93db: call 0x60d8e0
  esp-=4; W32(esp,0x5d93e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5d93e0: fsubr dword ptr [0xbcbfe4]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcbfe4u))); y1=v-y1; }
  // 0x5d93e6: fstp dword ptr [0xbcbfe4]
  W32((uint32_t)(0xbcbfe4u), rt_u32f((float)y1)); (void)0;
L_005d93ec:;
  // 0x5d93ec: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x5d93f1: call 0x5d78c0
  esp-=4; W32(esp,0x5d93f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d78c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d93f6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d93f9: call 0x5fa510
  esp-=4; W32(esp,0x5d93feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d93fe: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d9401: je 0x5d9446
  if ((fa==fb)) goto L_005d9446;
  // 0x5d9403: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5d9405: call 0x5f1b70
  esp-=4; W32(esp,0x5d940au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d940a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d940d: call 0x402ed0
  esp-=4; W32(esp,0x5d9412u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9412: call 0x5f1b60
  esp-=4; W32(esp,0x5d9417u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9417: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d9419: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d941a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005d941b:;
  // 0x5d941b: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5d941d: call 0x60b330
  esp-=4; W32(esp,0x5d9422u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9422: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d9425: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d9427: je 0x5d9441
  if ((fr==0)) goto L_005d9441;
  // 0x5d9429: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5d942b: call 0x60b300
  esp-=4; W32(esp,0x5d9430u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d9430: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d9433: mov esi, 8
  esi=(uint32_t)(0x8u);
  // 0x5d9438: call 0x5f1b60
  esp-=4; W32(esp,0x5d943du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d943d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d943f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d9440: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005d9441:;
  // 0x5d9441: mov esi, 4
  esi=(uint32_t)(0x4u);
L_005d9446:;
  // 0x5d9446: call 0x5f1b60
  esp-=4; W32(esp,0x5d944bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d944b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d944d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d944e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005d9470(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d9470: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d9471: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d9472: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d9473: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d9475: call 0x5f1b50
  esp-=4; W32(esp,0x5d947au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d947a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005d9480:;
  // 0x5d9480: call 0x5f1bc0
  esp-=4; W32(esp,0x5d9485u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9485: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d9488: ja 0x5d9480
  if ((fa>fb)) goto L_005d9480;
  // 0x5d948a: jmp dword ptr [eax*4 + 0x5d9694]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5d9694u)); switch (t) { case 0x5d9491u: goto L_005d9491; case 0x5d94b7u: goto L_005d94b7; case 0x5d94e0u: goto L_005d94e0; case 0x5d94ecu: goto L_005d94ec; case 0x5d94fdu: goto L_005d94fd; case 0x5d950eu: goto L_005d950e; case 0x5d9515u: goto L_005d9515; case 0x5d9524u: goto L_005d9524; case 0x5d954eu: goto L_005d954e; case 0x5d9555u: goto L_005d9555; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005d9491:;
  // 0x5d9491: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d9493: call 0x60b360
  esp-=4; W32(esp,0x5d9498u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9498: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d949b: mov dword ptr [0xbcbfc0], eax
  W32((uint32_t)(0xbcbfc0u),eax);
  // 0x5d94a0: mov dword ptr [0xbcbfc4], eax
  W32((uint32_t)(0xbcbfc4u),eax);
  // 0x5d94a5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d94a7: mov word ptr [0xbcbfc8], ax
  W16((uint32_t)(0xbcbfc8u),(eax&0xffffu));
  // 0x5d94ad: call 0x5d71f0
  esp-=4; W32(esp,0x5d94b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d71f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d94b2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d94b5: jmp 0x5d9480
  goto L_005d9480;
L_005d94b7:;
  // 0x5d94b7: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5d94b9: call 0x496890
  esp-=4; W32(esp,0x5d94beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496890(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d94be: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d94c1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d94c3: je 0x5d955c
  if ((fr==0)) goto L_005d955c;
  // 0x5d94c9: mov al, byte ptr [0xbcbfd8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcbfd8u)))&0xffu);
  // 0x5d94ce: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d94d0: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d94d2: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5d94d5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d94d6: call 0x5d71f0
  esp-=4; W32(esp,0x5d94dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d71f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d94db: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d94de: jmp 0x5d9480
  goto L_005d9480;
L_005d94e0:;
  // 0x5d94e0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d94e2: call 0x5d71f0
  esp-=4; W32(esp,0x5d94e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d71f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d94e7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d94ea: jmp 0x5d9480
  goto L_005d9480;
L_005d94ec:;
  // 0x5d94ec: mov edi, 0x50
  edi=(uint32_t)(0x50u);
  // 0x5d94f1: mov esi, 0x6d
  esi=(uint32_t)(0x6du);
  // 0x5d94f6: call 0x5d7d30
  esp-=4; W32(esp,0x5d94fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d7d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d94fb: jmp 0x5d955c
  goto L_005d955c;
L_005d94fd:;
  // 0x5d94fd: mov edi, 0x51
  edi=(uint32_t)(0x51u);
  // 0x5d9502: mov esi, 0x6d
  esi=(uint32_t)(0x6du);
  // 0x5d9507: call 0x5d7d30
  esp-=4; W32(esp,0x5d950cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d7d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d950c: jmp 0x5d955c
  goto L_005d955c;
L_005d950e:;
  // 0x5d950e: call 0x5d7290
  esp-=4; W32(esp,0x5d9513u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d7290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9513: jmp 0x5d955c
  goto L_005d955c;
L_005d9515:;
  // 0x5d9515: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d9518: mov esi, 0x73
  esi=(uint32_t)(0x73u);
  // 0x5d951d: call 0x5d7d30
  esp-=4; W32(esp,0x5d9522u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d7d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9522: jmp 0x5d955c
  goto L_005d955c;
L_005d9524:;
  // 0x5d9524: call 0x5faad0
  esp-=4; W32(esp,0x5d9529u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9529: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d952b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d952d: mov byte ptr [0xbcbfd8], 0
  W8((uint32_t)(0xbcbfd8u),0x0u);
  // 0x5d9534: call 0x46b8e0
  esp-=4; W32(esp,0x5d9539u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9539: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d953b: call 0x46b9e0
  esp-=4; W32(esp,0x5d9540u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9540: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d9543: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d9545: je 0x5d955c
  if ((fr==0)) goto L_005d955c;
  // 0x5d9547: mov ebx, 7
  ebx=(uint32_t)(0x7u);
  // 0x5d954c: jmp 0x5d955c
  goto L_005d955c;
L_005d954e:;
  // 0x5d954e: call 0x5d8e80
  esp-=4; W32(esp,0x5d9553u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d8e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9553: jmp 0x5d955a
  goto L_005d955a;
L_005d9555:;
  // 0x5d9555: call 0x5d9260
  esp-=4; W32(esp,0x5d955au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d9260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005d955a:;
  // 0x5d955a: mov ebx, eax
  ebx=(uint32_t)(eax);
L_005d955c:;
  // 0x5d955c: lea eax, [ebx - 1]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x5d955f: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d9562: ja 0x5d95b3
  if ((fa>fb)) goto L_005d95b3;
  // 0x5d9564: jmp dword ptr [eax*4 + 0x5d96bc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5d96bcu)); switch (t) { case 0x5d956bu: goto L_005d956b; case 0x5d9572u: goto L_005d9572; case 0x5d95a4u: goto L_005d95a4; case 0x5d95c3u: goto L_005d95c3; case 0x5d95ddu: goto L_005d95dd; case 0x5d9608u: goto L_005d9608; case 0x5d9633u: goto L_005d9633; case 0x5d9658u: goto L_005d9658; case 0x5d9683u: goto L_005d9683; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005d956b:;
  // 0x5d956b: mov esi, 0xe
  esi=(uint32_t)(0xeu);
  // 0x5d9570: jmp 0x5d95e2
  goto L_005d95e2;
L_005d9572:;
  // 0x5d9572: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d9574: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x5d9579: call 0x60b300
  esp-=4; W32(esp,0x5d957eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d957e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d9583: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5d9585: call 0x4644d0
  esp-=4; W32(esp,0x5d958au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d958a: call 0x4969e0
  esp-=4; W32(esp,0x5d958fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004969e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d958f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5d9591: call 0x4b73b0
  esp-=4; W32(esp,0x5d9596u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b73b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9596: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d9599: call 0x5f1b60
  esp-=4; W32(esp,0x5d959eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d959e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d959f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d95a1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d95a2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d95a3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d95a4:;
  // 0x5d95a4: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x5d95a6: call 0x5f1b70
  esp-=4; W32(esp,0x5d95abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d95ab: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d95ae: call 0x5faad0
  esp-=4; W32(esp,0x5d95b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005d95b3:;
  // 0x5d95b3: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x5d95b8: call 0x5f1b60
  esp-=4; W32(esp,0x5d95bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d95bd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d95be: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d95c0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d95c1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d95c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d95c3:;
  // 0x5d95c3: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5d95c5: call 0x5f1b70
  esp-=4; W32(esp,0x5d95cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d95ca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d95cd: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x5d95d2: call 0x5f1b60
  esp-=4; W32(esp,0x5d95d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d95d7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d95d8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d95da: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d95db: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d95dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d95dd:;
  // 0x5d95dd: mov esi, 0x12
  esi=(uint32_t)(0x12u);
L_005d95e2:;
  // 0x5d95e2: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d95e7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5d95e9: call 0x4644d0
  esp-=4; W32(esp,0x5d95eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d95ee: call 0x4969e0
  esp-=4; W32(esp,0x5d95f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004969e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d95f3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d95f5: call 0x60b300
  esp-=4; W32(esp,0x5d95fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d95fa: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d95fd: call 0x5f1b60
  esp-=4; W32(esp,0x5d9602u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9602: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d9603: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d9605: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d9606: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d9607: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d9608:;
  // 0x5d9608: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d960d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5d960f: call 0x4644d0
  esp-=4; W32(esp,0x5d9614u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9614: call 0x4969e0
  esp-=4; W32(esp,0x5d9619u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004969e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9619: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5d961b: call 0x5f1b70
  esp-=4; W32(esp,0x5d9620u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9620: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d9623: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x5d9628: call 0x5f1b60
  esp-=4; W32(esp,0x5d962du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d962d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d962e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d9630: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d9631: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d9632: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d9633:;
  // 0x5d9633: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d9635: mov esi, 0xc
  esi=(uint32_t)(0xcu);
  // 0x5d963a: call 0x59c810
  esp-=4; W32(esp,0x5d963fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059c810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d963f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d9641: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d9643: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d9645: call 0x59c9c0
  esp-=4; W32(esp,0x5d964au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059c9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d964a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d964d: call 0x5f1b60
  esp-=4; W32(esp,0x5d9652u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9652: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d9653: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d9655: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d9656: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d9657: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d9658:;
  // 0x5d9658: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d965a: mov esi, 0x13
  esi=(uint32_t)(0x13u);
  // 0x5d965f: call 0x58fec0
  esp-=4; W32(esp,0x5d9664u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058fec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9664: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5d9669: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5d966b: call 0x4644d0
  esp-=4; W32(esp,0x5d9670u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9670: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d9673: call 0x4969e0
  esp-=4; W32(esp,0x5d9678u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004969e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9678: call 0x5f1b60
  esp-=4; W32(esp,0x5d967du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d967d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d967e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d9680: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d9681: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d9682: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d9683:;
  // 0x5d9683: mov esi, 0x1c
  esi=(uint32_t)(0x1cu);
  // 0x5d9688: call 0x5f1b60
  esp-=4; W32(esp,0x5d968du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d968d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d968e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d9690: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d9691: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d9692: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
