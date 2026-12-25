#include "x86rt.h"
#include "x86_funcs.h"

void F_0041ad43(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41ad43: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x41ad46: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41ad47: call 0x66205d
  esp-=4; W32(esp,0x41ad4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41ad4c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041ad4f(c); return;
}

void F_0041ad4f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41ad4f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ad51: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ad53: call 0x662070
  esp-=4; W32(esp,0x41ad58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41ad58: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x41ad5b: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x41ad5e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x41ad60: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41ad62: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x41ad65: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41ad67: jae 0x41adca
  if ((fa>=fb)) goto L_0041adca;
  // 0x41ad69: lea eax, [edx*4]
  eax=(uint32_t)((uint32_t)(edx*4u));
  // 0x41ad70: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x41ad73: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41ad75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ad76: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41ad77: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41ad79: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x41ad7c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41ad7d: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x41ad7f: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41ad81: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x41ad83: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x41ad86: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x41ad88: call 0x41a900
  esp-=4; W32(esp,0x41ad8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41ad8d: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x41ad90: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x41ad93: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x41ad96: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41ad97: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x41ad99: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x41ad9b: sar edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x41ad9e: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41ada0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ada1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41ada2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x41ada4: mov dword ptr [ebp - 4], 2
  W32((uint32_t)(ebp+0xfffffffcu),0x2u);
  // 0x41adab: call 0x41a960
  esp-=4; W32(esp,0x41adb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41adb0: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x41adb3: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x41adb6: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x41adb8: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x41adbb: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x41adbe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41adbf: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x41adc1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41adc2: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41adc4: sub esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x41adc6: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x41adc8: jmp 0x41ae27
  goto L_0041ae27;
L_0041adca:;
  // 0x41adca: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41adcb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41adcc: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41adce: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x41add0: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x41add3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41add4: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x41add7: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x41add9: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x41addb: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41addd: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x41addf: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x41ade2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x41ade4: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x41ade7: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x41adea: call 0x41a900
  esp-=4; W32(esp,0x41adefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41adef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41adf0: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x41adf3: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41adf5: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x41adf8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41adf9: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x41adfc: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x41adfe: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41ae00: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x41ae03: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41ae04: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x41ae06: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41ae08: lea edx, [ebp + 0xc]
  edx=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x41ae0b: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x41ae0e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41ae0f: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x41ae11: call 0x41a7c0
  esp-=4; W32(esp,0x41ae16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a7c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41ae16: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41ae19: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x41ae1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ae1d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41ae1e: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x41ae21: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41ae23: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41ae25: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_0041ae27:;
  // 0x41ae27: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x41ae2a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41ae2b: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41ae2d: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x41ae2f: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x41ae32: call 0x41a730
  esp-=4; W32(esp,0x41ae37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41ae37: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41ae3a: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x41ae3d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41ae3e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41ae3f: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x41ae46: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41ae47: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x41ae49: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41ae4a: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041ae50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41ae50: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x41ae52: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41ae54: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x41ae57: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x41ae5a: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x41ae5d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041aeb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41aeb0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41aeb1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x41aeb3: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x41aeb6: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41aeb8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41aeb9: jne 0x41aebf
  if ((fr!=0)) goto L_0041aebf;
  // 0x41aebb: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41aebd: jmp 0x41aec7
  goto L_0041aec7;
L_0041aebf:;
  // 0x41aebf: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x41aec2: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41aec4: sar ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_0041aec7:;
  // 0x41aec7: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41aec9: je 0x41aefb
  if ((fr==0)) goto L_0041aefb;
  // 0x41aecb: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x41aece: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41aed0: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x41aed3: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41aed5: jae 0x41aefb
  if ((fa>=fb)) goto L_0041aefb;
  // 0x41aed7: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41aedb: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41aedf: mov edi, dword ptr [esi + 8]
  edi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x41aee2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41aee3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41aee4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41aee5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41aee7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41aee8: call 0x41a860
  esp-=4; W32(esp,0x41aeedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41aeed: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41aef0: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x41aef3: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x41aef6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41aef7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41aef8: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041aefb:;
  // 0x41aefb: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41aeff: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x41af02: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41af03: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41af05: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41af06: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x41af08: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x41af0a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x41af0c: call 0x41abb0
  esp-=4; W32(esp,0x41af11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041abb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41af11: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41af12: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41af13: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041af20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41af20: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41af21: mov eax, dword ptr [0x72c7c0]
  eax=(uint32_t)(R32((uint32_t)(0x72c7c0u)));
  // 0x41af26: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41af27: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x41af29: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41af2a: call dword ptr [0x68a0f8]
  esp-=4; W32(esp,0x41af30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WaitForSingleObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41af30: mov esi, dword ptr [0x72c7bc]
  esi=(uint32_t)(R32((uint32_t)(0x72c7bcu)));
  // 0x41af36: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x41af39: mov ecx, dword ptr [esi + 0x72c7cc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x72c7ccu)));
  // 0x41af3f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41af41: je 0x41af72
  if ((fr==0)) goto L_0041af72;
  // 0x41af43: mov eax, dword ptr [esi + 0x72c7d0]
  eax=(uint32_t)(R32((uint32_t)(esi+0x72c7d0u)));
  // 0x41af49: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41af4b: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x41af4e: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41af53: jbe 0x41af72
  if ((fa<=fb)) goto L_0041af72;
  // 0x41af55: push 0x68ea28
  { uint32_t v=0x68ea28u; esp-=4; W32(esp,v); }
  // 0x41af5a: call 0x41b6a0
  esp-=4; W32(esp,0x41af5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41af5f: mov ecx, dword ptr [0x72c7c0]
  ecx=(uint32_t)(R32((uint32_t)(0x72c7c0u)));
  // 0x41af65: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41af68: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41af69: call dword ptr [0x68a0fc]
  esp-=4; W32(esp,0x41af6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ReleaseMutex(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41af6f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41af70: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x41af71: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041af72:;
  // 0x41af72: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41af73: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41af75: call 0x662062
  esp-=4; W32(esp,0x41af7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41af7a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x41af7c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41af7f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41af81: je 0x41afb4
  if ((fr==0)) goto L_0041afb4;
  // 0x41af83: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x41af85: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x41af87: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x41af89: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x41af8c: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x41af8f: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x41af92: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x41af95: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x41af98: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x41af9b: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41af9f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41afa0: call 0x66573b
  esp-=4; W32(esp,0x41afa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066573b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41afa5: mov dword ptr [edi + 0x10], eax
  W32((uint32_t)(edi+0x10u),eax);
  // 0x41afa8: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x41afac: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41afaf: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x41afb2: jmp 0x41afb6
  goto L_0041afb6;
L_0041afb4:;
  // 0x41afb4: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0041afb6:;
  // 0x41afb6: mov eax, dword ptr [esi + 0x72c7cc]
  eax=(uint32_t)(R32((uint32_t)(esi+0x72c7ccu)));
  // 0x41afbc: mov ecx, dword ptr [esi + 0x72c7d0]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x72c7d0u)));
  // 0x41afc2: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41afc4: mov dword ptr [esp + 8], edi
  W32((uint32_t)(esp+0x8u),edi);
  // 0x41afc8: je 0x41afd7
  if ((fa==fb)) goto L_0041afd7;
  // 0x41afca: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0041afd0:;
  // 0x41afd0: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41afd3: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41afd5: jne 0x41afd0
  if ((fa!=fb)) goto L_0041afd0;
L_0041afd7:;
  // 0x41afd7: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x41afdb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41afdc: lea ecx, [esi + 0x72c7c8]
  ecx=(uint32_t)((uint32_t)(esi+0x72c7c8u));
  // 0x41afe2: call 0x41aeb0
  esp-=4; W32(esp,0x41afe7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041aeb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41afe7: mov eax, dword ptr [0x72c7c0]
  eax=(uint32_t)(R32((uint32_t)(0x72c7c0u)));
  // 0x41afec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41afed: call dword ptr [0x68a0fc]
  esp-=4; W32(esp,0x41aff3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ReleaseMutex(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41aff3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41aff4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41aff5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x41aff6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b000: call 0x416950
  esp-=4; W32(esp,0x41b005u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b005: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41b007: jne 0x41b02d
  if ((fr!=0)) goto L_0041b02d;
  // 0x41b009: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41b00d: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41b011: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41b015: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41b016: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41b01a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41b01b: mov ecx, dword ptr [0x72c7a8]
  ecx=(uint32_t)(R32((uint32_t)(0x72c7a8u)));
  // 0x41b021: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41b022: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41b023: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41b024: call dword ptr [0x68a310]
  esp-=4; W32(esp,0x41b02au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_CallWindowProcA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b02a: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041b02d:;
  // 0x41b02d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x41b02e: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41b032: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41b033: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41b037: cmp esi, 0x84
  { uint32_t a=esi, b=0x84u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b03d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41b03e: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x41b042: ja 0x41b0ae
  if ((fa>fb)) goto L_0041b0ae;
  // 0x41b044: je 0x41b09a
  if ((fa==fb)) goto L_0041b09a;
  // 0x41b046: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b049: je 0x41b07c
  if ((fa==fb)) goto L_0041b07c;
  // 0x41b04b: cmp esi, 0x24
  { uint32_t a=esi, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b04e: je 0x41b061
  if ((fa==fb)) goto L_0041b061;
  // 0x41b050: cmp esi, 0x46
  { uint32_t a=esi, b=0x46u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b053: jne 0x41b0f8
  if ((fa!=fb)) goto L_0041b0f8;
L_0041b059:;
  // 0x41b059: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41b05a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41b05b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41b05d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41b05e: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041b061:;
  // 0x41b061: call 0x4168e0
  esp-=4; W32(esp,0x41b066u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004168e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b066: mov dword ptr [edi + 0x18], eax
  W32((uint32_t)(edi+0x18u),eax);
  // 0x41b069: call 0x4168f0
  esp-=4; W32(esp,0x41b06eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004168f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b06e: mov edx, dword ptr [edi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x41b071: mov dword ptr [edi + 0x1c], eax
  W32((uint32_t)(edi+0x1cu),eax);
  // 0x41b074: mov dword ptr [edi + 0x20], edx
  W32((uint32_t)(edi+0x20u),edx);
  // 0x41b077: mov dword ptr [edi + 0x24], eax
  W32((uint32_t)(edi+0x24u),eax);
  // 0x41b07a: jmp 0x41b0f8
  goto L_0041b0f8;
L_0041b07c:;
  // 0x41b07c: cmp di, 1
  { uint32_t a=(edi&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b080: jne 0x41b0f8
  if ((fa!=fb)) goto L_0041b0f8;
  // 0x41b082: mov ecx, dword ptr [0x72c7b4]
  ecx=(uint32_t)(R32((uint32_t)(0x72c7b4u)));
  // 0x41b088: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41b089: call dword ptr [0x68a34c]
  esp-=4; W32(esp,0x41b08fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_SetCursor(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b08f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41b090: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41b091: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x41b096: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41b097: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041b09a:;
  // 0x41b09a: call 0x416c90
  esp-=4; W32(esp,0x41b09fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b09f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41b0a1: je 0x41b0f8
  if ((fr==0)) goto L_0041b0f8;
  // 0x41b0a3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41b0a4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41b0a5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x41b0aa: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41b0ab: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041b0ae:;
  // 0x41b0ae: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x41b0b0: sub eax, 0x86
  { uint32_t a=eax, b=0x86u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41b0b5: je 0x41b0eb
  if ((fa==fb)) goto L_0041b0eb;
  // 0x41b0b7: sub eax, 0x17a
  { uint32_t a=eax, b=0x17au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41b0bc: je 0x41b0f8
  if ((fa==fb)) goto L_0041b0f8;
  // 0x41b0be: sub eax, 0x19
  { uint32_t a=eax, b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41b0c1: jne 0x41b0f8
  if ((fa!=fb)) goto L_0041b0f8;
  // 0x41b0c3: cmp ebp, 0x8000
  { uint32_t a=ebp, b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b0c9: jne 0x41b0f8
  if ((fa!=fb)) goto L_0041b0f8;
  // 0x41b0cb: cmp dword ptr [edi + 4], 5
  { uint32_t a=R32((uint32_t)(edi+0x4u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b0cf: jne 0x41b0f8
  if ((fa!=fb)) goto L_0041b0f8;
  // 0x41b0d1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41b0d2: lea edx, [edi + 0x1c]
  edx=(uint32_t)((uint32_t)(edi+0x1cu));
  // 0x41b0d5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41b0d7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41b0d8: lea ebx, [edi + 0xc]
  ebx=(uint32_t)((uint32_t)(edi+0xcu));
  // 0x41b0db: call 0x41af20
  esp-=4; W32(esp,0x41b0e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041af20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b0e0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41b0e3: call 0x416c80
  esp-=4; W32(esp,0x41b0e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416c80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b0e8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41b0e9: jmp 0x41b0f8
  goto L_0041b0f8;
L_0041b0eb:;
  // 0x41b0eb: call 0x416c90
  esp-=4; W32(esp,0x41b0f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b0f0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41b0f2: jne 0x41b059
  if ((fr!=0)) goto L_0041b059;
L_0041b0f8:;
  // 0x41b0f8: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41b0fc: mov ecx, dword ptr [0x72c7a8]
  ecx=(uint32_t)(R32((uint32_t)(0x72c7a8u)));
  // 0x41b102: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41b103: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x41b104: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41b105: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41b106: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41b107: call dword ptr [0x68a310]
  esp-=4; W32(esp,0x41b10du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_CallWindowProcA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b10d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41b10e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41b10f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41b110: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b120(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b120: mov eax, dword ptr [0x72c7a8]
  eax=(uint32_t)(R32((uint32_t)(0x72c7a8u)));
  // 0x41b125: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41b128: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41b12a: je 0x41b135
  if ((fr==0)) goto L_0041b135;
L_0041b12c:;
  // 0x41b12c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x41b131: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41b134: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041b135:;
  // 0x41b135: call 0x416920
  esp-=4; W32(esp,0x41b13au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b13a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41b13c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41b13e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41b140: mov dword ptr [0x72c7ac], eax
  W32((uint32_t)(0x72c7acu),eax);
  // 0x41b145: call dword ptr [0x68a0ac]
  esp-=4; W32(esp,0x41b14bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CreateMutexA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b14b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41b14d: mov dword ptr [0x72c7c0], eax
  W32((uint32_t)(0x72c7c0u),eax);
  // 0x41b152: je 0x41b12c
  if ((fr==0)) goto L_0041b12c;
  // 0x41b154: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41b156: call dword ptr [0x68a18c]
  esp-=4; W32(esp,0x41b15cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b15c: mov eax, dword ptr [0x72c7ac]
  eax=(uint32_t)(R32((uint32_t)(0x72c7acu)));
  // 0x41b161: push 0x41b000
  { uint32_t v=0x41b000u; esp-=4; W32(esp,v); }
  // 0x41b166: push -4
  { uint32_t v=0xfffffffcu; esp-=4; W32(esp,v); }
  // 0x41b168: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41b169: call dword ptr [0x68a314]
  esp-=4; W32(esp,0x41b16fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_SetWindowLongA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b16f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41b171: mov dword ptr [0x72c7a8], eax
  W32((uint32_t)(0x72c7a8u),eax);
  // 0x41b176: jne 0x41b182
  if ((fr!=0)) goto L_0041b182;
  // 0x41b178: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x41b17eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b17e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41b180: jne 0x41b12c
  if ((fr!=0)) goto L_0041b12c;
L_0041b182:;
  // 0x41b182: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41b183: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41b185: push 0x41a490
  { uint32_t v=0x41a490u; esp-=4; W32(esp,v); }
  // 0x41b18a: call 0x41a350
  esp-=4; W32(esp,0x41b18fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b18f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41b192: call 0x416c90
  esp-=4; W32(esp,0x41b197u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b197: mov edx, dword ptr [0x72c7b8]
  edx=(uint32_t)(R32((uint32_t)(0x72c7b8u)));
  // 0x41b19d: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41b19f: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41b1a1: not eax
  eax=(uint32_t)(~eax);
  // 0x41b1a3: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41b1a5: mov edx, dword ptr [0x68e9fc]
  edx=(uint32_t)(R32((uint32_t)(0x68e9fcu)));
  // 0x41b1ab: mov dword ptr [0x72c7b4], eax
  W32((uint32_t)(0x72c7b4u),eax);
  // 0x41b1b0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41b1b2: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x41b1b7: lea edi, [esp + 4]
  edi=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x41b1bb: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x41b1bd: mov ecx, dword ptr [0x68e9f8]
  ecx=(uint32_t)(R32((uint32_t)(0x68e9f8u)));
  // 0x41b1c3: mov eax, dword ptr [0x68ea00]
  eax=(uint32_t)(R32((uint32_t)(0x68ea00u)));
  // 0x41b1c8: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x41b1cc: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x41b1d0: mov ecx, dword ptr [0x68ea04]
  ecx=(uint32_t)(R32((uint32_t)(0x68ea04u)));
  // 0x41b1d6: lea edx, [esp + 4]
  edx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x41b1da: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41b1dc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41b1dd: mov dword ptr [esp + 0xc], 0x20
  W32((uint32_t)(esp+0xcu),0x20u);
  // 0x41b1e5: mov dword ptr [esp + 0x10], 5
  W32((uint32_t)(esp+0x10u),0x5u);
  // 0x41b1ed: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x41b1f1: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x41b1f5: call 0x416920
  esp-=4; W32(esp,0x41b1fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b1fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41b1fb: call dword ptr [0x68a364]
  esp-=4; W32(esp,0x41b201u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_RegisterDeviceNotificationA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b201: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41b203: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41b205: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x41b208: mov dword ptr [0x72c7c4], eax
  W32((uint32_t)(0x72c7c4u),eax);
  // 0x41b20d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41b20e: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x41b210: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41b213: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b240(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b240: mov eax, dword ptr [0x72c7f8]
  eax=(uint32_t)(R32((uint32_t)(0x72c7f8u)));
  // 0x41b245: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b250(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b250: mov eax, dword ptr [0x72c7f4]
  eax=(uint32_t)(R32((uint32_t)(0x72c7f4u)));
  // 0x41b255: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b260(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b260: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x41b264: mov dword ptr [0x72c7e8], eax
  W32((uint32_t)(0x72c7e8u),eax);
  // 0x41b269: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41b26b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b270: push 0x72c818
  { uint32_t v=0x72c818u; esp-=4; W32(esp,v); }
  // 0x41b275: call dword ptr [0x68a194]
  esp-=4; W32(esp,0x41b27bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_QueryPerformanceFrequency(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b27b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41b27d: je 0x41b294
  if ((fr==0)) goto L_0041b294;
  // 0x41b27f: push 0x72c808
  { uint32_t v=0x72c808u; esp-=4; W32(esp,v); }
  // 0x41b284: mov byte ptr [0x72c820], 1
  W8((uint32_t)(0x72c820u),0x1u);
  // 0x41b28b: call dword ptr [0x68a190]
  esp-=4; W32(esp,0x41b291u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_QueryPerformanceCounter(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b291: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41b293: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041b294:;
  // 0x41b294: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41b296: mov byte ptr [0x72c820], 0
  W8((uint32_t)(0x72c820u),0x0u);
  // 0x41b29d: call dword ptr [0x68a3c4]
  esp-=4; W32(esp,0x41b2a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeBeginPeriod(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b2a3: call dword ptr [0x68a39c]
  esp-=4; W32(esp,0x41b2a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeGetTime(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b2a9: mov dword ptr [0x72c7fc], eax
  W32((uint32_t)(0x72c7fcu),eax);
  // 0x41b2ae: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41b2b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b2c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b2c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x41b2c1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x41b2c3: and esp, 0xfffffff8
  { uint32_t r=esp&0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x41b2c6: sub esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41b2c9: mov eax, dword ptr [0x72c7e8]
  eax=(uint32_t)(R32((uint32_t)(0x72c7e8u)));
  // 0x41b2ce: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41b2cf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x41b2d0: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x41b2d2: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b2d4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41b2d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41b2d6: je 0x41b5e5
  if ((fa==fb)) goto L_0041b5e5;
  // 0x41b2dc: mov ebx, dword ptr [0x72c790]
  ebx=(uint32_t)(R32((uint32_t)(0x72c790u)));
  // 0x41b2e2: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b2e4: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x41b2e8: jne 0x41b2f6
  if ((fa!=fb)) goto L_0041b2f6;
  // 0x41b2ea: mov dword ptr [esp + 0x18], 0x3c
  W32((uint32_t)(esp+0x18u),0x3cu);
  // 0x41b2f2: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_0041b2f6:;
  // 0x41b2f6: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b2f8: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x41b2fc: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x41b300: jle 0x41b306
  if (((int32_t)fa<=(int32_t)fb)) goto L_0041b306;
  // 0x41b302: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
L_0041b306:;
  // 0x41b306: mov al, byte ptr [0x72c820]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c820u)))&0xffu);
  // 0x41b30b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41b30d: je 0x41b4f3
  if ((fr==0)) goto L_0041b4f3;
  // 0x41b313: mov eax, dword ptr [0x72c808]
  eax=(uint32_t)(R32((uint32_t)(0x72c808u)));
  // 0x41b318: mov ecx, dword ptr [0x72c80c]
  ecx=(uint32_t)(R32((uint32_t)(0x72c80cu)));
  // 0x41b31e: mov esi, dword ptr [0x72c810]
  esi=(uint32_t)(R32((uint32_t)(0x72c810u)));
  // 0x41b324: mov edi, dword ptr [0x72c814]
  edi=(uint32_t)(R32((uint32_t)(0x72c814u)));
  // 0x41b32a: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x41b32e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41b32f: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x41b333: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x41b337: call dword ptr [0x68a190]
  esp-=4; W32(esp,0x41b33du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_QueryPerformanceCounter(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b33d: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x41b341: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x41b345: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x41b349: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x41b34d: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
L_0041b351:;
  // 0x41b351: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x41b355: cmp dword ptr [esp + 0x10], edx
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b359: jl 0x41b367
  if (((int32_t)fa<(int32_t)fb)) goto L_0041b367;
  // 0x41b35b: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41b35f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41b361: jne 0x41b4cf
  if ((fr!=0)) goto L_0041b4cf;
L_0041b367:;
  // 0x41b367: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x41b36b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41b36c: call dword ptr [0x68a190]
  esp-=4; W32(esp,0x41b372u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_QueryPerformanceCounter(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b372: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x41b376: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x41b37a: mov ebp, dword ptr [esp + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x41b37e: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x41b380: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41b382: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x41b386: sbb eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41b388: mov ebp, dword ptr [0x72c81c]
  ebp=(uint32_t)(R32((uint32_t)(0x72c81cu)));
  // 0x41b38e: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b390: jg 0x41b4a3
  if (((int32_t)fa>(int32_t)fb)) goto L_0041b4a3;
  // 0x41b396: jl 0x41b3a4
  if (((int32_t)fa<(int32_t)fb)) goto L_0041b3a4;
  // 0x41b398: cmp ecx, dword ptr [0x72c818]
  { uint32_t a=ecx, b=R32((uint32_t)(0x72c818u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b39e: ja 0x41b4a3
  if ((fa>fb)) goto L_0041b4a3;
L_0041b3a4:;
  // 0x41b3a4: mov ecx, dword ptr [0x72c818]
  ecx=(uint32_t)(R32((uint32_t)(0x72c818u)));
  // 0x41b3aa: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x41b3ac: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x41b3ad: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41b3ae: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x41b3b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41b3b1: adc edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x41b3b3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41b3b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41b3b5: call 0x6638a0
  esp-=4; W32(esp,0x41b3bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006638a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b3ba: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x41b3bc: add dword ptr [esp + 0x20], eax
  { uint32_t a=R32((uint32_t)(esp+0x20u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x20u),r); }
  // 0x41b3c0: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x41b3c4: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x41b3c8: adc ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x41b3ca: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x41b3ce: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x41b3d0: sub eax, dword ptr [esp + 0x28]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41b3d4: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x41b3d6: sbb ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41b3d8: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x41b3dc: js 0x41b491
  if (sf) goto L_0041b491;
  // 0x41b3e2: jg 0x41b3ec
  if ((!zf&&sf==of)) goto L_0041b3ec;
  // 0x41b3e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41b3e6: jbe 0x41b491
  if ((fr==0)) goto L_0041b491;
L_0041b3ec:;
  // 0x41b3ec: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41b3f0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41b3f2: push 0x3e8
  { uint32_t v=0x3e8u; esp-=4; W32(esp,v); }
  // 0x41b3f7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41b3f8: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x41b3f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41b3fa: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x41b3fe: call 0x662ec0
  esp-=4; W32(esp,0x41b403u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b403: mov ecx, dword ptr [0x72c818]
  ecx=(uint32_t)(R32((uint32_t)(0x72c818u)));
  // 0x41b409: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x41b40a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41b40b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41b40c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41b40d: call 0x662d00
  esp-=4; W32(esp,0x41b412u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b412: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b415: jle 0x41b42e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0041b42e;
  // 0x41b417: cmp eax, 0x3e8
  { uint32_t a=eax, b=0x3e8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b41c: jge 0x41b4b5
  if (((int32_t)fa>=(int32_t)fb)) goto L_0041b4b5;
  // 0x41b422: mov ebp, dword ptr [0x68a064]
  ebp=(uint32_t)(R32((uint32_t)(0x68a064u)));
  // 0x41b428: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41b429: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41b42a: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x41b42cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41b42c: jmp 0x41b434
  goto L_0041b434;
L_0041b42e:;
  // 0x41b42e: mov ebp, dword ptr [0x68a064]
  ebp=(uint32_t)(R32((uint32_t)(0x68a064u)));
L_0041b434:;
  // 0x41b434: mov ebx, dword ptr [0x68a190]
  ebx=(uint32_t)(R32((uint32_t)(0x68a190u)));
  // 0x41b43a: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x41b43e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41b43f: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x41b441u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41b441: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x41b445: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x41b449: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x41b44d: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41b44f: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x41b453: sbb ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41b455: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x41b459: js 0x41b48a
  if (sf) goto L_0041b48a;
  // 0x41b45b: jg 0x41b461
  if ((!zf&&sf==of)) goto L_0041b461;
  // 0x41b45d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41b45f: jbe 0x41b48a
  if ((fr==0)) goto L_0041b48a;
L_0041b461:;
  // 0x41b461: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41b463: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x41b465u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41b465: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x41b469: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41b46a: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x41b46cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41b46c: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x41b470: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x41b474: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x41b478: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41b47a: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x41b47e: sbb eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41b480: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41b482: jg 0x41b461
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0041b461;
  // 0x41b484: jl 0x41b48a
  if ((((fr>>31)&1u))) goto L_0041b48a;
  // 0x41b486: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41b488: ja 0x41b461
  if ((fr!=0)) goto L_0041b461;
L_0041b48a:;
  // 0x41b48a: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x41b48e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41b48f: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x41b491u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0041b491:;
  // 0x41b491: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41b495: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x41b499: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41b49a: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x41b49e: jmp 0x41b351
  goto L_0041b351;
L_0041b4a3:;
  // 0x41b4a3: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x41b4a7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x41b4a9: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x41b4ab: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x41b4af: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x41b4b3: jmp 0x41b4cf
  goto L_0041b4cf;
L_0041b4b5:;
  // 0x41b4b5: push 0x3e8
  { uint32_t v=0x3e8u; esp-=4; W32(esp,v); }
  // 0x41b4ba: call dword ptr [0x68a064]
  esp-=4; W32(esp,0x41b4c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_Sleep(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b4c0: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x41b4c4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41b4c5: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x41b4c7: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x41b4c9: call dword ptr [0x68a190]
  esp-=4; W32(esp,0x41b4cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_QueryPerformanceCounter(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0041b4cf:;
  // 0x41b4cf: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x41b4d3: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x41b4d7: mov dword ptr [0x72c810], esi
  W32((uint32_t)(0x72c810u),esi);
  // 0x41b4dd: mov dword ptr [0x72c814], edi
  W32((uint32_t)(0x72c814u),edi);
  // 0x41b4e3: mov dword ptr [0x72c808], eax
  W32((uint32_t)(0x72c808u),eax);
  // 0x41b4e8: mov dword ptr [0x72c80c], ecx
  W32((uint32_t)(0x72c80cu),ecx);
  // 0x41b4ee: jmp 0x41b5c3
  goto L_0041b5c3;
L_0041b4f3:;
  // 0x41b4f3: mov ebx, dword ptr [0x68a39c]
  ebx=(uint32_t)(R32((uint32_t)(0x68a39cu)));
  // 0x41b4f9: mov edi, dword ptr [0x72c800]
  edi=(uint32_t)(R32((uint32_t)(0x72c800u)));
  // 0x41b4ff: mov esi, dword ptr [0x72c7fc]
  esi=(uint32_t)(R32((uint32_t)(0x72c7fcu)));
  // 0x41b505: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x41b507u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41b507: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x41b509: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x41b50d: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
L_0041b515:;
  // 0x41b515: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41b519: cmp edx, dword ptr [esp + 0x1c]
  { uint32_t a=edx, b=R32((uint32_t)(esp+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b51d: jl 0x41b52b
  if (((int32_t)fa<(int32_t)fb)) goto L_0041b52b;
  // 0x41b51f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41b523: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41b525: jne 0x41b5b7
  if ((fr!=0)) goto L_0041b5b7;
L_0041b52b:;
  // 0x41b52b: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x41b52du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41b52d: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x41b531: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x41b533: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41b535: cmp ecx, 0x3e8
  { uint32_t a=ecx, b=0x3e8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b53b: ja 0x41b5a2
  if ((fa>fb)) goto L_0041b5a2;
  // 0x41b53d: add edi, 0x3e8
  { uint32_t a=edi, b=0x3e8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x41b543: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x41b545: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x41b546: idiv dword ptr [esp + 0x18]
  { int32_t d=(int32_t)R32((uint32_t)(esp+0x18u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x41b546u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x41b54a: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x41b54c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x41b54e: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41b550: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41b552: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x41b554: jle 0x41b599
  if (((fr==0||((fr>>31)&1u)))) goto L_0041b599;
  // 0x41b556: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41b55a: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x41b55b: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b55e: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x41b562: jle 0x41b577
  if (((int32_t)fa<=(int32_t)fb)) goto L_0041b577;
  // 0x41b564: cmp eax, 0x3e8
  { uint32_t a=eax, b=0x3e8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b569: jge 0x41b5a6
  if (((int32_t)fa>=(int32_t)fb)) goto L_0041b5a6;
  // 0x41b56b: mov ebp, dword ptr [0x68a064]
  ebp=(uint32_t)(R32((uint32_t)(0x68a064u)));
  // 0x41b571: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41b572: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41b573: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x41b575u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41b575: jmp 0x41b57d
  goto L_0041b57d;
L_0041b577:;
  // 0x41b577: mov ebp, dword ptr [0x68a064]
  ebp=(uint32_t)(R32((uint32_t)(0x68a064u)));
L_0041b57d:;
  // 0x41b57d: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x41b57fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41b57f: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x41b581: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x41b583: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41b585: jle 0x41b595
  if (((fr==0||((fr>>31)&1u)))) goto L_0041b595;
L_0041b587:;
  // 0x41b587: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41b589: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x41b58bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41b58b: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x41b58du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41b58d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x41b58f: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41b591: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41b593: jg 0x41b587
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0041b587;
L_0041b595:;
  // 0x41b595: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x41b597u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41b597: mov ebp, eax
  ebp=(uint32_t)(eax);
L_0041b599:;
  // 0x41b599: inc dword ptr [esp + 0x10]
  { uint32_t r=(R32((uint32_t)(esp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
  // 0x41b59d: jmp 0x41b515
  goto L_0041b515;
L_0041b5a2:;
  // 0x41b5a2: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x41b5a4: jmp 0x41b5b5
  goto L_0041b5b5;
L_0041b5a6:;
  // 0x41b5a6: push 0x3e8
  { uint32_t v=0x3e8u; esp-=4; W32(esp,v); }
  // 0x41b5ab: call dword ptr [0x68a064]
  esp-=4; W32(esp,0x41b5b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_Sleep(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b5b1: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x41b5b3: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x41b5b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0041b5b5:;
  // 0x41b5b5: mov esi, eax
  esi=(uint32_t)(eax);
L_0041b5b7:;
  // 0x41b5b7: mov dword ptr [0x72c800], edi
  W32((uint32_t)(0x72c800u),edi);
  // 0x41b5bd: mov dword ptr [0x72c7fc], esi
  W32((uint32_t)(0x72c7fcu),esi);
L_0041b5c3:;
  // 0x41b5c3: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41b5c7: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41b5cb: mov ecx, dword ptr [0x72c7f0]
  ecx=(uint32_t)(R32((uint32_t)(0x72c7f0u)));
  // 0x41b5d1: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x41b5d2: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41b5d4: mov dword ptr [0x72c7f4], eax
  W32((uint32_t)(0x72c7f4u),eax);
  // 0x41b5d9: mov dword ptr [0x72c7f8], edx
  W32((uint32_t)(0x72c7f8u),edx);
  // 0x41b5df: mov dword ptr [0x72c7f0], ecx
  W32((uint32_t)(0x72c7f0u),ecx);
L_0041b5e5:;
  // 0x41b5e5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41b5e6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41b5e7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41b5e8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41b5e9: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x41b5eb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41b5ec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b5f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b5f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b630(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b630: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x41b634: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x41b636: sub eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41b639: je 0x41b66a
  if ((fa==fb)) goto L_0041b66a;
  // 0x41b63b: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41b63e: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41b642: je 0x41b654
  if ((fa==fb)) goto L_0041b654;
  // 0x41b644: sub eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41b647: jne 0x41b65f
  if ((fa!=fb)) goto L_0041b65f;
  // 0x41b649: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b64c: jg 0x41b65f
  if (((int32_t)fa>(int32_t)fb)) goto L_0041b65f;
  // 0x41b64e: mov eax, 0x1a
  eax=(uint32_t)(0x1au);
  // 0x41b653: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041b654:;
  // 0x41b654: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41b657: jg 0x41b65f
  if (((int32_t)fa>(int32_t)fb)) goto L_0041b65f;
  // 0x41b659: mov eax, 0x19
  eax=(uint32_t)(0x19u);
  // 0x41b65e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041b65f:;
  // 0x41b65f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41b661: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41b663: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x41b666: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41b667: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41b669: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041b66a:;
  // 0x41b66a: mov eax, 0x15
  eax=(uint32_t)(0x15u);
  // 0x41b66f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b670(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b670: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x41b674: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x41b676: sub ecx, 0x15
  { uint32_t a=ecx, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41b679: je 0x41b68f
  if ((fa==fb)) goto L_0041b68f;
  // 0x41b67b: sub ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41b67e: je 0x41b689
  if ((fa==fb)) goto L_0041b689;
  // 0x41b680: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41b681: jne 0x41b694
  if (!zf) goto L_0041b694;
  // 0x41b683: mov eax, 0x1e
  eax=(uint32_t)(0x1eu);
  // 0x41b688: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041b689:;
  // 0x41b689: mov eax, 0x18
  eax=(uint32_t)(0x18u);
  // 0x41b68e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041b68f:;
  // 0x41b68f: mov eax, 0x16
  eax=(uint32_t)(0x16u);
L_0041b694:;
  // 0x41b694: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b6a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b6a0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41b6a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b6e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b6e0: mov word ptr [0x72c8a8], 0
  W16((uint32_t)(0x72c8a8u),0x0u);
  // 0x41b6e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b6f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b6f0: mov word ptr [0x72c8a8], 1
  W16((uint32_t)(0x72c8a8u),0x1u);
  // 0x41b6f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b710(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b710: mov byte ptr [0x72c8ab], 1
  W8((uint32_t)(0x72c8abu),0x1u);
  // 0x41b717: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b720(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b720: mov byte ptr [0x72c8ab], 1
  W8((uint32_t)(0x72c8abu),0x1u);
  // 0x41b727: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b730(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b730: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41b731: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41b732: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x41b734: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41b736: mov ecx, 0x1e
  ecx=(uint32_t)(0x1eu);
  // 0x41b73b: mov edi, 0x72c828
  edi=(uint32_t)(0x72c828u);
  // 0x41b740: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x41b742: mov dword ptr [0x72c848], 0x42
  W32((uint32_t)(0x72c848u),0x42u);
  // 0x41b74c: mov dword ptr [0x72c84c], esi
  W32((uint32_t)(0x72c84cu),esi);
  // 0x41b752: mov dword ptr [0x72c840], 0x68
  W32((uint32_t)(0x72c840u),0x68u);
  // 0x41b75c: mov dword ptr [0x72c844], esi
  W32((uint32_t)(0x72c844u),esi);
  // 0x41b762: mov dword ptr [0x72c858], 0x47
  W32((uint32_t)(0x72c858u),0x47u);
  // 0x41b76c: mov dword ptr [0x72c85c], esi
  W32((uint32_t)(0x72c85cu),esi);
  // 0x41b772: mov dword ptr [0x72c850], 0x347fd
  W32((uint32_t)(0x72c850u),0x347fdu);
  // 0x41b77c: mov dword ptr [0x72c854], esi
  W32((uint32_t)(0x72c854u),esi);
  // 0x41b782: mov word ptr [0x72c8a0], 0xffff
  W16((uint32_t)(0x72c8a0u),0xffffu);
  // 0x41b78b: mov word ptr [0x72c8a8], si
  W16((uint32_t)(0x72c8a8u),(esi&0xffffu));
  // 0x41b792: call 0x420ba0
  esp-=4; W32(esp,0x41b797u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00420ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b797: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41b798: mov dword ptr [0x72c88c], esi
  W32((uint32_t)(0x72c88cu),esi);
  // 0x41b79e: mov dword ptr [0x72c894], esi
  W32((uint32_t)(0x72c894u),esi);
  // 0x41b7a4: mov dword ptr [0x72c888], 0xa0101a3
  W32((uint32_t)(0x72c888u),0xa0101a3u);
  // 0x41b7ae: mov dword ptr [0x72c890], 0x4c
  W32((uint32_t)(0x72c890u),0x4cu);
  // 0x41b7b8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41b7b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b7c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b7c0: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x41b7c2: call 0x60b360
  esp-=4; W32(esp,0x41b7c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41b7c7: mov ax, word ptr [esp + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x41b7cc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41b7cf: mov word ptr [0x72c8a0], ax
  W16((uint32_t)(0x72c8a0u),(eax&0xffffu));
  // 0x41b7d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b800: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x41b804: mov dword ptr [0x72c828], eax
  W32((uint32_t)(0x72c828u),eax);
  // 0x41b809: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b810(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b810: mov eax, dword ptr [0x72c828]
  eax=(uint32_t)(R32((uint32_t)(0x72c828u)));
  // 0x41b815: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b820(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b820: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x41b824: mov byte ptr [0x72c835], al
  W8((uint32_t)(0x72c835u),(eax&0xffu));
  // 0x41b829: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b840(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b840: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x41b844: mov byte ptr [0x72c834], al
  W8((uint32_t)(0x72c834u),(eax&0xffu));
  // 0x41b849: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b850(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b850: movzx eax, byte ptr [0x72c834]
  eax=(uint32_t)(R8((uint32_t)(0x72c834u)));
  // 0x41b857: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b860(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b860: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x41b864: mov byte ptr [0x72c839], al
  W8((uint32_t)(0x72c839u),(eax&0xffu));
  // 0x41b869: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b880(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b880: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x41b884: mov byte ptr [0x72c83a], al
  W8((uint32_t)(0x72c83au),(eax&0xffu));
  // 0x41b889: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b8a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b8a0: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x41b8a4: mov byte ptr [0x72c83c], al
  W8((uint32_t)(0x72c83cu),(eax&0xffu));
  // 0x41b8a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b8e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b8e0: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x41b8e4: mov byte ptr [0x72c83b], al
  W8((uint32_t)(0x72c83bu),(eax&0xffu));
  // 0x41b8e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b900: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x41b904: mov byte ptr [0x72c844], al
  W8((uint32_t)(0x72c844u),(eax&0xffu));
  // 0x41b909: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b920(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b920: mov ax, word ptr [esp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x41b925: mov cx, word ptr [esp + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x41b92a: mov word ptr [0x72c860], ax
  W16((uint32_t)(0x72c860u),(eax&0xffffu));
  // 0x41b930: mov word ptr [0x72c862], cx
  W16((uint32_t)(0x72c862u),(ecx&0xffffu));
  // 0x41b937: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b940(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b940: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x41b944: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41b947: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x41b948: shld edx, eax, 0xe
  { uint32_t n=(0xeu)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x41b94c: shl eax, 0xe
  { uint32_t n=0xeu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x41b94f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x41b951: mov eax, dword ptr [0x72c850]
  eax=(uint32_t)(R32((uint32_t)(0x72c850u)));
  // 0x41b956: and eax, 0xffffbfff
  { uint32_t r=eax&0xffffbfffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41b95b: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41b95d: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41b961: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41b962: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x41b964: mov edx, dword ptr [0x72c854]
  edx=(uint32_t)(R32((uint32_t)(0x72c854u)));
  // 0x41b96a: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41b96d: or esi, edx
  { uint32_t r=esi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x41b96f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x41b970: shld edx, eax, 0xf
  { uint32_t n=(0xfu)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x41b974: shl eax, 0xf
  { uint32_t n=0xfu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x41b977: and ecx, 0xffff7fff
  { uint32_t r=ecx&0xffff7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41b97d: or edx, esi
  { uint32_t r=edx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x41b97f: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41b981: mov dword ptr [0x72c850], eax
  W32((uint32_t)(0x72c850u),eax);
  // 0x41b986: mov dword ptr [0x72c854], edx
  W32((uint32_t)(0x72c854u),edx);
  // 0x41b98c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41b98d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b990(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b990: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x41b994: mov byte ptr [0x72c86b], al
  W8((uint32_t)(0x72c86bu),(eax&0xffu));
  // 0x41b999: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b9a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b9a0: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x41b9a4: mov byte ptr [0x72c86c], al
  W8((uint32_t)(0x72c86cu),(eax&0xffu));
  // 0x41b9a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b9d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b9d0: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x41b9d4: mov byte ptr [0x72c866], al
  W8((uint32_t)(0x72c866u),(eax&0xffu));
  // 0x41b9d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041b9f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41b9f0: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x41b9f4: mov byte ptr [0x72c867], al
  W8((uint32_t)(0x72c867u),(eax&0xffu));
  // 0x41b9f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041ba10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41ba10: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x41ba14: mov byte ptr [0x72c868], al
  W8((uint32_t)(0x72c868u),(eax&0xffu));
  // 0x41ba19: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041ba20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41ba20: movzx eax, byte ptr [0x72c868]
  eax=(uint32_t)(R8((uint32_t)(0x72c868u)));
  // 0x41ba27: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041ba30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41ba30: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x41ba34: mov byte ptr [0x72c869], al
  W8((uint32_t)(0x72c869u),(eax&0xffu));
  // 0x41ba39: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041ba50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41ba50: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x41ba54: mov byte ptr [0x72c86a], al
  W8((uint32_t)(0x72c86au),(eax&0xffu));
  // 0x41ba59: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041ba60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41ba60: movzx eax, byte ptr [0x72c86a]
  eax=(uint32_t)(R8((uint32_t)(0x72c86au)));
  // 0x41ba67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041ba70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41ba70: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x41ba74: mov cl, byte ptr [esp + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x41ba78: mov dl, byte ptr [esp + 0xc]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xcu)))&0xffu);
  // 0x41ba7c: mov byte ptr [0x72c866], al
  W8((uint32_t)(0x72c866u),(eax&0xffu));
  // 0x41ba81: mov al, byte ptr [esp + 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x41ba85: mov byte ptr [0x72c867], cl
  W8((uint32_t)(0x72c867u),(ecx&0xffu));
  // 0x41ba8b: mov cl, byte ptr [esp + 0x14]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x14u)))&0xffu);
  // 0x41ba8f: mov byte ptr [0x72c868], dl
  W8((uint32_t)(0x72c868u),(edx&0xffu));
  // 0x41ba95: mov dl, byte ptr [esp + 0x18]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x18u)))&0xffu);
  // 0x41ba99: mov byte ptr [0x72c869], al
  W8((uint32_t)(0x72c869u),(eax&0xffu));
  // 0x41ba9e: mov al, byte ptr [esp + 0x1c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x1cu)))&0xffu);
  // 0x41baa2: mov dword ptr [0x72c828], 4
  W32((uint32_t)(0x72c828u),0x4u);
  // 0x41baac: mov byte ptr [0x72c86b], cl
  W8((uint32_t)(0x72c86bu),(ecx&0xffu));
  // 0x41bab2: mov byte ptr [0x72c86c], dl
  W8((uint32_t)(0x72c86cu),(edx&0xffu));
  // 0x41bab8: mov byte ptr [0x72c86a], al
  W8((uint32_t)(0x72c86au),(eax&0xffu));
  // 0x41babd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041bad0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41bad0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x41bad4: mov dword ptr [0x72c874], eax
  W32((uint32_t)(0x72c874u),eax);
  // 0x41bad9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041bae0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41bae0: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x41bae4: mov byte ptr [0x72c881], al
  W8((uint32_t)(0x72c881u),(eax&0xffu));
  // 0x41bae9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041baf0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41baf0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41baf3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41baf4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x41baf6: call 0x402b80
  esp-=4; W32(esp,0x41bafbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41bafb: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x41baff: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x41bb03: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x41bb07: call 0x402b90
  esp-=4; W32(esp,0x41bb0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41bb0c: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x41bb10: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x41bb14: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x41bb18: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x41bb1a: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x41bb1c: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x41bb20: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41bb22: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x41bb26: mov dword ptr [0x6b09f0], eax
  W32((uint32_t)(0x6b09f0u),eax);
  // 0x41bb2b: fmul dword ptr [0x68e6d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d4u))); y2=y2*v; }
  // 0x41bb31: mov dword ptr [0x6b0a50], eax
  W32((uint32_t)(0x6b0a50u),eax);
  // 0x41bb36: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bb3b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41bb3d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x41bb41: mov dword ptr [0x6b09e0], 0
  W32((uint32_t)(0x6b09e0u),0x0u);
  // 0x41bb4b: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x41bb51: mov dword ptr [0x6b0a00], 0
  W32((uint32_t)(0x6b0a00u),0x0u);
  // 0x41bb5b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x41bb5d: mov dword ptr [0x6b0a10], ecx
  W32((uint32_t)(0x6b0a10u),ecx);
  // 0x41bb63: mov dword ptr [0x6b0a20], 0
  W32((uint32_t)(0x6b0a20u),0x0u);
  // 0x41bb6d: mov dword ptr [0x6b0a30], edx
  W32((uint32_t)(0x6b0a30u),edx);
  // 0x41bb73: fmul dword ptr [0x68eabc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eabcu))); y2=y2*v; }
  // 0x41bb79: fld st(1)
  { double v=y1; y3=(v); }
  // 0x41bb7b: mov dword ptr [0x6b0a40], 0
  W32((uint32_t)(0x6b0a40u),0x0u);
  // 0x41bb85: mov dword ptr [0x6b0a54], 0
  W32((uint32_t)(0x6b0a54u),0x0u);
  // 0x41bb8f: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x41bb91: mov dword ptr [0x6b0a60], 0
  W32((uint32_t)(0x6b0a60u),0x0u);
  // 0x41bb9b: fld st(2)
  { double v=y1; y4=(v); }
  // 0x41bb9d: mov dword ptr [0x6b0a64], 0
  W32((uint32_t)(0x6b0a64u),0x0u);
  // 0x41bba7: fstp dword ptr [0x6b09e4]
  W32((uint32_t)(0x6b09e4u), rt_u32f((float)y4)); (void)0;
  // 0x41bbad: mov dword ptr [0x6b0a70], ecx
  W32((uint32_t)(0x6b0a70u),ecx);
  // 0x41bbb3: mov dword ptr [0x6b0a74], 0
  W32((uint32_t)(0x6b0a74u),0x0u);
  // 0x41bbbd: fst dword ptr [0x6b09f4]
  W32((uint32_t)(0x6b09f4u), rt_u32f((float)y3));
  // 0x41bbc3: mov dword ptr [0x6b0a80], 0
  W32((uint32_t)(0x6b0a80u),0x0u);
  // 0x41bbcd: fst dword ptr [0x6b0a04]
  W32((uint32_t)(0x6b0a04u), rt_u32f((float)y3));
  // 0x41bbd3: mov dword ptr [0x6b0a90], edx
  W32((uint32_t)(0x6b0a90u),edx);
  // 0x41bbd9: fstp dword ptr [0x6b0a14]
  W32((uint32_t)(0x6b0a14u), rt_u32f((float)y3)); (void)0;
  // 0x41bbdf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bbe0: fld st(1)
  { double v=y1; y3=(v); }
  // 0x41bbe2: fstp dword ptr [0x6b0a24]
  W32((uint32_t)(0x6b0a24u), rt_u32f((float)y3)); (void)0;
  // 0x41bbe8: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x41bbea: fstp dword ptr [0x6b0a34]
  W32((uint32_t)(0x6b0a34u), rt_u32f((float)y2)); (void)0;
  // 0x41bbf0: fst dword ptr [0x6b0a44]
  W32((uint32_t)(0x6b0a44u), rt_u32f((float)y1));
  // 0x41bbf6: fst dword ptr [0x6b0a84]
  W32((uint32_t)(0x6b0a84u), rt_u32f((float)y1));
  // 0x41bbfc: fstp dword ptr [0x6b0a94]
  W32((uint32_t)(0x6b0a94u), rt_u32f((float)y1)); (void)0;
  // 0x41bc02: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bc04: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x41bc0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bc0a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bc0f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bc11: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41bc13: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41bc15: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41bc17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bc18: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41bc1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bc1e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bc23: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bc25: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41bc27: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41bc29: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41bc2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bc2c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41bc32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bc32: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bc37: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bc39: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41bc3b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41bc3d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41bc3f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bc40: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41bc46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bc46: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bc4b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bc4d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41bc4f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41bc51: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41bc53: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bc54: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41bc5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bc5a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bc5f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bc61: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41bc63: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41bc65: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41bc67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bc68: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41bc6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bc6e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bc73: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bc75: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41bc77: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41bc79: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41bc7b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bc7c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41bc82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bc82: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bc87: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bc89: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x41bc8f: shl esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x41bc92: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41bc93: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41bc95: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bc96: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41bc9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bc9c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bca1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bca3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41bca5: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41bca7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bca8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41bcaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bcae: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bcb3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bcb5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41bcb7: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41bcb9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bcba: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41bcc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bcc0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bcc5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bcc7: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41bcc9: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x41bccb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bccc: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41bcd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bcd2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bcd7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bcd9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41bcdb: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41bcdd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bcde: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41bce4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bce4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bce9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bceb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41bced: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bcee: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x41bcf4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bcf4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bcf9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bcfb: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41bcfd: push 0x6b09e0
  { uint32_t v=0x6b09e0u; esp-=4; W32(esp,v); }
  // 0x41bd02: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41bd04: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41bd06: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bd07: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x41bd0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bd0d: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x41bd11: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41bd15: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x41bd17: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x41bd19: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x41bd1b: fld st(0)
  { double v=y1; y2=(v); }
  // 0x41bd1d: mov dword ptr [0x6b09e0], 0
  W32((uint32_t)(0x6b09e0u),0x0u);
  // 0x41bd27: fst dword ptr [0x6b09f0]
  W32((uint32_t)(0x6b09f0u), rt_u32f((float)y2));
  // 0x41bd2d: mov dword ptr [0x6b09e4], eax
  W32((uint32_t)(0x6b09e4u),eax);
  // 0x41bd32: fst dword ptr [0x6b0a10]
  W32((uint32_t)(0x6b0a10u), rt_u32f((float)y2));
  // 0x41bd38: mov dword ptr [0x6b09f4], 0
  W32((uint32_t)(0x6b09f4u),0x0u);
  // 0x41bd42: fstp dword ptr [0x6b0a30]
  W32((uint32_t)(0x6b0a30u), rt_u32f((float)y2)); (void)0;
  // 0x41bd48: mov dword ptr [0x6b0a00], 0
  W32((uint32_t)(0x6b0a00u),0x0u);
  // 0x41bd52: mov dword ptr [0x6b0a04], 0
  W32((uint32_t)(0x6b0a04u),0x0u);
  // 0x41bd5c: fsubr dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=v-y1; }
  // 0x41bd60: mov dword ptr [0x6b0a14], 0
  W32((uint32_t)(0x6b0a14u),0x0u);
  // 0x41bd6a: mov dword ptr [0x6b0a20], 0
  W32((uint32_t)(0x6b0a20u),0x0u);
  // 0x41bd74: mov dword ptr [0x6b0a24], ecx
  W32((uint32_t)(0x6b0a24u),ecx);
  // 0x41bd7a: fst dword ptr [0x6b0a40]
  W32((uint32_t)(0x6b0a40u), rt_u32f((float)y1));
  // 0x41bd80: mov dword ptr [0x6b0a34], edx
  W32((uint32_t)(0x6b0a34u),edx);
  // 0x41bd86: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x41bd8a: fst dword ptr [0x6b0a60]
  W32((uint32_t)(0x6b0a60u), rt_u32f((float)y1));
  // 0x41bd90: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x41bd92: fstp dword ptr [0x6b0a80]
  W32((uint32_t)(0x6b0a80u), rt_u32f((float)y1)); (void)0;
  // 0x41bd98: mov dword ptr [0x6b0a70], edx
  W32((uint32_t)(0x6b0a70u),edx);
  // 0x41bd9e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41bda0: mov dword ptr [0x6b0a44], eax
  W32((uint32_t)(0x6b0a44u),eax);
  // 0x41bda5: mov dword ptr [0x6b0a84], eax
  W32((uint32_t)(0x6b0a84u),eax);
  // 0x41bdaa: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x41bdac: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bdb1: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41bdb3: mov dword ptr [0x6b0a50], ecx
  W32((uint32_t)(0x6b0a50u),ecx);
  // 0x41bdb9: mov dword ptr [0x6b0a54], 0
  W32((uint32_t)(0x6b0a54u),0x0u);
  // 0x41bdc3: mov dword ptr [0x6b0a64], 0
  W32((uint32_t)(0x6b0a64u),0x0u);
  // 0x41bdcd: mov dword ptr [0x6b0a74], 0
  W32((uint32_t)(0x6b0a74u),0x0u);
  // 0x41bdd7: mov dword ptr [0x6b0a90], ecx
  W32((uint32_t)(0x6b0a90u),ecx);
  // 0x41bddd: mov dword ptr [0x6b0a94], edx
  W32((uint32_t)(0x6b0a94u),edx);
  // 0x41bde3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bde5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bde6: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41bdecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bdec: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bdf1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bdf3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41bdf5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bdf6: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x41bdfcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bdfc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41be01: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41be03: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41be05: push 0x6b09e0
  { uint32_t v=0x6b09e0u; esp-=4; W32(esp,v); }
  // 0x41be0a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41be0c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41be0e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41be0f: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x41be15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41be15: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41be1a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41be1c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41be1e: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41be20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41be21: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41be27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41be27: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41be2c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41be2e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41be30: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x41be32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41be33: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41be39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41be39: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41be3d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41be3e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41be41: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0041be50(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41be50: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41be53: call 0x402b80
  esp-=4; W32(esp,0x41be58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41be58: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x41be5c: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x41be60: fst dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1));
  // 0x41be64: fmul dword ptr [0x68e6d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d4u))); y1=y1*v; }
  // 0x41be6a: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x41be6c: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x41be70: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x41be74: call 0x402b90
  esp-=4; W32(esp,0x41be79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41be79: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x41be7d: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x41be81: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x41be85: fst dword ptr [0x6b0aa4]
  W32((uint32_t)(0x6b0aa4u), rt_u32f((float)y1));
  // 0x41be8b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x41be8d: fst dword ptr [0x6b0ae4]
  W32((uint32_t)(0x6b0ae4u), rt_u32f((float)y1));
  // 0x41be93: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x41be95: fst dword ptr [0x6b0af4]
  W32((uint32_t)(0x6b0af4u), rt_u32f((float)y1));
  // 0x41be9b: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x41be9f: mov dword ptr [0x6b0ab0], eax
  W32((uint32_t)(0x6b0ab0u),eax);
  // 0x41bea4: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y2=y2-v; }
  // 0x41bea8: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x41beac: mov dword ptr [0x6b0ad0], ecx
  W32((uint32_t)(0x6b0ad0u),ecx);
  // 0x41beb2: mov dword ptr [0x6b0af0], edx
  W32((uint32_t)(0x6b0af0u),edx);
  // 0x41beb8: fst dword ptr [0x6b0b00]
  W32((uint32_t)(0x6b0b00u), rt_u32f((float)y2));
  // 0x41bebe: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x41bec0: fld st(1)
  { double v=y1; y3=(v); }
  // 0x41bec2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41bec4: fstp dword ptr [0x6b0b04]
  W32((uint32_t)(0x6b0b04u), rt_u32f((float)y3)); (void)0;
  // 0x41beca: mov dword ptr [0x6b0b10], eax
  W32((uint32_t)(0x6b0b10u),eax);
  // 0x41becf: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x41bed1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bed6: fst dword ptr [0x6b0b20]
  W32((uint32_t)(0x6b0b20u), rt_u32f((float)y2));
  // 0x41bedc: fstp dword ptr [0x6b0b40]
  W32((uint32_t)(0x6b0b40u), rt_u32f((float)y2)); (void)0;
  // 0x41bee2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41bee4: mov dword ptr [0x6b0aa0], 0
  W32((uint32_t)(0x6b0aa0u),0x0u);
  // 0x41beee: fst dword ptr [0x6b0b44]
  W32((uint32_t)(0x6b0b44u), rt_u32f((float)y1));
  // 0x41bef4: mov dword ptr [0x6b0ab4], 0
  W32((uint32_t)(0x6b0ab4u),0x0u);
  // 0x41befe: fstp dword ptr [0x6b0b54]
  W32((uint32_t)(0x6b0b54u), rt_u32f((float)y1)); (void)0;
  // 0x41bf04: mov dword ptr [0x6b0ac0], 0
  W32((uint32_t)(0x6b0ac0u),0x0u);
  // 0x41bf0e: mov dword ptr [0x6b0ac4], 0
  W32((uint32_t)(0x6b0ac4u),0x0u);
  // 0x41bf18: mov dword ptr [0x6b0ad4], 0
  W32((uint32_t)(0x6b0ad4u),0x0u);
  // 0x41bf22: mov dword ptr [0x6b0ae0], 0
  W32((uint32_t)(0x6b0ae0u),0x0u);
  // 0x41bf2c: mov dword ptr [0x6b0b14], 0
  W32((uint32_t)(0x6b0b14u),0x0u);
  // 0x41bf36: mov dword ptr [0x6b0b24], 0
  W32((uint32_t)(0x6b0b24u),0x0u);
  // 0x41bf40: mov dword ptr [0x6b0b30], ecx
  W32((uint32_t)(0x6b0b30u),ecx);
  // 0x41bf46: mov dword ptr [0x6b0b34], 0
  W32((uint32_t)(0x6b0b34u),0x0u);
  // 0x41bf50: mov dword ptr [0x6b0b50], edx
  W32((uint32_t)(0x6b0b50u),edx);
  // 0x41bf56: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bf58: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bf59: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x41bf5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bf5f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bf64: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bf66: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41bf68: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41bf6a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41bf6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bf6d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41bf73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bf73: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bf78: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bf7a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41bf7c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41bf7e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41bf80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bf81: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41bf87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bf87: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bf8c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bf8e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41bf90: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41bf92: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41bf94: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bf95: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41bf9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bf9b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bfa0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bfa2: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41bfa4: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41bfa6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41bfa8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bfa9: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41bfafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bfaf: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bfb4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bfb6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41bfb8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41bfba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41bfbc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bfbd: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41bfc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bfc3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bfc8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bfca: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41bfcc: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41bfce: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41bfd0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bfd1: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41bfd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bfd7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bfdc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bfde: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41bfe0: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41bfe2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bfe3: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41bfe9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bfe9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41bfee: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41bff0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41bff2: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41bff4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41bff5: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41bffbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41bffb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c000: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c002: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c004: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41c006: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c007: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c00du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c00d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c012: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c014: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41c016: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x41c018: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c019: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c01fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c01f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c024: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c026: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c028: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41c02a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c02b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c031u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c031: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c036: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c038: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41c03a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c03b: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x41c041u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c041: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c046: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c048: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41c04a: push 0x6b0aa0
  { uint32_t v=0x6b0aa0u; esp-=4; W32(esp,v); }
  // 0x41c04f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41c051: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41c053: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c054: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x41c05au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c05a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c05f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c061: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c063: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41c065: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c066: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c06cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c06c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c071: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c073: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41c075: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x41c077: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c078: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c07eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c07e: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41c082: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41c085: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0041c090(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41c090: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41c093: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x41c097: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c099: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41c09a: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x41c09e: call 0x402b80
  esp-=4; W32(esp,0x41c0a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41c0a3: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x41c0a7: call 0x402b90
  esp-=4; W32(esp,0x41c0acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41c0ac: movzx esi, byte ptr [0x72c835]
  esi=(uint32_t)(R8((uint32_t)(0x72c835u)));
  // 0x41c0b3: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x41c0b5: cmp esi, 0xff
  { uint32_t a=esi, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41c0bb: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x41c0bf: jle 0x41c0c6
  if (((int32_t)fa<=(int32_t)fb)) goto L_0041c0c6;
  // 0x41c0c1: mov esi, 0xff
  esi=(uint32_t)(0xffu);
L_0041c0c6:;
  // 0x41c0c6: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x41c0ca: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c0cf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c0d1: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41c0d3: fld st(0)
  { double v=y1; y2=(v); }
  // 0x41c0d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c0d6: fst dword ptr [0x6b0bc0]
  W32((uint32_t)(0x6b0bc0u), rt_u32f((float)y2));
  // 0x41c0dc: fstp dword ptr [0x6b0b60]
  W32((uint32_t)(0x6b0b60u), rt_u32f((float)y2)); (void)0;
  // 0x41c0e2: fst dword ptr [0x6b0be0]
  W32((uint32_t)(0x6b0be0u), rt_u32f((float)y1));
  // 0x41c0e8: fstp dword ptr [0x6b0b90]
  W32((uint32_t)(0x6b0b90u), rt_u32f((float)y1)); (void)0;
  // 0x41c0ee: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x41c0f2: fld st(0)
  { double v=y1; y2=(v); }
  // 0x41c0f4: fst dword ptr [0x6b0be4]
  W32((uint32_t)(0x6b0be4u), rt_u32f((float)y2));
  // 0x41c0fa: fstp dword ptr [0x6b0b94]
  W32((uint32_t)(0x6b0b94u), rt_u32f((float)y2)); (void)0;
  // 0x41c100: fst dword ptr [0x6b0bf4]
  W32((uint32_t)(0x6b0bf4u), rt_u32f((float)y1));
  // 0x41c106: fstp dword ptr [0x6b0bac]
  W32((uint32_t)(0x6b0bacu), rt_u32f((float)y1)); (void)0;
  // 0x41c10c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c10e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c114u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c114: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c119: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c11b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41c11d: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x41c11f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c120: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c126u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c126: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c12b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c12d: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x41c12f: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x41c131: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c132: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c138u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c138: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c13d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c13f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c141: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41c143: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c144: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c14au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c14a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c14f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c151: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41c153: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x41c155: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c156: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c15cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c15c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c161: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c163: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c165: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41c167: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c168: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c16eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c16e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c173: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c175: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c177: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41c179: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c17a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c180u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c180: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c185: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c187: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x41c189: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41c18e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c18f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c195u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c195: mov al, byte ptr [0x72c8aa]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c8aau)))&0xffu);
  // 0x41c19a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41c19c: je 0x41c3b8
  if ((fr==0)) goto L_0041c3b8;
  // 0x41c1a2: mov al, byte ptr [0x72c839]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c839u)))&0xffu);
  // 0x41c1a7: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41c1a9: je 0x41c3b8
  if ((fr==0)) goto L_0041c3b8;
  // 0x41c1af: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c1b4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c1b6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c1b8: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41c1ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c1bb: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c1c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c1c1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c1c6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c1c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c1ca: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41c1cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c1cd: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c1d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c1d3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c1d8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c1da: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c1dc: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41c1de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c1df: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c1e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c1e5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c1ea: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c1ec: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41c1ee: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x41c1f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c1f1: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c1f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c1f7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c1fc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c1fe: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41c200: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41c205: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c206: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c20cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c20c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c211: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c213: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c215: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41c217: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c218: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c21eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c21e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c223: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c225: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c227: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x41c229: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c22a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c230u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c230: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c235: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c237: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c239: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x41c23b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c23c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c242u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c242: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c247: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c249: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c24b: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x41c24d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c24e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c254u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c254: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c259: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c25b: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x41c25d: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x41c25f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c260: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c266u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c266: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c26b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c26d: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x41c26f: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x41c271: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c272: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c278u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c278: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c27d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c27f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41c281: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41c283: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c284: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c28au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c28a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c28f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c291: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c293: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x41c295: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c296: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c29cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c29c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c2a1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c2a3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c2a5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c2a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c2a8: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x41c2aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c2ae: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c2b3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c2b5: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41c2b7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c2b9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c2bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c2bc: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41c2c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c2c2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c2c7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c2c9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c2cb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c2cd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c2cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c2d0: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41c2d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c2d6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c2db: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c2dd: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41c2df: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41c2e1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c2e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c2e4: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41c2eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c2ea: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c2ef: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c2f1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c2f3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41c2f5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c2f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c2f8: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41c2feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c2fe: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c303: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c305: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c307: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c309: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c30b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c30c: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41c312u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c312: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c317: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c319: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c31b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41c31d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c31f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c320: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41c326u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c326: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c32b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c32d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c32f: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41c331: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c332: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c338u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c338: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c33d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c33f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41c341: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c342: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x41c348u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c348: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c34d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c34f: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41c351: push 0x6b0bc0
  { uint32_t v=0x6b0bc0u; esp-=4; W32(esp,v); }
  // 0x41c356: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c358: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41c35a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c35b: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x41c361u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c361: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c366: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c368: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41c36a: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41c36f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c370: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c376u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c376: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c37b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c37d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c37f: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x41c381: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c382: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c388u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c388: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c38d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c38f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c391: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x41c393: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c394: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c39au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c39a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c39f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c3a1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c3a3: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x41c3a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c3a6: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c3acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c3ac: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x41c3b0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41c3b2: jne 0x41cb96
  if ((fr!=0)) goto L_0041cb96;
L_0041c3b8:;
  // 0x41c3b8: mov cl, byte ptr [0x72c83a]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c83au)))&0xffu);
  // 0x41c3be: mov al, cl
  eax=(eax&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
  // 0x41c3c0: or al, 6
  { uint32_t r=(eax&0xffu)|0x6u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x41c3c2: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x41c3c5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x41c3c6: shld edx, eax, 1
  { uint32_t n=(0x1u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x41c3ca: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x41c3cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41c3cc: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x41c3ce: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x41c3d0: movzx eax, byte ptr [0x72c83c]
  eax=(uint32_t)(R8((uint32_t)(0x72c83cu)));
  // 0x41c3d7: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x41c3d9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x41c3da: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x41c3dc: movzx eax, byte ptr [0x72c83b]
  eax=(uint32_t)(R8((uint32_t)(0x72c83bu)));
  // 0x41c3e3: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x41c3e5: shld ebp, edi, 0xa
  { uint32_t n=(0xau)&31u, d=ebp, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x41c3e9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x41c3ea: shl edi, 0xa
  { uint32_t n=0xau, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x41c3ed: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x41c3ef: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x41c3f1: shld ebp, edi, 3
  { uint32_t n=(0x3u)&31u, d=ebp, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x41c3f5: movzx eax, cl
  eax=(uint32_t)((ecx&0xffu));
  // 0x41c3f8: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x41c3f9: shl edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x41c3fc: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x41c3fe: movzx eax, byte ptr [0x72c839]
  eax=(uint32_t)(R8((uint32_t)(0x72c839u)));
  // 0x41c405: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x41c407: shld ebp, edi, 1
  { uint32_t n=(0x1u)&31u, d=ebp, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x41c40b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x41c40c: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x41c40e: shl edi, 1
  { uint32_t n=0x1u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x41c410: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x41c412: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x41c413: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41c414: call 0x427ed0
  esp-=4; W32(esp,0x41c419u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00427ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41c419: mov al, byte ptr [0x72c839]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c839u)))&0xffu);
  // 0x41c41e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41c421: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41c423: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c428: je 0x41c998
  if ((fr==0)) goto L_0041c998;
  // 0x41c42e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c430: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c432: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41c434: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c435: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c43bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c43b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c440: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c442: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x41c444: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x41c446: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c447: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c44du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c44d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c452: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c454: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41c456: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41c458: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c459: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c45fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c45f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c464: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c466: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41c468: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x41c46a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c46b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c471u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c471: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c476: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c478: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x41c47a: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x41c47c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c47d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c483u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c483: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c488: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c48a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c48c: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41c48e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c48f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c495u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c495: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c49a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c49c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c49e: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x41c4a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c4a1: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c4a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c4a7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c4ac: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c4ae: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c4b0: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x41c4b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c4b3: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c4b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c4b9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c4be: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c4c0: call 0x402b40
  esp-=4; W32(esp,0x41c4c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41c4c5: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c4cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c4cc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c4ce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41c4cf: call dword ptr [edi + 0xf4]
  { uint32_t t=R32((uint32_t)(edi+0xf4u)); esp-=4; W32(esp,0x41c4d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c4d5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c4da: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c4dc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c4de: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x41c4e0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c4e2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c4e3: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41c4e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c4e9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c4ee: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c4f0: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41c4f2: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x41c4f4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c4f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c4f7: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41c4fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c4fd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c502: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c504: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41c506: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41c508: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c50a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c50b: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41c511u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c511: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c516: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c518: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c51a: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41c51c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c51e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c51f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41c525u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c525: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c52a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c52c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c52e: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x41c530: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c532: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c533: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41c539u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c539: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c53e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c540: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c542: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c544: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c546: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c547: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41c54du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c54d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c552: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c554: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c556: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c558: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c55a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c55b: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41c561u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c561: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c566: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c568: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c56a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41c56c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c56e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c56f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41c575u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c575: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c57a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c57c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c57e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41c580: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c582: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c583: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41c589u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c589: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c58e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c590: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c592: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c594: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c596: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c597: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41c59du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c59d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c5a2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c5a4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c5a6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41c5a8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c5aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c5ab: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41c5b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c5b1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c5b6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c5b8: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x41c5bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c5be: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x41c5c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c5c4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c5c9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c5cb: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41c5cd: push 0x6b0b60
  { uint32_t v=0x6b0b60u; esp-=4; W32(esp,v); }
  // 0x41c5d2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c5d4: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41c5d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c5d7: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x41c5ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c5dd: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x41c5e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c5e2: call 0x426060
  esp-=4; W32(esp,0x41c5e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41c5e7: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x41c5eb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41c5ec: call 0x426030
  esp-=4; W32(esp,0x41c5f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41c5f1: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x41c5f5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41c5f8: cmp eax, 0x78
  { uint32_t a=eax, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41c5fb: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x41c5ff: jb 0x41c609
  if ((fa<fb)) goto L_0041c609;
  // 0x41c601: mov dword ptr [esp + 0x24], 0x7f
  W32((uint32_t)(esp+0x24u),0x7fu);
L_0041c609:;
  // 0x41c609: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c60e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c610: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x41c612: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x41c614: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c615: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c61bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c61b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c620: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c622: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41c624: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41c626: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c627: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c62du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c62d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c632: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c634: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c636: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x41c638: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c639: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c63fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c63f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c644: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c646: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c648: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x41c64a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c64b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c651u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c651: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c656: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c658: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c65a: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x41c65c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c65d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c663u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c663: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c668: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c66a: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x41c66c: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x41c66e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c66f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c675u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c675: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c67a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c67c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c67e: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41c680: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c681: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c687u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c687: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c68c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c68e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c690: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41c692: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c693: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c699u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c699: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c69e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c6a0: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41c6a2: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x41c6a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c6a5: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c6abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c6ab: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c6b0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c6b2: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x41c6b4: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x41c6b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c6b7: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c6bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c6bd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c6c2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c6c4: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x41c6c6: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41c6cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c6cc: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c6d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c6d2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c6d7: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c6d9: call 0x402b40
  esp-=4; W32(esp,0x41c6deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41c6de: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c6e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c6e5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c6e7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41c6e8: call dword ptr [edi + 0xf4]
  { uint32_t t=R32((uint32_t)(edi+0xf4u)); esp-=4; W32(esp,0x41c6eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c6ee: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c6f3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c6f5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c6f7: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x41c6f9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c6fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c6fc: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41c702u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c702: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c707: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c709: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c70b: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41c70d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c70f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c710: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41c716u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c716: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c71b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c71d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c71f: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x41c721: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c723: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c724: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41c72au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c72a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c72f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c731: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c733: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c735: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c737: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c738: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41c73eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c73e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c743: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c745: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41c747: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41c749: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c74b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c74c: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41c752u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c752: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c757: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c759: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41c75b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c75d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c75f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c760: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41c766u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c766: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c76b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c76d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41c76f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41c771: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c773: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c774: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41c77au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c77a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c77f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c781: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c783: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41c785: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c787: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c788: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41c78eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c78e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c793: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c795: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c797: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c799: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c79b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c79c: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41c7a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c7a2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c7a7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c7a9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c7ab: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41c7ad: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c7af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c7b0: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41c7b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c7b6: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x41c7ba: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c7bf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c7c1: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41c7c7: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x41c7ca: or ecx, esi
  { uint32_t r=ecx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41c7cc: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x41c7d0: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x41c7d3: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x41c7d9: or ecx, esi
  { uint32_t r=ecx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41c7db: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x41c7df: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x41c7e2: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x41c7e8: or ecx, esi
  { uint32_t r=ecx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41c7ea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41c7eb: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41c7ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c7ee: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c7f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c7f4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c7f9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c7fb: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x41c800: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c801: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x41c807u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c807: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c80c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c80e: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41c810: push 0x6b0b60
  { uint32_t v=0x6b0b60u; esp-=4; W32(esp,v); }
  // 0x41c815: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c817: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41c819: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c81a: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x41c820u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c820: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c825: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c827: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41c829: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41c82e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c82f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c835u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c835: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c83a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c83c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c83e: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41c840: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c841: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c847u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c847: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c84d: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x41c84f: call 0x402b40
  esp-=4; W32(esp,0x41c854u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41c854: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c855: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c85a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c85c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c85d: call dword ptr [esi + 0xf4]
  { uint32_t t=R32((uint32_t)(esi+0xf4u)); esp-=4; W32(esp,0x41c863u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c863: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c868: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c86a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c86c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c86e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c870: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c871: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41c877u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c877: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c87c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c87e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c880: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c882: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c884: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c885: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41c88bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c88b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c890: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c892: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c894: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41c896: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c898: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c899: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41c89fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c89f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c8a4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c8a6: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41c8a8: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x41c8aa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c8ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c8ad: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41c8b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c8b3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c8b8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c8ba: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41c8bc: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41c8be: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c8c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c8c1: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41c8c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c8c7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c8cc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c8ce: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c8d0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c8d2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c8d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c8d5: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41c8dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c8db: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c8e0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c8e2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c8e4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41c8e6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c8e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c8e9: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41c8efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c8ef: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x41c8f3: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x41c8f7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c8fc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c8fe: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41c904: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x41c907: or ecx, esi
  { uint32_t r=ecx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41c909: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x41c90d: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x41c910: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x41c916: or ecx, esi
  { uint32_t r=ecx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41c918: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x41c91c: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x41c91f: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x41c925: or ecx, esi
  { uint32_t r=ecx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41c927: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41c928: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41c92a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c92b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c931u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c931: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c936: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c938: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x41c93d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c93e: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x41c944u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c944: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c949: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c94b: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41c94d: push 0x6b0b60
  { uint32_t v=0x6b0b60u; esp-=4; W32(esp,v); }
  // 0x41c952: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41c954: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41c956: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c957: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x41c95du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c95d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c962: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c964: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c966: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41c968: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c969: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c96fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c96f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c974: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c976: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x41c978: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x41c97a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c97b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41c981u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c981: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c986: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c988: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x41c98a: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x41c98c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c98d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41c993u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c993: jmp 0x41cad1
  goto L_0041cad1;
L_0041c998:;
  // 0x41c998: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c99a: call 0x402b40
  esp-=4; W32(esp,0x41c99fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41c99f: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c9a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c9a6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c9a8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41c9a9: call dword ptr [edi + 0xf4]
  { uint32_t t=R32((uint32_t)(edi+0xf4u)); esp-=4; W32(esp,0x41c9afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c9af: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c9b4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c9b6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c9b8: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x41c9ba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c9bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c9bd: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41c9c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c9c3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c9c8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c9ca: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41c9cc: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x41c9ce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c9d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c9d1: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41c9d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c9d7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c9dc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c9de: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41c9e0: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41c9e2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c9e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c9e5: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41c9ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c9eb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41c9f0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41c9f2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41c9f4: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41c9f6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41c9f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41c9f9: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41c9ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41c9ff: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ca04: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ca06: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ca08: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x41ca0a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ca0c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ca0d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41ca13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ca13: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ca18: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ca1a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ca1c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ca1e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ca20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ca21: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41ca27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ca27: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ca2c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ca2e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ca30: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ca32: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ca34: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ca35: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41ca3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ca3b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ca40: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ca42: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41ca44: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41ca46: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ca48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ca49: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41ca4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ca4f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ca54: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ca56: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ca58: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41ca5a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ca5c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ca5d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41ca63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ca63: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ca68: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ca6a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ca6c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ca6e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ca70: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ca71: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41ca77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ca77: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ca7c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ca7e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ca80: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41ca82: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ca84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ca85: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41ca8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ca8b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ca90: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ca92: shl esi, 0x18
  { uint32_t n=0x18u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x41ca95: or esi, 0xffffff
  { uint32_t r=esi|0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x41ca9b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41ca9c: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41ca9e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ca9f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41caa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41caa5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41caaa: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41caac: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x41cab1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cab2: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x41cab8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cab8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cabd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cabf: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41cac1: push 0x6b0b60
  { uint32_t v=0x6b0b60u; esp-=4; W32(esp,v); }
  // 0x41cac6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41cac8: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41caca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cacb: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x41cad1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041cad1:;
  // 0x41cad1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cad6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cad8: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41cada: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41cadf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cae0: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41cae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cae6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41caeb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41caed: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41caef: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x41caf1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41caf3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41caf4: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41cafau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cafa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41caff: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cb01: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41cb03: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41cb05: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cb07: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cb08: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41cb0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cb0e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cb13: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cb15: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41cb17: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41cb19: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cb1b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cb1c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41cb22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cb22: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cb27: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cb29: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41cb2b: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x41cb2d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cb2f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cb30: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41cb36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cb36: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cb3b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cb3d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cb3f: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41cb41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cb42: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41cb48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cb48: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cb4d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cb4f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41cb51: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41cb53: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cb54: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41cb5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cb5a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cb5f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cb61: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41cb63: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x41cb65: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cb66: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41cb6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cb6c: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41cb70: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x41cb74: mov dword ptr [eax], 0x70000000
  W32((uint32_t)(eax),0x70000000u);
  // 0x41cb7a: mov dword ptr [eax + 4], 0
  W32((uint32_t)(eax+0x4u),0x0u);
  // 0x41cb81: mov dword ptr [eax + 8], 0
  W32((uint32_t)(eax+0x8u),0x0u);
  // 0x41cb88: mov dword ptr [eax + 0xc], 0
  W32((uint32_t)(eax+0xcu),0x0u);
  // 0x41cb8f: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41cb92: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41cb93: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x41cb95: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0041cb96:;
  // 0x41cb96: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41cb97: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41cb9a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0041cba0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41cba0: sub esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41cba3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x41cba4: mov ebp, dword ptr [esp + 0x4c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x41cba8: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x41cbab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41cbac: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x41cbb0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41cbb1: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x41cbb3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41cbb4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x41cbb5: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x41cbbd: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x41cbc5: call dword ptr [eax + 0x38]
  { uint32_t t=R32((uint32_t)(eax+0x38u)); esp-=4; W32(esp,0x41cbc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cbc8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41cbca: jl 0x41de35
  if ((((fr>>31)&1u))) goto L_0041de35;
  // 0x41cbd0: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x41cbd4: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x41cbd8: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x41cbdc: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x41cbe0: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x41cbe4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cbe9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cbeb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41cbec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cbed: call dword ptr [ecx + 0x84]
  { uint32_t t=R32((uint32_t)(ecx+0x84u)); esp-=4; W32(esp,0x41cbf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cbf3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41cbf5: jge 0x41cc0f
  if ((!((fr>>31)&1u))) goto L_0041cc0f;
  // 0x41cbf7: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41cbfb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41cbfd: je 0x41de35
  if ((fr==0)) goto L_0041de35;
  // 0x41cc03: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cc05: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cc06: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x41cc09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cc09: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41cc0a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41cc0b: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41cc0e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0041cc0f:;
  // 0x41cc0f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41cc10: call 0x402b80
  esp-=4; W32(esp,0x41cc15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41cc15: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x41cc19: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x41cc1d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x41cc21: call 0x402b90
  esp-=4; W32(esp,0x41cc26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41cc26: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41cc2a: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x41cc2e: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x41cc32: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x41cc34: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cc36: mov dword ptr [0x6b0ce0], eax
  W32((uint32_t)(0x6b0ce0u),eax);
  // 0x41cc3b: fst dword ptr [0x6b0ce4]
  W32((uint32_t)(0x6b0ce4u), rt_u32f((float)y1));
  // 0x41cc41: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cc46: fst dword ptr [0x6b0cf4]
  W32((uint32_t)(0x6b0cf4u), rt_u32f((float)y1));
  // 0x41cc4c: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x41cc4e: fst dword ptr [0x6b0c94]
  W32((uint32_t)(0x6b0c94u), rt_u32f((float)y1));
  // 0x41cc54: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41cc56: fstp dword ptr [0x6b0cac]
  W32((uint32_t)(0x6b0cacu), rt_u32f((float)y1)); (void)0;
  // 0x41cc5c: mov dword ptr [0x6b0cc0], edx
  W32((uint32_t)(0x6b0cc0u),edx);
  // 0x41cc62: mov dword ptr [0x6b0c60], ecx
  W32((uint32_t)(0x6b0c60u),ecx);
  // 0x41cc68: mov dword ptr [0x6b0c90], edx
  W32((uint32_t)(0x6b0c90u),edx);
  // 0x41cc6e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cc70: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cc71: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41cc77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cc77: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cc7c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cc7e: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41cc80: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x41cc82: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cc83: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41cc89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cc89: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cc8e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cc90: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cc92: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41cc94: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cc95: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41cc9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cc9b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cca0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cca2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cca4: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41cca6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cca7: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41ccadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ccad: movzx esi, byte ptr [0x72c868]
  esi=(uint32_t)(R8((uint32_t)(0x72c868u)));
  // 0x41ccb4: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x41ccb6: cmp esi, 0x100
  { uint32_t a=esi, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41ccbc: jne 0x41ccc5
  if ((fa!=fb)) goto L_0041ccc5;
  // 0x41ccbe: mov esi, 0xff
  esi=(uint32_t)(0xffu);
  // 0x41ccc3: jmp 0x41cccd
  goto L_0041cccd;
L_0041ccc5:;
  // 0x41ccc5: jle 0x41cccd
  if ((zf||sf!=of)) goto L_0041cccd;
  // 0x41ccc7: sub esi, 0x100
  { uint32_t a=esi, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_0041cccd:;
  // 0x41cccd: mov al, byte ptr [0x72c86a]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c86au)))&0xffu);
  // 0x41ccd2: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41ccd4: je 0x41cce3
  if ((fr==0)) goto L_0041cce3;
  // 0x41ccd6: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41ccd8: jne 0x41cce8
  if ((fa!=fb)) goto L_0041cce8;
  // 0x41ccda: cmp byte ptr [0x72c869], 0xff
  { uint32_t a=R8((uint32_t)(0x72c869u)), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41cce1: jne 0x41cce8
  if ((fa!=fb)) goto L_0041cce8;
L_0041cce3:;
  // 0x41cce3: mov edi, 1
  edi=(uint32_t)(0x1u);
L_0041cce8:;
  // 0x41cce8: mov al, byte ptr [0x72c881]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c881u)))&0xffu);
  // 0x41cced: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41ccef: jne 0x41dad1
  if ((fr!=0)) goto L_0041dad1;
  // 0x41ccf5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ccfa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ccfc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ccfe: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41cd00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cd01: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41cd07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cd07: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cd0c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cd0e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cd10: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41cd12: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cd13: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41cd19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cd19: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cd1e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cd20: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41cd22: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41cd27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cd28: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41cd2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cd2e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cd33: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cd35: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41cd37: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41cd39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cd3a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41cd40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cd40: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cd45: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cd47: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41cd49: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x41cd4b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cd4c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41cd52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cd52: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cd57: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cd59: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41cd5b: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x41cd5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cd5e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41cd64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cd64: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cd69: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cd6b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41cd6d: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x41cd6f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cd70: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41cd76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cd76: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cd7b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cd7d: push 0xc0
  { uint32_t v=0xc0u; esp-=4; W32(esp,v); }
  // 0x41cd82: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x41cd84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cd85: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41cd8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cd8b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cd90: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cd92: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x41cd94: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x41cd96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cd97: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41cd9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cd9d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cda2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cda4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41cda6: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41cda8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cda9: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41cdafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cdaf: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cdb4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cdb6: push 0xc0
  { uint32_t v=0xc0u; esp-=4; W32(esp,v); }
  // 0x41cdbb: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x41cdbd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cdbe: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41cdc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cdc4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cdc9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cdcb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cdcd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cdcf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cdd0: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x41cdd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cdd6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cddb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cddd: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41cddf: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41cde1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cde3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cde4: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41cdeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cdea: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cdef: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cdf1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41cdf3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41cdf5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cdf7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cdf8: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41cdfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cdfe: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ce03: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ce05: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41ce07: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41ce09: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ce0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ce0c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41ce12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ce12: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ce17: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ce19: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ce1b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41ce1d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ce1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ce20: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41ce26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ce26: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ce2b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ce2d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ce2f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ce31: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ce33: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ce34: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41ce3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ce3a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ce3f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ce41: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ce43: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41ce45: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ce47: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ce48: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41ce4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ce4e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ce53: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ce55: push 0xff000000
  { uint32_t v=0xff000000u; esp-=4; W32(esp,v); }
  // 0x41ce5a: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41ce5c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ce5d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41ce63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ce63: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ce68: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ce6a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41ce6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ce6d: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x41ce73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ce73: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ce78: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ce7a: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41ce7c: push 0x6b0cc0
  { uint32_t v=0x6b0cc0u; esp-=4; W32(esp,v); }
  // 0x41ce81: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ce83: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41ce85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ce86: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x41ce8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ce8c: mov al, byte ptr [0x72c881]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c881u)))&0xffu);
  // 0x41ce91: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41ce93: jne 0x41dad1
  if ((fr!=0)) goto L_0041dad1;
  // 0x41ce99: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ce9e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cea0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cea2: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41cea4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cea5: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41ceabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ceab: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ceb0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ceb2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ceb4: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41ceb6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ceb7: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41cebdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cebd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cec2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cec4: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41cec6: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41cecb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cecc: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41ced2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ced2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ced7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ced9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41cedb: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41cedd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cede: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41cee4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cee4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cee9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ceeb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ceed: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x41ceef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cef0: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41cef6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cef6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cefb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cefd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ceff: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x41cf01: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cf02: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41cf08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cf08: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cf0d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cf0f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41cf11: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x41cf13: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cf14: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41cf1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cf1a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cf1f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cf21: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x41cf23: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x41cf25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cf26: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41cf2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cf2c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cf31: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cf33: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41cf35: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x41cf37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cf38: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41cf3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cf3e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cf43: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cf45: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41cf47: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41cf49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cf4a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41cf50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cf50: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cf55: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cf57: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x41cf59: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x41cf5b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cf5c: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41cf62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cf62: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cf67: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cf69: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cf6b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cf6d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cf6e: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x41cf74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cf74: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cf79: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cf7b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41cf7d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41cf7f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cf81: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cf82: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41cf88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cf88: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cf8d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cf8f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41cf91: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41cf93: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cf95: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cf96: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41cf9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cf9c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cfa1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cfa3: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41cfa5: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41cfa7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cfa9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cfaa: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41cfb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cfb0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cfb5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cfb7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41cfb9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41cfbb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cfbd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cfbe: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41cfc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cfc4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cfc9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cfcb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41cfcd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41cfcf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41cfd1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cfd2: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41cfd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cfd8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cfdd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cfdf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41cfe1: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41cfe3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41cfe5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cfe6: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41cfecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cfec: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41cff1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41cff3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41cff5: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41cff7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41cff8: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41cffeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41cffe: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d003: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d005: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41d007: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d008: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x41d00eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d00e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d013: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d015: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41d017: push 0x6b0cc0
  { uint32_t v=0x6b0cc0u; esp-=4; W32(esp,v); }
  // 0x41d01c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d01e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41d020: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d021: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x41d027u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d027: mov al, byte ptr [0x72c881]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c881u)))&0xffu);
  // 0x41d02c: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41d02e: jne 0x41dad1
  if ((fr!=0)) goto L_0041dad1;
  // 0x41d034: mov al, byte ptr [0x72c86b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c86bu)))&0xffu);
  // 0x41d039: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41d03b: je 0x41d2a4
  if ((fr==0)) goto L_0041d2a4;
  // 0x41d041: mov al, byte ptr [0x72c86c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c86cu)))&0xffu);
  // 0x41d046: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41d048: je 0x41d2a4
  if ((fr==0)) goto L_0041d2a4;
  // 0x41d04e: call 0x402b50
  esp-=4; W32(esp,0x41d053u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41d053: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d055: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x41d059: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41d05a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d05c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d05d: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x41d060u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d060: call 0x402b30
  esp-=4; W32(esp,0x41d065u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41d065: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d067: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x41d06b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41d06c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d06e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d06f: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x41d072u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d072: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41d076: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d07b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d07d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41d07e: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x41d082: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41d083: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d084: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x41d087u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d087: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41d08b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d08d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d08e: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x41d091u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d091: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d096: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d098: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d09a: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41d09c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d09d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d0a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d0a3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d0a8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d0aa: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d0ac: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x41d0ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d0af: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d0b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d0b5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d0ba: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d0bc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d0be: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x41d0c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d0c1: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d0c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d0c7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d0cc: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d0ce: call 0x402b30
  esp-=4; W32(esp,0x41d0d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41d0d3: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d0d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d0da: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d0dc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41d0dd: call dword ptr [ebp + 0xf4]
  { uint32_t t=R32((uint32_t)(ebp+0xf4u)); esp-=4; W32(esp,0x41d0e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d0e3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d0e8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d0ea: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d0ec: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d0ee: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d0f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d0f1: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41d0f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d0f7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d0fc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d0fe: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d100: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d102: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d104: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d105: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41d10bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d10b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d110: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d112: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d114: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41d116: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d118: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d119: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41d11fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d11f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d124: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d126: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d128: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41d12a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d12c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d12d: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41d133u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d133: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d138: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d13a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d13c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d13e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d140: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d141: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41d147u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d147: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d14c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d14e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d150: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41d152: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d154: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d155: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41d15bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d15b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d160: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d162: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d164: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41d166: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d167: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d16du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d16d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d172: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d174: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41d176: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x41d178: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d179: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d17fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d17f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d184: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d186: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41d188: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41d18a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d18b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d191u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d191: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d196: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d198: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x41d19d: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x41d19f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d1a0: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d1a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d1a6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d1ab: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d1ad: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d1af: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41d1b1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d1b2: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d1b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d1b8: mov al, byte ptr [0x72c86c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c86cu)))&0xffu);
  // 0x41d1bd: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41d1bf: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d1c4: je 0x41d1ff
  if ((fr==0)) goto L_0041d1ff;
  // 0x41d1c6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d1c8: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x41d1ca: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x41d1cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d1cd: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d1d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d1d3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d1d8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d1da: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x41d1df: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41d1e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d1e2: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d1e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d1e8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d1ed: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d1ef: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x41d1f4: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x41d1f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d1f7: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d1fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d1fd: jmp 0x41d233
  goto L_0041d233;
L_0041d1ff:;
  // 0x41d1ff: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d201: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d203: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x41d205: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d206: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d20cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d20c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d211: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d213: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x41d218: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41d21a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d21b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d221u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d221: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d226: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d228: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d22a: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x41d22c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d22d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d233u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041d233:;
  // 0x41d233: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d238: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d23a: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x41d23f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d240: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x41d246u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d246: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d24b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d24d: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41d24f: push 0x6b0c60
  { uint32_t v=0x6b0c60u; esp-=4; W32(esp,v); }
  // 0x41d254: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d256: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41d258: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d259: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x41d25fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d25f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d264: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d266: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41d268: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41d26d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d26e: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d274u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d274: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41d278: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d27d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d27f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41d280: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x41d284: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41d285: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d286: call dword ptr [edx + 0x7c]
  { uint32_t t=R32((uint32_t)(edx+0x7cu)); esp-=4; W32(esp,0x41d289u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d289: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x41d28d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d28f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d290: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x41d293u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d293: mov al, byte ptr [0x72c881]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c881u)))&0xffu);
  // 0x41d298: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41d29a: mov ebp, dword ptr [esp + 0x54]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x41d29e: jne 0x41dad1
  if ((fr!=0)) goto L_0041dad1;
L_0041d2a4:;
  // 0x41d2a4: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41d2a6: je 0x41d439
  if ((fr==0)) goto L_0041d439;
  // 0x41d2ac: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d2b1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d2b3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d2b5: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41d2b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d2b8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d2beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d2be: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d2c3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d2c5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d2c7: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x41d2c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d2ca: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d2d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d2d0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d2d5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d2d7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d2d9: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x41d2db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d2dc: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d2e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d2e2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d2e7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d2e9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d2eb: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x41d2ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d2ee: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d2f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d2f4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d2f9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d2fb: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x41d2fd: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x41d2ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d300: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d306u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d306: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d30b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d30d: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x41d30f: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x41d311: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d312: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d318u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d318: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d31d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d31f: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x41d321: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41d323: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d324: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d32au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d32a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d32f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d331: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x41d333: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x41d335: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d336: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d33cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d33c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d341: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d343: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d345: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d347: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d348: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x41d34eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d34e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d353: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d355: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41d357: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d359: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d35b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d35c: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41d362u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d362: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d367: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d369: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d36b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d36d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d36f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d370: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41d376u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d376: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d37b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d37d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41d37f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41d381: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d383: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d384: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41d38au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d38a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d38f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d391: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d393: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41d395: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d397: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d398: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41d39eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d39e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d3a3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d3a5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d3a7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d3a9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d3ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d3ac: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41d3b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d3b2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d3b7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d3b9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d3bb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41d3bd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d3bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d3c0: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41d3c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d3c6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d3cb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d3cd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x41d3cf: shl ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x41d3d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41d3d3: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41d3d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d3d6: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d3dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d3dc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d3e1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d3e3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d3e5: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41d3e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d3e8: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d3eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d3ee: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d3f3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d3f5: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41d3f7: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41d3fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d3fd: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d403u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d403: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d408: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d40a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41d40c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d40d: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x41d413u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d413: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d418: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d41a: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41d41c: push 0x6b0cc0
  { uint32_t v=0x6b0cc0u; esp-=4; W32(esp,v); }
  // 0x41d421: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d423: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41d425: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d426: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x41d42cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d42c: mov al, byte ptr [0x72c881]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c881u)))&0xffu);
  // 0x41d431: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41d433: jne 0x41dad1
  if ((fr!=0)) goto L_0041dad1;
L_0041d439:;
  // 0x41d439: mov al, byte ptr [0x72c86b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c86bu)))&0xffu);
  // 0x41d43e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41d440: je 0x41d5fd
  if ((fr==0)) goto L_0041d5fd;
  // 0x41d446: mov al, byte ptr [0x72c86c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c86cu)))&0xffu);
  // 0x41d44b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41d44d: je 0x41d5fd
  if ((fr==0)) goto L_0041d5fd;
  // 0x41d453: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d458: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d45a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d45c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d45e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d45f: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x41d465u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d465: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d46a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d46c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41d46e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d470: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d472: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d473: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41d479u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d479: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d47e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d480: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d482: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d484: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d486: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d487: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41d48du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d48d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d492: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d494: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41d496: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41d498: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d49a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d49b: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41d4a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d4a1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d4a6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d4a8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d4aa: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41d4ac: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d4ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d4af: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41d4b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d4b5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d4ba: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d4bc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d4be: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d4c0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d4c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d4c3: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41d4c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d4c9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d4ce: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d4d0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d4d2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41d4d4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d4d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d4d7: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41d4ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d4dd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d4e2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d4e4: push 0x800000
  { uint32_t v=0x800000u; esp-=4; W32(esp,v); }
  // 0x41d4e9: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41d4eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d4ec: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d4f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d4f2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d4f7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d4f9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d4fb: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41d4fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d4fe: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d504u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d504: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d509: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d50b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d50d: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41d50f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d510: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d516u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d516: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d51b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d51d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d51f: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41d521: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d522: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d528u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d528: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d52d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d52f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d531: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x41d533: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d534: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d53au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d53a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d53f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d541: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d543: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x41d545: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d546: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d54cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d54c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d551: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d553: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d555: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x41d557: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d558: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d55eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d55e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d563: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d565: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x41d56a: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x41d56c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d56d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d573u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d573: mov al, byte ptr [0x72c86c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c86cu)))&0xffu);
  // 0x41d578: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41d57a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d57f: je 0x41d590
  if ((fr==0)) goto L_0041d590;
  // 0x41d581: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d583: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x41d585: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41d587: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d588: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d58eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d58e: jmp 0x41d59d
  goto L_0041d59d;
L_0041d590:;
  // 0x41d590: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d592: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41d594: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41d596: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d597: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d59du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041d59d:;
  // 0x41d59d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d5a2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d5a4: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x41d5a9: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x41d5ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d5ac: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d5b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d5b2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d5b7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d5b9: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41d5bb: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41d5c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d5c1: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d5c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d5c7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d5cc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d5ce: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41d5d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d5d1: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x41d5d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d5d7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d5dc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d5de: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41d5e0: push 0x6b0cc0
  { uint32_t v=0x6b0cc0u; esp-=4; W32(esp,v); }
  // 0x41d5e5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d5e7: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41d5e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d5ea: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x41d5f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d5f0: mov al, byte ptr [0x72c881]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c881u)))&0xffu);
  // 0x41d5f5: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41d5f7: jne 0x41dad1
  if ((fr!=0)) goto L_0041dad1;
L_0041d5fd:;
  // 0x41d5fd: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41d5ff: jne 0x41dad1
  if ((fr!=0)) goto L_0041dad1;
  // 0x41d605: call 0x402b50
  esp-=4; W32(esp,0x41d60au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41d60a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d60c: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x41d610: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41d611: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41d612: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d613: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x41d616u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d616: call 0x402b30
  esp-=4; W32(esp,0x41d61bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41d61b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d61d: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x41d621: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41d622: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41d623: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d624: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x41d627u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d627: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41d62b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d630: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d632: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41d633: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x41d637: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41d638: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d639: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x41d63cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d63c: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x41d640: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d642: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d643: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x41d646u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d646: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d64b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d64d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41d64e: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41d650: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d651: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d657u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d657: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d65c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d65e: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41d660: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x41d662: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d663: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d669u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d669: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d66e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d670: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d672: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41d674: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d675: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d67bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d67b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d680: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d682: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d684: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x41d686: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d687: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d68du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d68d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d692: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d694: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d696: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x41d698: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d699: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d69fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d69f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d6a4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d6a6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d6a8: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41d6aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d6ab: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d6b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d6b1: movzx ecx, byte ptr [0x72c869]
  ecx=(uint32_t)(R8((uint32_t)(0x72c869u)));
  // 0x41d6b8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d6bd: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d6bf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41d6c0: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41d6c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d6c3: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d6c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d6c9: cmp byte ptr [0x72c86a], 2
  { uint32_t a=R8((uint32_t)(0x72c86au)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41d6d0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d6d5: jne 0x41d6e6
  if ((fa!=fb)) goto L_0041d6e6;
  // 0x41d6d7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d6d9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41d6db: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x41d6dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d6de: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d6e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d6e4: jmp 0x41d6f3
  goto L_0041d6f3;
L_0041d6e6:;
  // 0x41d6e6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d6e8: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41d6ea: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x41d6ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d6ed: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d6f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041d6f3:;
  // 0x41d6f3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d6f8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d6fa: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d6fc: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41d6fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d6ff: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d705u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d705: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d70a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d70c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d70e: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x41d710: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d711: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d717u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d717: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d71c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d71e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d720: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x41d722: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d723: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d729u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d729: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d72e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d730: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41d732: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x41d734: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d735: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d73bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d73b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d740: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d742: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41d744: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41d746: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d747: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d74du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d74d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d752: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d754: call 0x402b30
  esp-=4; W32(esp,0x41d759u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41d759: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d75f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d760: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d762: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41d763: call dword ptr [edi + 0xf4]
  { uint32_t t=R32((uint32_t)(edi+0xf4u)); esp-=4; W32(esp,0x41d769u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d769: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d76e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d770: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d772: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x41d774: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d776: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d777: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41d77du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d77d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d782: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d784: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d786: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d788: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d78a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d78b: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41d791u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d791: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d796: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d798: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d79a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d79c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d79e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d79f: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41d7a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d7a5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d7aa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d7ac: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d7ae: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41d7b0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d7b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d7b3: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41d7b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d7b9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d7be: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d7c0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d7c2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41d7c4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d7c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d7c7: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41d7cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d7cd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d7d2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d7d4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d7d6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d7d8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d7da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d7db: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41d7e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d7e1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d7e6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d7e8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d7ea: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41d7ec: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d7ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d7ef: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41d7f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d7f5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d7fa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d7fc: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x41d801: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d802: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x41d808u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d808: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d80d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d80f: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41d811: push 0x6b0c60
  { uint32_t v=0x6b0c60u; esp-=4; W32(esp,v); }
  // 0x41d816: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d818: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41d81a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d81b: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x41d821u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d821: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41d825: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d82a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d82c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41d82d: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x41d831: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41d832: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d833: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x41d836u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d836: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x41d83a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d83c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d83d: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x41d840u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d840: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d845: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d847: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d849: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41d84b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d84c: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d852u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d852: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d857: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d859: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d85b: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41d85d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d85e: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d864u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d864: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d869: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d86b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d86d: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41d86f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d870: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d876u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d876: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d87b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d87d: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41d87f: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41d884: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d885: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d88bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d88b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d890: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d892: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d894: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41d896: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d897: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d89du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d89d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d8a2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d8a4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d8a6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d8a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d8a9: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x41d8afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d8af: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d8b4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d8b6: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41d8b8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d8ba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d8bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d8bd: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41d8c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d8c3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d8c8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d8ca: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d8cc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d8ce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d8d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d8d1: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41d8d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d8d7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d8dc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d8de: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41d8e0: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41d8e2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d8e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d8e5: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41d8ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d8eb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d8f0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d8f2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d8f4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41d8f6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d8f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d8f9: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41d8ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d8ff: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d904: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d906: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d908: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d90a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d90c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d90d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41d913u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d913: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d918: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d91a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d91c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41d91e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d920: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d921: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41d927u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d927: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d92c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d92e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41d930: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d931: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x41d937u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d937: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d93c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d93e: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41d940: push 0x6b0cc0
  { uint32_t v=0x6b0cc0u; esp-=4; W32(esp,v); }
  // 0x41d945: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41d947: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41d949: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d94a: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x41d950u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d950: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d955: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d957: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41d959: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41d95e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d95f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d965u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d965: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d96a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d96c: shl esi, 0x18
  { uint32_t n=0x18u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x41d96f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41d970: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41d972: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d973: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d979u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d979: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d97e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d980: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41d982: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41d984: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d985: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d98bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d98b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d990: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d992: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d994: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41d996: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d997: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d99du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d99d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d9a2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d9a4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41d9a6: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41d9a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d9a9: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d9afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d9af: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d9b4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d9b6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d9b8: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x41d9ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d9bb: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d9c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d9c1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d9c6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d9c8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d9ca: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x41d9cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d9cd: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d9d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d9d3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d9d8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d9da: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d9dc: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x41d9de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d9df: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41d9e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d9e5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d9ea: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d9ec: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41d9ee: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x41d9f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41d9f1: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41d9f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41d9f7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41d9fc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41d9fe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41da00: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x41da02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41da03: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41da09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41da09: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41da0e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41da10: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41da12: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41da14: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41da15: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x41da1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41da1b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41da20: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41da22: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41da24: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41da26: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41da28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41da29: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41da2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41da2f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41da34: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41da36: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41da38: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41da3a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41da3c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41da3d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41da43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41da43: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41da48: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41da4a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41da4c: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41da4e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41da50: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41da51: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41da57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41da57: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41da5c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41da5e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41da60: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41da62: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41da64: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41da65: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41da6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41da6b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41da70: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41da72: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41da74: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41da76: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41da78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41da79: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41da7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41da7f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41da84: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41da86: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41da88: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41da8a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41da8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41da8d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41da93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41da93: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41da98: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41da9a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41da9c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41da9d: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x41daa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41daa3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41daa8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41daaa: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41daac: push 0x6b0cc0
  { uint32_t v=0x6b0cc0u; esp-=4; W32(esp,v); }
  // 0x41dab1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41dab3: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41dab5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dab6: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x41dabcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dabc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dac1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dac3: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41dac5: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41daca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dacb: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41dad1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041dad1:;
  // 0x41dad1: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x41dad4: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x41dad8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dad9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41dadb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x41dadc: call dword ptr [edx + 0x3c]
  { uint32_t t=R32((uint32_t)(edx+0x3cu)); esp-=4; W32(esp,0x41dadfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dadf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41dae1: jge 0x41dafc
  if ((!((fr>>31)&1u))) goto L_0041dafc;
  // 0x41dae3: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41dae7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41dae9: je 0x41de34
  if ((fr==0)) goto L_0041de34;
  // 0x41daef: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41daf1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41daf2: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x41daf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41daf5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41daf6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41daf7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41daf8: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41dafb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0041dafc:;
  // 0x41dafc: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41db00: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41db05: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41db07: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41db09: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41db0a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41db0b: call dword ptr [edx + 0x7c]
  { uint32_t t=R32((uint32_t)(edx+0x7cu)); esp-=4; W32(esp,0x41db0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41db0e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41db10: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41db14: jge 0x41db2b
  if ((!((fr>>31)&1u))) goto L_0041db2b;
  // 0x41db16: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41db18: je 0x41de34
  if ((fr==0)) goto L_0041de34;
  // 0x41db1e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41db20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41db21: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x41db24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41db24: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41db25: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41db26: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41db27: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41db2a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0041db2b:;
  // 0x41db2b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41db2d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41db2e: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x41db31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41db31: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x41db35: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41db3a: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41db3c: fst dword ptr [0x6b0c00]
  W32((uint32_t)(0x6b0c00u), rt_u32f((float)y1));
  // 0x41db42: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41db47: fstp dword ptr [0x6b0c30]
  W32((uint32_t)(0x6b0c30u), rt_u32f((float)y1)); (void)0;
  // 0x41db4d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41db4e: fild dword ptr [esp + 0x2c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x41db52: fst dword ptr [0x6b0c34]
  W32((uint32_t)(0x6b0c34u), rt_u32f((float)y1));
  // 0x41db58: fstp dword ptr [0x6b0c4c]
  W32((uint32_t)(0x6b0c4cu), rt_u32f((float)y1)); (void)0;
  // 0x41db5e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41db60: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41db66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41db66: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41db6b: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41db6d: call 0x402b30
  esp-=4; W32(esp,0x41db72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41db72: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41db78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41db79: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41db7b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41db7c: call dword ptr [esi + 0xf4]
  { uint32_t t=R32((uint32_t)(esi+0xf4u)); esp-=4; W32(esp,0x41db82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41db82: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41db87: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41db89: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41db8b: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x41db8d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41db8f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41db90: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41db96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41db96: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41db9b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41db9d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41db9f: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x41dba1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41dba3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dba4: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41dbaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dbaa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dbaf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dbb1: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41dbb3: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41dbb5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41dbb7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dbb8: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41dbbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dbbe: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dbc3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dbc5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41dbc7: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41dbc9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41dbcb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dbcc: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41dbd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dbd2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dbd7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dbd9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41dbdb: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x41dbdd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41dbdf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dbe0: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41dbe6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dbe6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dbeb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dbed: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41dbef: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41dbf1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41dbf3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dbf4: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41dbfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dbfa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dbff: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dc01: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41dc03: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41dc05: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41dc07: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dc08: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41dc0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dc0e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dc13: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dc15: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41dc17: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41dc19: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41dc1b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dc1c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41dc22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dc22: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dc27: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dc29: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41dc2b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41dc2d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41dc2f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dc30: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41dc36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dc36: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dc3b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dc3d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41dc3f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41dc41: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41dc43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dc44: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41dc4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dc4a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dc4f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dc51: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41dc53: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41dc55: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41dc57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dc58: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41dc5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dc5e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dc63: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dc65: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41dc67: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41dc69: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dc6a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41dc70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dc70: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dc75: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dc77: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41dc79: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41dc7b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dc7c: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41dc82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dc82: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dc87: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dc89: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41dc8b: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x41dc8d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dc8e: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41dc94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dc94: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dc99: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dc9b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41dc9d: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x41dc9f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dca0: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41dca6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dca6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dcab: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dcad: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41dcaf: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41dcb1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dcb2: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41dcb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dcb8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dcbd: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dcbf: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41dcc1: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x41dcc3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dcc4: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41dccau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dcca: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dccf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dcd1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41dcd3: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x41dcd5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dcd6: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41dcdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dcdc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dce1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dce3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41dce5: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41dce7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dce8: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41dceeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dcee: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dcf3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dcf5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41dcf7: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41dcf9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dcfa: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41dd00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dd00: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dd05: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dd07: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x41dd0c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dd0d: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x41dd13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dd13: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dd18: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dd1a: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41dd1c: push 0x6b0c00
  { uint32_t v=0x6b0c00u; esp-=4; W32(esp,v); }
  // 0x41dd21: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41dd23: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41dd25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dd26: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x41dd2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dd2c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dd31: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dd33: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41dd35: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x41dd37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dd38: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41dd3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dd3e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dd43: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dd45: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41dd47: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41dd49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dd4a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41dd50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dd50: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dd55: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dd57: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41dd59: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x41dd5b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dd5c: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41dd62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dd62: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dd67: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dd69: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41dd6b: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x41dd6d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41dd6f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dd70: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41dd76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dd76: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dd7b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dd7d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41dd7f: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41dd81: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41dd83: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dd84: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41dd8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dd8a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dd8f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dd91: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41dd93: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41dd95: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dd96: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41dd9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dd9c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dda1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dda3: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x41dda5: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x41dda7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dda8: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41ddaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ddae: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ddb3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ddb5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ddb7: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x41ddb9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ddba: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41ddc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ddc0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ddc5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ddc7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ddc9: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x41ddcb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ddcc: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41ddd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ddd2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ddd7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ddd9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41dddb: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x41dddd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ddde: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41dde4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41dde4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dde9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ddeb: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41dded: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41ddf2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ddf3: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41ddf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ddf9: call 0x402b30
  esp-=4; W32(esp,0x41ddfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41ddfe: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41de00: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x41de04: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41de05: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41de07: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41de08: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x41de0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41de0b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41de10: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41de14: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41de16: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41de17: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41de1b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41de1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41de1d: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x41de20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41de20: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41de24: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41de26: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41de27: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x41de2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41de2a: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41de2e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41de30: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41de31: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x41de34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041de34:;
  // 0x41de34: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0041de35:;
  // 0x41de35: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41de36: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41de37: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41de3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
