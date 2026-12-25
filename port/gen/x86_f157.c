#include "x86rt.h"
#include "x86_funcs.h"

void F_00623fa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x623fa0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x623fa1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x623fa2: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x623fa6: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x623fa9: mov ebx, dword ptr [esi + 0x48]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x623fac: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x623faf: jne 0x624084
  if ((fa!=fb)) goto L_00624084;
  // 0x623fb5: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x623fb8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x623fb9: call 0x6231e0
  esp-=4; W32(esp,0x623fbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006231e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x623fbe: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x623fc1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x623fc3: jne 0x624084
  if ((fr!=0)) goto L_00624084;
  // 0x623fc9: mov edx, dword ptr [esi + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x623fcc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x623fcd: lea ecx, [esi + 0x70]
  ecx=(uint32_t)((uint32_t)(esi+0x70u));
  // 0x623fd0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x623fd1: lea ebp, [esi + 0x6c]
  ebp=(uint32_t)((uint32_t)(esi+0x6cu));
  // 0x623fd4: lea edi, [esi + 0x68]
  edi=(uint32_t)((uint32_t)(esi+0x68u));
  // 0x623fd7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x623fd8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x623fd9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x623fda: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x623fdb: call dword ptr [esi + 0x78]
  { uint32_t t=R32((uint32_t)(esi+0x78u)); esp-=4; W32(esp,0x623fdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x623fde: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x623fe0: mov edi, dword ptr [esi + 0x60]
  edi=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x623fe3: mov ebp, dword ptr [ebp]
  ebp=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x623fe6: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x623fe8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x623feb: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x623fed: jle 0x623ff1
  if (((int32_t)fa<=(int32_t)fb)) goto L_00623ff1;
  // 0x623fef: mov edi, ebp
  edi=(uint32_t)(ebp);
L_00623ff1:;
  // 0x623ff1: mov ecx, dword ptr [esi + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x623ff4: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x623ff6: jle 0x623ffa
  if (((int32_t)fa<=(int32_t)fb)) goto L_00623ffa;
  // 0x623ff8: mov edi, ecx
  edi=(uint32_t)(ecx);
L_00623ffa:;
  // 0x623ffa: mov ecx, dword ptr [esi + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x623ffd: cmp byte ptr [esi + 0xe], 2
  { uint32_t a=R8((uint32_t)(esi+0xeu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624001: lea edx, [ecx + eax*2]
  edx=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x624004: jne 0x624046
  if ((fa!=fb)) goto L_00624046;
  // 0x624006: mov ebp, dword ptr [esi + 0x64]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x624009: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x62400b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62400d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62400f: lea ebp, [ecx + ebp*2]
  ebp=(uint32_t)((uint32_t)(ecx+ebp*2u));
  // 0x624012: jle 0x624066
  if (((fr==0||((fr>>31)&1u)))) goto L_00624066;
  // 0x624014: sub edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x624016: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
L_0062401a:;
  // 0x62401a: mov cx, word ptr [ebx + eax*4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+eax*4u)))&0xffffu);
  // 0x62401e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x624020: mov dl, ch
  edx=(edx&0xffffff00u)|((uint32_t)(((ecx>>8)&0xffu))&0xffu);
  // 0x624022: add ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x624025: mov dh, cl
  edx=(edx&0xffff00ffu)|(((uint32_t)((ecx&0xffu))&0xffu)<<8);
  // 0x624027: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x62402b: mov word ptr [ecx + ebp - 2], dx
  W16((uint32_t)(ecx+ebp+0xfffffffeu),(edx&0xffffu));
  // 0x624030: mov cx, word ptr [ebx + eax*4 + 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+eax*4u+0x2u)))&0xffffu);
  // 0x624035: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x624037: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x624038: mov dl, ch
  edx=(edx&0xffffff00u)|((uint32_t)(((ecx>>8)&0xffu))&0xffu);
  // 0x62403a: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62403c: mov dh, cl
  edx=(edx&0xffff00ffu)|(((uint32_t)((ecx&0xffu))&0xffu)<<8);
  // 0x62403e: mov word ptr [ebp - 2], dx
  W16((uint32_t)(ebp+0xfffffffeu),(edx&0xffffu));
  // 0x624042: jl 0x62401a
  if (((int32_t)fa<(int32_t)fb)) goto L_0062401a;
  // 0x624044: jmp 0x624066
  goto L_00624066;
L_00624046:;
  // 0x624046: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x624048: jle 0x624066
  if (((fr==0||((fr>>31)&1u)))) goto L_00624066;
  // 0x62404a: mov ebp, ebx
  ebp=(uint32_t)(ebx);
  // 0x62404c: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x62404e: sub ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x624050: mov edx, edi
  edx=(uint32_t)(edi);
L_00624052:;
  // 0x624052: mov cx, word ptr [eax + ebp]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+ebp)))&0xffffu);
  // 0x624056: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x624058: mov bl, ch
  ebx=(ebx&0xffffff00u)|((uint32_t)(((ecx>>8)&0xffu))&0xffu);
  // 0x62405a: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62405d: mov bh, cl
  ebx=(ebx&0xffff00ffu)|(((uint32_t)((ecx&0xffu))&0xffu)<<8);
  // 0x62405f: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x624060: mov word ptr [eax - 2], bx
  W16((uint32_t)(eax+0xfffffffeu),(ebx&0xffffu));
  // 0x624064: jne 0x624052
  if (!zf) goto L_00624052;
L_00624066:;
  // 0x624066: movsx eax, byte ptr [esi + 0xe]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xeu)));
  // 0x62406a: imul eax, edi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x62406d: mov dword ptr [esi + 0x90], edi
  W32((uint32_t)(esi+0x90u),edi);
  // 0x624073: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x624075: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x624076: mov dword ptr [esi + 0x94], eax
  W32((uint32_t)(esi+0x94u),eax);
  // 0x62407c: mov dword ptr [esi + 4], 2
  W32((uint32_t)(esi+0x4u),0x2u);
  // 0x624083: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_00624084:;
  // 0x624084: cmp dword ptr [esi + 4], 2
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624088: jne 0x6240af
  if ((fa!=fb)) goto L_006240af;
  // 0x62408a: mov ecx, dword ptr [esi + 0x90]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x90u)));
  // 0x624090: mov edx, dword ptr [esi + 0x94]
  edx=(uint32_t)(R32((uint32_t)(esi+0x94u)));
  // 0x624096: mov eax, dword ptr [esi + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x62409c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62409d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x62409e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62409f: call dword ptr [esi + 0x80]
  { uint32_t t=R32((uint32_t)(esi+0x80u)); esp-=4; W32(esp,0x6240a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6240a5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6240a8: mov dword ptr [esi + 4], 3
  W32((uint32_t)(esi+0x4u),0x3u);
L_006240af:;
  // 0x6240af: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6240b0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6240b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006240c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6240c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6240c1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6240c2: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6240c6: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6240c9: mov ebx, dword ptr [esi + 0x48]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x6240cc: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6240cf: jne 0x624183
  if ((fa!=fb)) goto L_00624183;
  // 0x6240d5: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6240d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6240d9: call 0x6231e0
  esp-=4; W32(esp,0x6240deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006231e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6240de: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6240e1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6240e3: jne 0x624183
  if ((fr!=0)) goto L_00624183;
  // 0x6240e9: mov edx, dword ptr [esi + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x6240ec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6240ed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6240ee: lea ecx, [esi + 0x70]
  ecx=(uint32_t)((uint32_t)(esi+0x70u));
  // 0x6240f1: lea edi, [esi + 0x6c]
  edi=(uint32_t)((uint32_t)(esi+0x6cu));
  // 0x6240f4: lea ebp, [esi + 0x68]
  ebp=(uint32_t)((uint32_t)(esi+0x68u));
  // 0x6240f7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6240f8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6240f9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6240fa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6240fb: call dword ptr [esi + 0x78]
  { uint32_t t=R32((uint32_t)(esi+0x78u)); esp-=4; W32(esp,0x6240feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6240fe: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x624101: mov ecx, dword ptr [esi + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x624104: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x624106: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x624108: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62410b: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62410d: jle 0x624111
  if (((int32_t)fa<=(int32_t)fb)) goto L_00624111;
  // 0x62410f: mov ecx, edi
  ecx=(uint32_t)(edi);
L_00624111:;
  // 0x624111: mov edx, dword ptr [esi + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x624114: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624116: jle 0x62411a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0062411a;
  // 0x624118: mov ecx, edx
  ecx=(uint32_t)(edx);
L_0062411a:;
  // 0x62411a: mov edx, dword ptr [esi + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x62411d: cmp byte ptr [esi + 0xe], 2
  { uint32_t a=R8((uint32_t)(esi+0xeu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624121: lea edi, [edx + eax*2]
  edi=(uint32_t)((uint32_t)(edx+eax*2u));
  // 0x624124: jne 0x624153
  if ((fa!=fb)) goto L_00624153;
  // 0x624126: mov ebp, dword ptr [esi + 0x64]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x624129: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x62412b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62412d: lea ebp, [edx + ebp*2]
  ebp=(uint32_t)((uint32_t)(edx+ebp*2u));
  // 0x624130: jle 0x624167
  if (((fr==0||((fr>>31)&1u)))) goto L_00624167;
  // 0x624132: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x624134: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x624136: sub ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x624138: mov edx, ecx
  edx=(uint32_t)(ecx);
L_0062413a:;
  // 0x62413a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x62413c: mov bh, byte ptr [eax]
  ebx=(ebx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax)))&0xffu)<<8);
  // 0x62413e: mov word ptr [edi + eax], bx
  W16((uint32_t)(edi+eax),(ebx&0xffffu));
  // 0x624142: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x624144: mov bh, byte ptr [eax + 1]
  ebx=(ebx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu)<<8);
  // 0x624147: mov word ptr [eax + ebp], bx
  W16((uint32_t)(eax+ebp),(ebx&0xffffu));
  // 0x62414b: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62414e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x62414f: jne 0x62413a
  if (!zf) goto L_0062413a;
  // 0x624151: jmp 0x624167
  goto L_00624167;
L_00624153:;
  // 0x624153: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x624155: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x624157: jle 0x624167
  if (((fr==0||((fr>>31)&1u)))) goto L_00624167;
L_00624159:;
  // 0x624159: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x62415b: mov dh, byte ptr [eax + ebx]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+ebx)))&0xffu)<<8);
  // 0x62415e: mov word ptr [edi + eax*2], dx
  W16((uint32_t)(edi+eax*2u),(edx&0xffffu));
  // 0x624162: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x624163: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624165: jl 0x624159
  if (((int32_t)fa<(int32_t)fb)) goto L_00624159;
L_00624167:;
  // 0x624167: movsx eax, byte ptr [esi + 0xe]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xeu)));
  // 0x62416b: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x62416e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62416f: mov dword ptr [esi + 0x90], ecx
  W32((uint32_t)(esi+0x90u),ecx);
  // 0x624175: mov dword ptr [esi + 0x94], eax
  W32((uint32_t)(esi+0x94u),eax);
  // 0x62417b: mov dword ptr [esi + 4], 2
  W32((uint32_t)(esi+0x4u),0x2u);
  // 0x624182: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_00624183:;
  // 0x624183: cmp dword ptr [esi + 4], 2
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624187: jne 0x6241ae
  if ((fa!=fb)) goto L_006241ae;
  // 0x624189: mov ecx, dword ptr [esi + 0x90]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x90u)));
  // 0x62418f: mov edx, dword ptr [esi + 0x94]
  edx=(uint32_t)(R32((uint32_t)(esi+0x94u)));
  // 0x624195: mov eax, dword ptr [esi + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x62419b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62419c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x62419d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62419e: call dword ptr [esi + 0x80]
  { uint32_t t=R32((uint32_t)(esi+0x80u)); esp-=4; W32(esp,0x6241a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6241a4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6241a7: mov dword ptr [esi + 4], 3
  W32((uint32_t)(esi+0x4u),0x3u);
L_006241ae:;
  // 0x6241ae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6241af: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6241b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006241c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6241c0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6241c4: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x6241c8: cmp word ptr [eax + 0x9a], 1
  { uint32_t a=R16((uint32_t)(eax+0x9au)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6241d0: jne 0x6241d7
  if ((fa!=fb)) goto L_006241d7;
  // 0x6241d2: jmp 0x6240c0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006240c0(c); return;
L_006241d7:;
  // 0x6241d7: jmp 0x623fa0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00623fa0(c); return;
}

void F_006241e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6241e0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6241e4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6241e5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6241e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6241e7: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6241eb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6241ed: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6241ef: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6241f0: jle 0x624209
  if (((fr==0||((fr>>31)&1u)))) goto L_00624209;
  // 0x6241f2: mov ecx, dword ptr [0x725794]
  ecx=(uint32_t)(R32((uint32_t)(0x725794u)));
L_006241f8:;
  // 0x6241f8: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6241fa: lea edi, [eax + edx]
  edi=(uint32_t)((uint32_t)(eax+edx));
  // 0x6241fd: mov edi, dword ptr [eax + edx]
  edi=(uint32_t)(R32((uint32_t)(eax+edx)));
  // 0x624200: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624202: je 0x624209
  if ((fa==fb)) goto L_00624209;
  // 0x624204: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x624205: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624207: jl 0x6241f8
  if (((int32_t)fa<(int32_t)fb)) goto L_006241f8;
L_00624209:;
  // 0x624209: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62420b: je 0x62431f
  if ((fa==fb)) goto L_0062431f;
  // 0x624211: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x624213: and ecx, 0x80000003
  { uint32_t r=ecx&0x80000003u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x624219: jns 0x624220
  if ((!((fr>>31)&1u))) goto L_00624220;
  // 0x62421b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62421c: or ecx, 0xfffffffc
  { uint32_t r=ecx|0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62421f: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00624220:;
  // 0x624220: jne 0x62431f
  if (!zf) goto L_0062431f;
  // 0x624226: cmp word ptr [eax + edx + 8], 1
  { uint32_t a=R16((uint32_t)(eax+edx+0x8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62422c: lea eax, [eax + edx + 8]
  eax=(uint32_t)((uint32_t)(eax+edx+0x8u));
  // 0x624230: jg 0x62431f
  if (((int16_t)fa>(int16_t)fb)) goto L_0062431f;
  // 0x624236: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x624238: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62423a: jle 0x624253
  if (((fr==0||((fr>>31)&1u)))) goto L_00624253;
  // 0x62423c: mov edi, dword ptr [0x725798]
  edi=(uint32_t)(R32((uint32_t)(0x725798u)));
L_00624242:;
  // 0x624242: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x624244: lea ebx, [ecx + edx]
  ebx=(uint32_t)((uint32_t)(ecx+edx));
  // 0x624247: mov ebx, dword ptr [ecx + edx]
  ebx=(uint32_t)(R32((uint32_t)(ecx+edx)));
  // 0x62424a: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62424c: je 0x624253
  if ((fa==fb)) goto L_00624253;
  // 0x62424e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62424f: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624251: jl 0x624242
  if (((int32_t)fa<(int32_t)fb)) goto L_00624242;
L_00624253:;
  // 0x624253: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624255: je 0x62431f
  if ((fa==fb)) goto L_0062431f;
  // 0x62425b: mov esi, dword ptr [ecx + edx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+edx+0x4u)));
  // 0x62425f: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x624263: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x624266: mov edi, dword ptr [esp + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x62426a: mov word ptr [edx], cx
  W16((uint32_t)(edx),(ecx&0xffffu));
  // 0x62426d: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x624271: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x624275: mov byte ptr [ecx], 0xff
  W8((uint32_t)(ecx),0xffu);
  // 0x624278: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x62427c: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x62427f: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x624281: mov dl, byte ptr [eax + 2]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x2u)))&0xffu);
  // 0x624284: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x624288: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x62428a: mov dl, byte ptr [eax + 0xe]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xeu)))&0xffu);
  // 0x62428d: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x62428f: mov al, byte ptr [eax + 0xc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xcu)))&0xffu);
  // 0x624292: mov byte ptr [ebx], al
  W8((uint32_t)(ebx),(eax&0xffu));
  // 0x624294: movsx ebp, al
  ebp=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x624297: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x624299: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x62429a: idiv ebp
  { int32_t d=(int32_t)ebp; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x62429au); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x62429c: mov ebp, dword ptr [esp + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x6242a0: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x6242a4: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x6242a7: mov dword ptr [edx], 1
  W32((uint32_t)(edx),0x1u);
  // 0x6242ad: mov al, byte ptr [ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x6242af: cmp al, 0x10
  { uint32_t a=(eax&0xffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6242b1: jne 0x6242be
  if ((fa!=fb)) goto L_006242be;
  // 0x6242b3: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x6242b7: mov word ptr [eax], 0
  W16((uint32_t)(eax),0x0u);
  // 0x6242bc: jmp 0x6242f9
  goto L_006242f9;
L_006242be:;
  // 0x6242be: cmp al, 8
  { uint32_t a=(eax&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6242c0: jne 0x6242cd
  if ((fa!=fb)) goto L_006242cd;
  // 0x6242c2: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x6242c6: mov word ptr [edx], 1
  W16((uint32_t)(edx),0x1u);
  // 0x6242cb: jmp 0x6242f9
  goto L_006242f9;
L_006242cd:;
  // 0x6242cd: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6242cf: jne 0x6242f9
  if ((fa!=fb)) goto L_006242f9;
  // 0x6242d1: mov al, byte ptr [edi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x6242d3: add al, al
  { uint32_t a=(eax&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6242d5: mov byte ptr [ebx], al
  W8((uint32_t)(ebx),(eax&0xffu));
  // 0x6242d7: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6242d9: mov dword ptr [edx], 4
  W32((uint32_t)(edx),0x4u);
  // 0x6242df: movsx esi, byte ptr [edi]
  esi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edi)));
  // 0x6242e2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6242e3: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6242e5: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6242e7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6242e8: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6242e8u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6242ea: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x6242ee: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x6242f1: mov byte ptr [ecx], 0x10
  W8((uint32_t)(ecx),0x10u);
  // 0x6242f4: mov word ptr [edx], 2
  W16((uint32_t)(edx),0x2u);
L_006242f9:;
  // 0x6242f9: cmp byte ptr [ecx], 0
  { uint32_t a=R8((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6242fc: je 0x62431f
  if ((fa==fb)) goto L_0062431f;
  // 0x6242fe: cmp byte ptr [ebx], 0
  { uint32_t a=R8((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624301: je 0x62431f
  if ((fa==fb)) goto L_0062431f;
  // 0x624303: mov al, byte ptr [edi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x624305: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x624307: jle 0x62431f
  if (((fr==0||((fr>>7)&1u)))) goto L_0062431f;
  // 0x624309: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62430b: jg 0x62431f
  if (((int8_t)fa>(int8_t)fb)) goto L_0062431f;
  // 0x62430d: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x624311: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x624312: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x624313: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x624314: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x624316: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x624317: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x624319: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62431b: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62431d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62431e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0062431f:;
  // 0x62431f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x624320: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x624321: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x624322: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x624325: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x624326: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00624330(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x624330: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x624331: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x624332: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x624333: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x624337: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x624338: lea eax, [esi + 0x9a]
  eax=(uint32_t)((uint32_t)(esi+0x9au));
  // 0x62433e: lea edi, [esi + 0x10]
  edi=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x624341: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x624342: lea ecx, [esi + 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x624345: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x624346: lea edx, [esi + 0x14]
  edx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x624349: lea ebx, [esi + 0xe]
  ebx=(uint32_t)((uint32_t)(esi+0xeu));
  // 0x62434c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62434d: lea ebp, [esi + 0xf]
  ebp=(uint32_t)((uint32_t)(esi+0xfu));
  // 0x624350: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x624351: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x624352: lea eax, [esi + 0xd]
  eax=(uint32_t)((uint32_t)(esi+0xdu));
  // 0x624355: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x624356: lea ecx, [esi + 0xc]
  ecx=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x624359: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62435a: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x62435e: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x624362: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x624363: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x624367: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x624368: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x624369: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62436a: mov word ptr [esi + 2], 1
  W16((uint32_t)(esi+0x2u),0x1u);
  // 0x624370: call 0x6241e0
  esp-=4; W32(esp,0x624375u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006241e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x624375: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x624378: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62437a: jge 0x624383
  if ((!((fr>>31)&1u))) goto L_00624383;
  // 0x62437c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62437d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62437e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62437f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x624381: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x624382: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00624383:;
  // 0x624383: movsx edx, byte ptr [ebx]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebx)));
  // 0x624386: movsx ecx, byte ptr [ebp]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp)));
  // 0x62438a: mov dword ptr [esi + 0x50], edx
  W32((uint32_t)(esi+0x50u),edx);
  // 0x62438d: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x62438f: mov dword ptr [esi + 0x54], ecx
  W32((uint32_t)(esi+0x54u),ecx);
  // 0x624392: mov ecx, dword ptr [esi + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x624395: mov dword ptr [esi + 0x58], edx
  W32((uint32_t)(esi+0x58u),edx);
  // 0x624398: mov edx, dword ptr [esi + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x62439b: mov dword ptr [esi + 0x5c], ecx
  W32((uint32_t)(esi+0x5cu),ecx);
  // 0x62439e: mov ecx, dword ptr [esi + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x6243a1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6243a3: mov dword ptr [esi + 0x60], edx
  W32((uint32_t)(esi+0x60u),edx);
  // 0x6243a6: mov word ptr [esi + 0x1c], ax
  W16((uint32_t)(esi+0x1cu),(eax&0xffffu));
  // 0x6243aa: mov word ptr [esi + 0x26], ax
  W16((uint32_t)(esi+0x26u),(eax&0xffffu));
  // 0x6243ae: mov word ptr [esi + 0x24], ax
  W16((uint32_t)(esi+0x24u),(eax&0xffffu));
  // 0x6243b2: mov dword ptr [esi + 0x34], eax
  W32((uint32_t)(esi+0x34u),eax);
  // 0x6243b5: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
  // 0x6243b8: mov dword ptr [esi + 0x2c], eax
  W32((uint32_t)(esi+0x2cu),eax);
  // 0x6243bb: mov dword ptr [esi + 0x28], eax
  W32((uint32_t)(esi+0x28u),eax);
  // 0x6243be: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x6243c1: mov dword ptr [esi + 0x64], ecx
  W32((uint32_t)(esi+0x64u),ecx);
  // 0x6243c4: mov dword ptr [esi + 0x8c], eax
  W32((uint32_t)(esi+0x8cu),eax);
  // 0x6243ca: mov dword ptr [esi + 0x88], eax
  W32((uint32_t)(esi+0x88u),eax);
  // 0x6243d0: mov word ptr [esi + 0x98], 1
  W16((uint32_t)(esi+0x98u),0x1u);
  // 0x6243d9: movsx eax, word ptr [esp + 0x14]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x14u)));
  // 0x6243de: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6243df: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6243e0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6243e1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6243e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006243f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6243f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6243f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6243f2: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6243f6: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6243f9: mov ebx, dword ptr [esi + 0x48]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x6243fc: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6243ff: jne 0x6244b7
  if ((fa!=fb)) goto L_006244b7;
  // 0x624405: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x624408: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x624409: call 0x6231e0
  esp-=4; W32(esp,0x62440eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006231e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62440e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x624411: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x624413: jne 0x6244b7
  if ((fr!=0)) goto L_006244b7;
  // 0x624419: mov edx, dword ptr [esi + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x62441c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62441d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62441e: lea ecx, [esi + 0x70]
  ecx=(uint32_t)((uint32_t)(esi+0x70u));
  // 0x624421: lea edi, [esi + 0x6c]
  edi=(uint32_t)((uint32_t)(esi+0x6cu));
  // 0x624424: lea ebp, [esi + 0x68]
  ebp=(uint32_t)((uint32_t)(esi+0x68u));
  // 0x624427: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x624428: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x624429: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62442a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x62442b: call dword ptr [esi + 0x78]
  { uint32_t t=R32((uint32_t)(esi+0x78u)); esp-=4; W32(esp,0x62442eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62442e: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x624431: mov eax, dword ptr [esi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x624434: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x624436: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x624438: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62443b: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62443d: jle 0x624441
  if (((int32_t)fa<=(int32_t)fb)) goto L_00624441;
  // 0x62443f: mov eax, edi
  eax=(uint32_t)(edi);
L_00624441:;
  // 0x624441: mov edx, dword ptr [esi + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x624444: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624446: jle 0x62444a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0062444a;
  // 0x624448: mov eax, edx
  eax=(uint32_t)(edx);
L_0062444a:;
  // 0x62444a: mov edx, dword ptr [esi + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x62444d: cmp byte ptr [esi + 0xe], 2
  { uint32_t a=R8((uint32_t)(esi+0xeu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624451: lea edi, [edx + ecx*2]
  edi=(uint32_t)((uint32_t)(edx+ecx*2u));
  // 0x624454: jne 0x624480
  if ((fa!=fb)) goto L_00624480;
  // 0x624456: mov ebp, dword ptr [esi + 0x64]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x624459: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x62445b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62445d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62445f: lea edx, [edx + ebp*2]
  edx=(uint32_t)((uint32_t)(edx+ebp*2u));
  // 0x624462: jle 0x624499
  if (((fr==0||((fr>>31)&1u)))) goto L_00624499;
  // 0x624464: sub edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_00624466:;
  // 0x624466: mov bp, word ptr [ebx + ecx*4]
  ebp=(ebp&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+ecx*4u)))&0xffffu);
  // 0x62446a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62446b: mov word ptr [edi + edx], bp
  W16((uint32_t)(edi+edx),(ebp&0xffffu));
  // 0x62446f: mov bp, word ptr [ebx + ecx*4 - 2]
  ebp=(ebp&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+ecx*4u+0xfffffffeu)))&0xffffu);
  // 0x624474: mov word ptr [edx], bp
  W16((uint32_t)(edx),(ebp&0xffffu));
  // 0x624477: add edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x62447a: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62447c: jl 0x624466
  if (((int32_t)fa<(int32_t)fb)) goto L_00624466;
  // 0x62447e: jmp 0x624499
  goto L_00624499;
L_00624480:;
  // 0x624480: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x624482: jle 0x624499
  if (((fr==0||((fr>>31)&1u)))) goto L_00624499;
  // 0x624484: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x624486: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x624488: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x62448a: mov edi, eax
  edi=(uint32_t)(eax);
L_0062448c:;
  // 0x62448c: mov bx, word ptr [edx + ecx]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+ecx)))&0xffffu);
  // 0x624490: mov word ptr [ecx], bx
  W16((uint32_t)(ecx),(ebx&0xffffu));
  // 0x624493: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x624496: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x624497: jne 0x62448c
  if (!zf) goto L_0062448c;
L_00624499:;
  // 0x624499: movsx ecx, byte ptr [esi + 0xe]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xeu)));
  // 0x62449d: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x6244a0: add ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6244a2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6244a3: mov dword ptr [esi + 0x90], eax
  W32((uint32_t)(esi+0x90u),eax);
  // 0x6244a9: mov dword ptr [esi + 0x94], ecx
  W32((uint32_t)(esi+0x94u),ecx);
  // 0x6244af: mov dword ptr [esi + 4], 2
  W32((uint32_t)(esi+0x4u),0x2u);
  // 0x6244b6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_006244b7:;
  // 0x6244b7: cmp dword ptr [esi + 4], 2
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6244bb: jne 0x6244e2
  if ((fa!=fb)) goto L_006244e2;
  // 0x6244bd: mov edx, dword ptr [esi + 0x90]
  edx=(uint32_t)(R32((uint32_t)(esi+0x90u)));
  // 0x6244c3: mov eax, dword ptr [esi + 0x94]
  eax=(uint32_t)(R32((uint32_t)(esi+0x94u)));
  // 0x6244c9: mov ecx, dword ptr [esi + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x6244cf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6244d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6244d1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6244d2: call dword ptr [esi + 0x80]
  { uint32_t t=R32((uint32_t)(esi+0x80u)); esp-=4; W32(esp,0x6244d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6244d8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6244db: mov dword ptr [esi + 4], 3
  W32((uint32_t)(esi+0x4u),0x3u);
L_006244e2:;
  // 0x6244e2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6244e3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6244e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006244f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6244f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6244f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6244f2: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6244f6: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6244f9: mov ebp, dword ptr [esi + 0x48]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x6244fc: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6244ff: jne 0x6245d1
  if ((fa!=fb)) goto L_006245d1;
  // 0x624505: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x624508: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x624509: call 0x6231e0
  esp-=4; W32(esp,0x62450eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006231e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62450e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x624511: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x624513: jne 0x6245d1
  if ((fr!=0)) goto L_006245d1;
  // 0x624519: mov edx, dword ptr [esi + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x62451c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62451d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62451e: lea ecx, [esi + 0x70]
  ecx=(uint32_t)((uint32_t)(esi+0x70u));
  // 0x624521: lea edi, [esi + 0x6c]
  edi=(uint32_t)((uint32_t)(esi+0x6cu));
  // 0x624524: lea ebx, [esi + 0x68]
  ebx=(uint32_t)((uint32_t)(esi+0x68u));
  // 0x624527: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x624528: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x624529: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62452a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x62452b: call dword ptr [esi + 0x78]
  { uint32_t t=R32((uint32_t)(esi+0x78u)); esp-=4; W32(esp,0x62452eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62452e: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x624530: mov ecx, dword ptr [esi + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x624533: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x624535: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x624537: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62453a: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62453c: jle 0x624540
  if (((int32_t)fa<=(int32_t)fb)) goto L_00624540;
  // 0x62453e: mov ecx, edi
  ecx=(uint32_t)(edi);
L_00624540:;
  // 0x624540: mov edx, dword ptr [esi + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x624543: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624545: jle 0x624549
  if (((int32_t)fa<=(int32_t)fb)) goto L_00624549;
  // 0x624547: mov ecx, edx
  ecx=(uint32_t)(edx);
L_00624549:;
  // 0x624549: mov edi, dword ptr [esi + 0x5c]
  edi=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x62454c: mov bl, byte ptr [esi + 0xe]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xeu)))&0xffu);
  // 0x62454f: cmp bl, 2
  { uint32_t a=(ebx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624552: lea edx, [edi + eax*2]
  edx=(uint32_t)((uint32_t)(edi+eax*2u));
  // 0x624555: jne 0x624598
  if ((fa!=fb)) goto L_00624598;
  // 0x624557: mov ebx, dword ptr [esi + 0x64]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x62455a: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x62455c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62455e: lea edi, [edi + ebx*2]
  edi=(uint32_t)((uint32_t)(edi+ebx*2u));
  // 0x624561: jle 0x6245b5
  if (((fr==0||((fr>>31)&1u)))) goto L_006245b5;
  // 0x624563: sub edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x624565: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x624567: sub edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x624569: mov ebp, ecx
  ebp=(uint32_t)(ecx);
L_0062456b:;
  // 0x62456b: movzx bx, byte ptr [eax]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(eax)))&0xffffu);
  // 0x62456f: sub ebx, 0x80
  { uint32_t a=ebx, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x624575: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x624578: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x62457b: mov word ptr [edx + eax - 2], bx
  W16((uint32_t)(edx+eax+0xfffffffeu),(ebx&0xffffu));
  // 0x624580: movzx bx, byte ptr [eax - 1]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(eax+0xffffffffu)))&0xffffu);
  // 0x624585: sub ebx, 0x80
  { uint32_t a=ebx, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x62458b: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x62458e: mov word ptr [edi + eax - 2], bx
  W16((uint32_t)(edi+eax+0xfffffffeu),(ebx&0xffffu));
  // 0x624593: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x624594: jne 0x62456b
  if (!zf) goto L_0062456b;
  // 0x624596: jmp 0x6245b5
  goto L_006245b5;
L_00624598:;
  // 0x624598: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62459a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62459c: jle 0x6245b5
  if (((fr==0||((fr>>31)&1u)))) goto L_006245b5;
L_0062459e:;
  // 0x62459e: movzx di, byte ptr [eax + ebp]
  edi=(edi&0xffff0000u)|((uint32_t)(R8((uint32_t)(eax+ebp)))&0xffffu);
  // 0x6245a3: sub edi, 0x80
  { uint32_t a=edi, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6245a9: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6245ac: mov word ptr [edx + eax*2], di
  W16((uint32_t)(edx+eax*2u),(edi&0xffffu));
  // 0x6245b0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6245b1: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6245b3: jl 0x62459e
  if (((int32_t)fa<(int32_t)fb)) goto L_0062459e;
L_006245b5:;
  // 0x6245b5: movsx eax, byte ptr [esi + 0xe]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xeu)));
  // 0x6245b9: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6245bc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6245bd: mov dword ptr [esi + 0x90], ecx
  W32((uint32_t)(esi+0x90u),ecx);
  // 0x6245c3: mov dword ptr [esi + 0x94], eax
  W32((uint32_t)(esi+0x94u),eax);
  // 0x6245c9: mov dword ptr [esi + 4], 2
  W32((uint32_t)(esi+0x4u),0x2u);
  // 0x6245d0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006245d1:;
  // 0x6245d1: cmp dword ptr [esi + 4], 2
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6245d5: jne 0x6245fc
  if ((fa!=fb)) goto L_006245fc;
  // 0x6245d7: mov ecx, dword ptr [esi + 0x90]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x90u)));
  // 0x6245dd: mov edx, dword ptr [esi + 0x94]
  edx=(uint32_t)(R32((uint32_t)(esi+0x94u)));
  // 0x6245e3: mov eax, dword ptr [esi + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x6245e9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6245ea: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6245eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6245ec: call dword ptr [esi + 0x80]
  { uint32_t t=R32((uint32_t)(esi+0x80u)); esp-=4; W32(esp,0x6245f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6245f2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6245f5: mov dword ptr [esi + 4], 3
  W32((uint32_t)(esi+0x4u),0x3u);
L_006245fc:;
  // 0x6245fc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6245fd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6245fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00624600(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x624600: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x624601: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x624602: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x624606: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x624609: mov ebp, dword ptr [esi + 0x48]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x62460c: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62460f: jne 0x6246db
  if ((fa!=fb)) goto L_006246db;
  // 0x624615: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x624618: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x624619: call 0x6231e0
  esp-=4; W32(esp,0x62461eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006231e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62461e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x624621: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x624623: jne 0x6246db
  if ((fr!=0)) goto L_006246db;
  // 0x624629: mov edx, dword ptr [esi + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x62462c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62462d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62462e: lea ecx, [esi + 0x70]
  ecx=(uint32_t)((uint32_t)(esi+0x70u));
  // 0x624631: lea edi, [esi + 0x6c]
  edi=(uint32_t)((uint32_t)(esi+0x6cu));
  // 0x624634: lea ebx, [esi + 0x68]
  ebx=(uint32_t)((uint32_t)(esi+0x68u));
  // 0x624637: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x624638: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x624639: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62463a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x62463b: call dword ptr [esi + 0x78]
  { uint32_t t=R32((uint32_t)(esi+0x78u)); esp-=4; W32(esp,0x62463eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62463e: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x624640: mov ecx, dword ptr [esi + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x624643: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x624645: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x624647: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62464a: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62464c: jle 0x624650
  if (((int32_t)fa<=(int32_t)fb)) goto L_00624650;
  // 0x62464e: mov ecx, edi
  ecx=(uint32_t)(edi);
L_00624650:;
  // 0x624650: mov edx, dword ptr [esi + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x624653: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624655: jle 0x624659
  if (((int32_t)fa<=(int32_t)fb)) goto L_00624659;
  // 0x624657: mov ecx, edx
  ecx=(uint32_t)(edx);
L_00624659:;
  // 0x624659: mov edi, dword ptr [esi + 0x5c]
  edi=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x62465c: mov bl, byte ptr [esi + 0xe]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xeu)))&0xffu);
  // 0x62465f: cmp bl, 2
  { uint32_t a=(ebx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624662: lea edx, [edi + eax*2]
  edx=(uint32_t)((uint32_t)(edi+eax*2u));
  // 0x624665: jne 0x6246a0
  if ((fa!=fb)) goto L_006246a0;
  // 0x624667: mov ebx, dword ptr [esi + 0x64]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x62466a: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x62466c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62466e: lea edi, [edi + ebx*2]
  edi=(uint32_t)((uint32_t)(edi+ebx*2u));
  // 0x624671: jle 0x6246bd
  if (((fr==0||((fr>>31)&1u)))) goto L_006246bd;
  // 0x624673: lea eax, [ebp + 3]
  eax=(uint32_t)((uint32_t)(ebp+0x3u));
  // 0x624676: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x624678: sub ebp, edi
  { uint32_t a=ebp, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x62467a: mov edx, ecx
  edx=(uint32_t)(ecx);
L_0062467c:;
  // 0x62467c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x62467e: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x624681: mov bh, byte ptr [eax - 1]
  ebx=(ebx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+0xffffffffu)))&0xffu)<<8);
  // 0x624684: mov bl, byte ptr [eax - 3]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xfffffffdu)))&0xffu);
  // 0x624687: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62468a: mov word ptr [edi + ebp - 2], bx
  W16((uint32_t)(edi+ebp+0xfffffffeu),(ebx&0xffffu));
  // 0x62468f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x624691: mov bh, byte ptr [eax - 4]
  ebx=(ebx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+0xfffffffcu)))&0xffu)<<8);
  // 0x624694: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x624695: mov bl, byte ptr [eax - 6]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xfffffffau)))&0xffu);
  // 0x624698: mov word ptr [edi - 2], bx
  W16((uint32_t)(edi+0xfffffffeu),(ebx&0xffffu));
  // 0x62469c: jne 0x62467c
  if (!zf) goto L_0062467c;
  // 0x62469e: jmp 0x6246bd
  goto L_006246bd;
L_006246a0:;
  // 0x6246a0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6246a2: jle 0x6246bd
  if (((fr==0||((fr>>31)&1u)))) goto L_006246bd;
  // 0x6246a4: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x6246a6: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x6246a8: sub edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6246aa: mov ebp, ecx
  ebp=(uint32_t)(ecx);
L_006246ac:;
  // 0x6246ac: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6246ae: mov dh, byte ptr [eax + 1]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu)<<8);
  // 0x6246b1: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x6246b3: mov word ptr [edi + eax], dx
  W16((uint32_t)(edi+eax),(edx&0xffffu));
  // 0x6246b7: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6246ba: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x6246bb: jne 0x6246ac
  if (!zf) goto L_006246ac;
L_006246bd:;
  // 0x6246bd: movsx eax, byte ptr [esi + 0xe]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xeu)));
  // 0x6246c1: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6246c4: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6246c6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6246c7: mov dword ptr [esi + 0x90], ecx
  W32((uint32_t)(esi+0x90u),ecx);
  // 0x6246cd: mov dword ptr [esi + 0x94], eax
  W32((uint32_t)(esi+0x94u),eax);
  // 0x6246d3: mov dword ptr [esi + 4], 2
  W32((uint32_t)(esi+0x4u),0x2u);
  // 0x6246da: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006246db:;
  // 0x6246db: cmp dword ptr [esi + 4], 2
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6246df: jne 0x624706
  if ((fa!=fb)) goto L_00624706;
  // 0x6246e1: mov ecx, dword ptr [esi + 0x90]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x90u)));
  // 0x6246e7: mov edx, dword ptr [esi + 0x94]
  edx=(uint32_t)(R32((uint32_t)(esi+0x94u)));
  // 0x6246ed: mov eax, dword ptr [esi + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x6246f3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6246f4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6246f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6246f6: call dword ptr [esi + 0x80]
  { uint32_t t=R32((uint32_t)(esi+0x80u)); esp-=4; W32(esp,0x6246fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6246fc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6246ff: mov dword ptr [esi + 4], 3
  W32((uint32_t)(esi+0x4u),0x3u);
L_00624706:;
  // 0x624706: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x624707: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x624708: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00624710(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x624710: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x624714: mov ecx, 0x7257b4
  ecx=(uint32_t)(0x7257b4u);
  // 0x624719: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62471a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62471c: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x62471e: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624720: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x624721: jne 0x624738
  if ((fa!=fb)) goto L_00624738;
  // 0x624723: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x624726: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x624729: mov ecx, 0x7257ac
  ecx=(uint32_t)(0x7257acu);
  // 0x62472e: cmp edx, dword ptr [ecx]
  { uint32_t a=edx, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624730: jne 0x624738
  if ((fa!=fb)) goto L_00624738;
  // 0x624732: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x624737: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00624738:;
  // 0x624738: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62473a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00624740(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x624740: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x624744: mov ax, word ptr [ecx + 0x9a]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x9au)))&0xffffu);
  // 0x62474b: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62474f: jne 0x62475a
  if ((fa!=fb)) goto L_0062475a;
  // 0x624751: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x624755: jmp 0x624600
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00624600(c); return;
L_0062475a:;
  // 0x62475a: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62475e: jne 0x624769
  if ((fa!=fb)) goto L_00624769;
  // 0x624760: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x624764: jmp 0x6244f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006244f0(c); return;
L_00624769:;
  // 0x624769: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x62476c: jne 0x624777
  if ((fr!=0)) goto L_00624777;
  // 0x62476e: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x624772: jmp 0x6243f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006243f0(c); return;
L_00624777:;
  // 0x624777: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00624780(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x624780: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x624784: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x624788: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x624789: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62478a: movzx ax, byte ptr [ecx + 7]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(ecx+0x7u)))&0xffffu);
  // 0x62478f: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x624792: mov word ptr [edx], ax
  W16((uint32_t)(edx),(eax&0xffffu));
  // 0x624795: mov dl, byte ptr [ecx + 9]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x9u)))&0xffu);
  // 0x624798: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x62479c: and dl, 3
  { uint32_t r=(edx&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x62479f: inc dl
  { uint32_t r=((edx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6247a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6247a2: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x6247a6: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x6247a8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6247aa: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x6247ae: mov dx, word ptr [ecx + 0x2a]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x2au)))&0xffffu);
  // 0x6247b2: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x6247b6: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x6247b8: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x6247bc: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6247be: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6247bf: mov dl, byte ptr [ecx + 8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x8u)))&0xffu);
  // 0x6247c2: mov edi, dword ptr [esp + 0x34]
  edi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x6247c6: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6247c9: ja 0x624833
  if ((fa>fb)) goto L_00624833;
  // 0x6247cb: jmp dword ptr [edx*4 + 0x624858]
  { uint32_t t=R32((uint32_t)(edx*4u+0x624858u)); switch (t) { case 0x6247d2u: goto L_006247d2; case 0x6247f7u: goto L_006247f7; case 0x624815u: goto L_00624815; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_006247d2:;
  // 0x6247d2: mov byte ptr [ebp], 0x10
  W8((uint32_t)(ebp),0x10u);
  // 0x6247d6: mov al, byte ptr [eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x6247d8: add al, al
  { uint32_t a=(eax&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6247da: mov byte ptr [ebx], al
  W8((uint32_t)(ebx),(eax&0xffu));
  // 0x6247dc: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x6247e2: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x6247e5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6247e6: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6247e8: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x6247ec: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6247ee: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x6247f0: mov word ptr [edx], 0
  W16((uint32_t)(edx),0x0u);
  // 0x6247f5: jmp 0x624833
  goto L_00624833;
L_006247f7:;
  // 0x6247f7: mov byte ptr [ebp], 8
  W8((uint32_t)(ebp),0x8u);
  // 0x6247fb: mov al, byte ptr [eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x6247fd: mov byte ptr [ebx], al
  W8((uint32_t)(ebx),(eax&0xffu));
  // 0x6247ff: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x624803: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x624809: mov edx, dword ptr [ecx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x62480c: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x62480e: mov word ptr [eax], 1
  W16((uint32_t)(eax),0x1u);
  // 0x624813: jmp 0x624833
  goto L_00624833;
L_00624815:;
  // 0x624815: mov byte ptr [ebp], 4
  W8((uint32_t)(ebp),0x4u);
  // 0x624819: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x62481b: mov byte ptr [ebx], dl
  W8((uint32_t)(ebx),(edx&0xffu));
  // 0x62481d: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x624821: mov dword ptr [esi], 2
  W32((uint32_t)(esi),0x2u);
  // 0x624827: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x62482a: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62482c: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x62482e: mov word ptr [edx], 2
  W16((uint32_t)(edx),0x2u);
L_00624833:;
  // 0x624833: mov byte ptr [ebx], 2
  W8((uint32_t)(ebx),0x2u);
  // 0x624836: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x62483c: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x62483f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x624840: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x624842: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x624844: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x624846: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x62484a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62484b: mov byte ptr [ebp], 0x10
  W8((uint32_t)(ebp),0x10u);
  // 0x62484f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x624850: mov byte ptr [eax], 0xff
  W8((uint32_t)(eax),0xffu);
  // 0x624853: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x624854: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x624856: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x624857: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00624870(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x624870: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x624871: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x624872: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x624873: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x624877: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x624878: lea eax, [esi + 0x9a]
  eax=(uint32_t)((uint32_t)(esi+0x9au));
  // 0x62487e: lea edi, [esi + 0x10]
  edi=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x624881: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x624882: lea ecx, [esi + 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x624885: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x624886: lea edx, [esi + 0x14]
  edx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x624889: lea ebx, [esi + 0xe]
  ebx=(uint32_t)((uint32_t)(esi+0xeu));
  // 0x62488c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62488d: lea ebp, [esi + 0xf]
  ebp=(uint32_t)((uint32_t)(esi+0xfu));
  // 0x624890: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x624891: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x624892: lea eax, [esi + 0xd]
  eax=(uint32_t)((uint32_t)(esi+0xdu));
  // 0x624895: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x624896: lea ecx, [esi + 0xc]
  ecx=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x624899: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62489a: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x62489e: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x6248a2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6248a3: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x6248a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6248a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6248a9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6248aa: mov word ptr [esi + 2], 1
  W16((uint32_t)(esi+0x2u),0x1u);
  // 0x6248b0: call 0x624780
  esp-=4; W32(esp,0x6248b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00624780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6248b5: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6248b8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6248ba: jge 0x6248c3
  if ((!((fr>>31)&1u))) goto L_006248c3;
  // 0x6248bc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6248bd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6248be: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6248bf: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6248c1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6248c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006248c3:;
  // 0x6248c3: movsx edx, byte ptr [ebx]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebx)));
  // 0x6248c6: movsx ecx, byte ptr [ebp]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp)));
  // 0x6248ca: mov dword ptr [esi + 0x50], edx
  W32((uint32_t)(esi+0x50u),edx);
  // 0x6248cd: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6248cf: mov dword ptr [esi + 0x54], ecx
  W32((uint32_t)(esi+0x54u),ecx);
  // 0x6248d2: mov ecx, dword ptr [esi + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x6248d5: mov dword ptr [esi + 0x58], edx
  W32((uint32_t)(esi+0x58u),edx);
  // 0x6248d8: mov edx, dword ptr [esi + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x6248db: mov dword ptr [esi + 0x5c], ecx
  W32((uint32_t)(esi+0x5cu),ecx);
  // 0x6248de: mov ecx, dword ptr [esi + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x6248e1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6248e3: mov dword ptr [esi + 0x60], edx
  W32((uint32_t)(esi+0x60u),edx);
  // 0x6248e6: mov word ptr [esi + 0x1c], ax
  W16((uint32_t)(esi+0x1cu),(eax&0xffffu));
  // 0x6248ea: mov word ptr [esi + 0x26], ax
  W16((uint32_t)(esi+0x26u),(eax&0xffffu));
  // 0x6248ee: mov word ptr [esi + 0x24], ax
  W16((uint32_t)(esi+0x24u),(eax&0xffffu));
  // 0x6248f2: mov dword ptr [esi + 0x34], eax
  W32((uint32_t)(esi+0x34u),eax);
  // 0x6248f5: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
  // 0x6248f8: mov dword ptr [esi + 0x2c], eax
  W32((uint32_t)(esi+0x2cu),eax);
  // 0x6248fb: mov dword ptr [esi + 0x28], eax
  W32((uint32_t)(esi+0x28u),eax);
  // 0x6248fe: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x624901: mov dword ptr [esi + 0x64], ecx
  W32((uint32_t)(esi+0x64u),ecx);
  // 0x624904: mov dword ptr [esi + 0x8c], eax
  W32((uint32_t)(esi+0x8cu),eax);
  // 0x62490a: mov dword ptr [esi + 0x88], eax
  W32((uint32_t)(esi+0x88u),eax);
  // 0x624910: mov word ptr [esi + 0x98], 2
  W16((uint32_t)(esi+0x98u),0x2u);
  // 0x624919: movsx eax, word ptr [esp + 0x14]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x14u)));
  // 0x62491e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62491f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x624920: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x624921: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x624922: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00624930(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x624930: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x624931: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x624932: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x624936: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x624939: mov ebx, dword ptr [esi + 0x48]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x62493c: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62493f: jne 0x6249f7
  if ((fa!=fb)) goto L_006249f7;
  // 0x624945: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x624948: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x624949: call 0x6231e0
  esp-=4; W32(esp,0x62494eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006231e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62494e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x624951: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x624953: jne 0x6249f7
  if ((fr!=0)) goto L_006249f7;
  // 0x624959: mov edx, dword ptr [esi + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x62495c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62495d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62495e: lea ecx, [esi + 0x70]
  ecx=(uint32_t)((uint32_t)(esi+0x70u));
  // 0x624961: lea edi, [esi + 0x6c]
  edi=(uint32_t)((uint32_t)(esi+0x6cu));
  // 0x624964: lea ebp, [esi + 0x68]
  ebp=(uint32_t)((uint32_t)(esi+0x68u));
  // 0x624967: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x624968: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x624969: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62496a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x62496b: call dword ptr [esi + 0x78]
  { uint32_t t=R32((uint32_t)(esi+0x78u)); esp-=4; W32(esp,0x62496eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62496e: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x624971: mov eax, dword ptr [esi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x624974: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x624976: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x624978: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62497b: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62497d: jle 0x624981
  if (((int32_t)fa<=(int32_t)fb)) goto L_00624981;
  // 0x62497f: mov eax, edi
  eax=(uint32_t)(edi);
L_00624981:;
  // 0x624981: mov edx, dword ptr [esi + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x624984: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624986: jle 0x62498a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0062498a;
  // 0x624988: mov eax, edx
  eax=(uint32_t)(edx);
L_0062498a:;
  // 0x62498a: mov edx, dword ptr [esi + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x62498d: cmp byte ptr [esi + 0xe], 2
  { uint32_t a=R8((uint32_t)(esi+0xeu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624991: lea edi, [edx + ecx*2]
  edi=(uint32_t)((uint32_t)(edx+ecx*2u));
  // 0x624994: jne 0x6249c0
  if ((fa!=fb)) goto L_006249c0;
  // 0x624996: mov ebp, dword ptr [esi + 0x64]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x624999: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x62499b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62499d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62499f: lea edx, [edx + ebp*2]
  edx=(uint32_t)((uint32_t)(edx+ebp*2u));
  // 0x6249a2: jle 0x6249d9
  if (((fr==0||((fr>>31)&1u)))) goto L_006249d9;
  // 0x6249a4: sub edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_006249a6:;
  // 0x6249a6: mov bp, word ptr [ebx + ecx*4]
  ebp=(ebp&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+ecx*4u)))&0xffffu);
  // 0x6249aa: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6249ab: mov word ptr [edi + edx], bp
  W16((uint32_t)(edi+edx),(ebp&0xffffu));
  // 0x6249af: mov bp, word ptr [ebx + ecx*4 - 2]
  ebp=(ebp&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+ecx*4u+0xfffffffeu)))&0xffffu);
  // 0x6249b4: mov word ptr [edx], bp
  W16((uint32_t)(edx),(ebp&0xffffu));
  // 0x6249b7: add edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6249ba: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6249bc: jl 0x6249a6
  if (((int32_t)fa<(int32_t)fb)) goto L_006249a6;
  // 0x6249be: jmp 0x6249d9
  goto L_006249d9;
L_006249c0:;
  // 0x6249c0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6249c2: jle 0x6249d9
  if (((fr==0||((fr>>31)&1u)))) goto L_006249d9;
  // 0x6249c4: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x6249c6: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6249c8: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6249ca: mov edi, eax
  edi=(uint32_t)(eax);
L_006249cc:;
  // 0x6249cc: mov bx, word ptr [edx + ecx]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+ecx)))&0xffffu);
  // 0x6249d0: mov word ptr [ecx], bx
  W16((uint32_t)(ecx),(ebx&0xffffu));
  // 0x6249d3: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6249d6: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6249d7: jne 0x6249cc
  if (!zf) goto L_006249cc;
L_006249d9:;
  // 0x6249d9: movsx ecx, byte ptr [esi + 0xe]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xeu)));
  // 0x6249dd: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x6249e0: add ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6249e2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6249e3: mov dword ptr [esi + 0x90], eax
  W32((uint32_t)(esi+0x90u),eax);
  // 0x6249e9: mov dword ptr [esi + 0x94], ecx
  W32((uint32_t)(esi+0x94u),ecx);
  // 0x6249ef: mov dword ptr [esi + 4], 2
  W32((uint32_t)(esi+0x4u),0x2u);
  // 0x6249f6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_006249f7:;
  // 0x6249f7: cmp dword ptr [esi + 4], 2
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6249fb: jne 0x624a22
  if ((fa!=fb)) goto L_00624a22;
  // 0x6249fd: mov edx, dword ptr [esi + 0x90]
  edx=(uint32_t)(R32((uint32_t)(esi+0x90u)));
  // 0x624a03: mov eax, dword ptr [esi + 0x94]
  eax=(uint32_t)(R32((uint32_t)(esi+0x94u)));
  // 0x624a09: mov ecx, dword ptr [esi + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x624a0f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x624a10: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x624a11: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x624a12: call dword ptr [esi + 0x80]
  { uint32_t t=R32((uint32_t)(esi+0x80u)); esp-=4; W32(esp,0x624a18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x624a18: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x624a1b: mov dword ptr [esi + 4], 3
  W32((uint32_t)(esi+0x4u),0x3u);
L_00624a22:;
  // 0x624a22: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x624a23: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x624a24: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00624a30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x624a30: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x624a34: mov eax, 0x7257bc
  eax=(uint32_t)(0x7257bcu);
  // 0x624a39: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x624a3a: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x624a3c: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x624a3e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x624a40: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624a42: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x624a45: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x624a47: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x624a48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00624c10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x624c10: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x624c13: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x624c17: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x624c18: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x624c19: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x624c1a: movsx eax, word ptr [ecx + 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x2u)));
  // 0x624c1e: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x624c22: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x624c26: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x624c2a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x624c2c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x624c2d: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x624c31: movsx edi, word ptr [ecx]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x624c34: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x624c36: jle 0x624d89
  if (((fr==0||((fr>>31)&1u)))) goto L_00624d89;
  // 0x624c3c: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x624c40: jmp 0x624c46
  goto L_00624c46;
L_00624c42:;
  // 0x624c42: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_00624c46:;
  // 0x624c46: mov ebp, dword ptr [esp + 0x38]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x624c4a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x624c4c: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x624c4f: mov ah, byte ptr [esi]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi)))&0xffu)<<8);
  // 0x624c51: test ah, ah
  { uint32_t r=((eax>>8)&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x624c53: js 0x624d9d
  if ((((fr>>7)&1u))) goto L_00624d9d;
  // 0x624c59: mov cx, word ptr [ebp]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp)))&0xffffu);
  // 0x624c5d: mov dword ptr [esp + 0x14], 0x10
  W32((uint32_t)(esp+0x14u),0x10u);
  // 0x624c65: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x624c67: imul ecx, dword ptr [esp + 0x3c]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(esp+0x3cu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x624c6c: xor edx, eax
  { uint32_t r=edx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x624c6e: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x624c72: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x624c74: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x624c7a: movsx eax, word ptr [esp + 0x30]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x30u)));
  // 0x624c7f: and ecx, 0x7fff
  { uint32_t r=ecx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x624c85: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x624c86: mov word ptr [ebp], cx
  W16((uint32_t)(ebp),(ecx&0xffffu));
  // 0x624c8a: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x624c8d: movsx ebp, word ptr [esp + 0x34]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x34u)));
  // 0x624c92: movsx ecx, dx
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x624c95: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x624c99: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x624c9d: jmp 0x624ca3
  goto L_00624ca3;
L_00624c9f:;
  // 0x624c9f: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_00624ca3:;
  // 0x624ca3: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x624ca7: movsx esi, byte ptr [esi]
  esi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi)));
  // 0x624caa: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x624cab: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x624cad: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x624cb1: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x624cb3: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x624cb5: imul edx, edi
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x624cb8: imul eax, dword ptr [esp + 0x10]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x10u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x624cbd: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x624cc0: imul ecx, dword ptr [esp + 0x28]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(esp+0x28u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x624cc5: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x624cc7: sar edx, 0xc
  { uint32_t n=0xcu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x624cca: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x624ccc: cmp edx, 0x7fff
  { uint32_t a=edx, b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624cd2: jg 0x624ce3
  if (((int32_t)fa>(int32_t)fb)) goto L_00624ce3;
  // 0x624cd4: cmp edx, 0xffff8000
  { uint32_t a=edx, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624cda: jge 0x624cf7
  if (((int32_t)fa>=(int32_t)fb)) goto L_00624cf7;
  // 0x624cdc: mov edx, 0xffff8000
  edx=(uint32_t)(0xffff8000u);
  // 0x624ce1: jmp 0x624cf7
  goto L_00624cf7;
L_00624ce3:;
  // 0x624ce3: cmp edx, 0xffff8000
  { uint32_t a=edx, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624ce9: jge 0x624cf2
  if (((int32_t)fa>=(int32_t)fb)) goto L_00624cf2;
  // 0x624ceb: mov edx, 0xffff8000
  edx=(uint32_t)(0xffff8000u);
  // 0x624cf0: jmp 0x624cf7
  goto L_00624cf7;
L_00624cf2:;
  // 0x624cf2: mov edx, 0x7fff
  edx=(uint32_t)(0x7fffu);
L_00624cf7:;
  // 0x624cf7: movsx eax, word ptr [esp + 0x30]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x30u)));
  // 0x624cfc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x624cfe: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x624d02: mov word ptr [ebx], dx
  W16((uint32_t)(ebx),(edx&0xffffu));
  // 0x624d05: imul ecx, edx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x624d08: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x624d0a: and esi, 0xf
  { uint32_t r=esi&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x624d0d: imul edx, edi
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x624d10: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x624d12: mov edx, dword ptr [esi*4 + 0x69d860]
  edx=(uint32_t)(R32((uint32_t)(esi*4u+0x69d860u)));
  // 0x624d19: imul edx, dword ptr [esp + 0x28]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(esp+0x28u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x624d1e: sar ecx, 0xc
  { uint32_t n=0xcu, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x624d21: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x624d23: add ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x624d26: cmp ecx, 0x7fff
  { uint32_t a=ecx, b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624d2c: jg 0x624d3d
  if (((int32_t)fa>(int32_t)fb)) goto L_00624d3d;
  // 0x624d2e: cmp ecx, 0xffff8000
  { uint32_t a=ecx, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624d34: jge 0x624d51
  if (((int32_t)fa>=(int32_t)fb)) goto L_00624d51;
  // 0x624d36: mov ecx, 0xffff8000
  ecx=(uint32_t)(0xffff8000u);
  // 0x624d3b: jmp 0x624d51
  goto L_00624d51;
L_00624d3d:;
  // 0x624d3d: cmp ecx, 0xffff8000
  { uint32_t a=ecx, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624d43: jge 0x624d4c
  if (((int32_t)fa>=(int32_t)fb)) goto L_00624d4c;
  // 0x624d45: mov ecx, 0xffff8000
  ecx=(uint32_t)(0xffff8000u);
  // 0x624d4a: jmp 0x624d51
  goto L_00624d51;
L_00624d4c:;
  // 0x624d4c: mov ecx, 0x7fff
  ecx=(uint32_t)(0x7fffu);
L_00624d51:;
  // 0x624d51: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x624d55: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x624d57: mov word ptr [ebx], cx
  W16((uint32_t)(ebx),(ecx&0xffffu));
  // 0x624d5a: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x624d5e: add ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x624d61: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x624d62: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x624d66: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x624d6a: jne 0x624c9f
  if (!zf) goto L_00624c9f;
  // 0x624d70: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x624d74: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x624d78: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x624d79: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624d7b: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x624d7f: jl 0x624c42
  if (((int32_t)fa<(int32_t)fb)) goto L_00624c42;
  // 0x624d85: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
L_00624d89:;
  // 0x624d89: mov dx, word ptr [esp + 0x10]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x624d8e: mov word ptr [ecx], di
  W16((uint32_t)(ecx),(edi&0xffffu));
  // 0x624d91: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x624d92: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x624d93: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x624d94: mov word ptr [ecx + 2], dx
  W16((uint32_t)(ecx+0x2u),(edx&0xffffu));
  // 0x624d98: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x624d99: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x624d9c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00624d9d:;
  // 0x624d9d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x624d9e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x624d9f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x624da0: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x624da2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x624da3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x624da6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00624db0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x624db0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x624db3: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x624db7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x624db8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x624db9: mov ebx, dword ptr [esp + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x624dbd: movsx eax, word ptr [ecx + 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x2u)));
  // 0x624dc1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x624dc2: mov esi, dword ptr [esp + 0x44]
  esi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x624dc6: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x624dca: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x624dce: movsx edx, word ptr [esi]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi)));
  // 0x624dd1: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x624dd5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x624dd6: movsx edi, word ptr [esi + 2]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x624dda: movsx ebp, word ptr [ecx]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x624ddd: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x624dde: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x624de0: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x624de4: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x624de6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x624de8: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x624dec: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x624df4: jg 0x624e1e
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00624e1e;
L_00624df6:;
  // 0x624df6: mov ax, word ptr [esp + 0x10]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x624dfb: mov word ptr [ecx], bp
  W16((uint32_t)(ecx),(ebp&0xffffu));
  // 0x624dfe: mov word ptr [ecx + 2], ax
  W16((uint32_t)(ecx+0x2u),(eax&0xffffu));
  // 0x624e02: mov cx, word ptr [esp + 0x34]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x34u)))&0xffffu);
  // 0x624e07: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x624e0b: mov word ptr [esi + 2], di
  W16((uint32_t)(esi+0x2u),(edi&0xffffu));
  // 0x624e0f: mov word ptr [esi], cx
  W16((uint32_t)(esi),(ecx&0xffffu));
  // 0x624e12: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x624e13: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x624e14: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x624e15: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x624e16: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x624e19: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00624e1a:;
  // 0x624e1a: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_00624e1e:;
  // 0x624e1e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x624e20: mov cl, byte ptr [ebx + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x1u)))&0xffu);
  // 0x624e23: mov ch, byte ptr [ebx]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ebx)))&0xffu)<<8);
  // 0x624e25: test ch, ch
  { uint32_t r=((ecx>>8)&0xffu)&((ecx>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x624e27: js 0x625113
  if ((((fr>>7)&1u))) goto L_00625113;
  // 0x624e2d: mov edi, dword ptr [esp + 0x54]
  edi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x624e31: mov ax, word ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x624e34: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x624e36: imul eax, dword ptr [esp + 0x58]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x58u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x624e3b: xor edx, ecx
  { uint32_t r=edx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x624e3d: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x624e41: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x624e43: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x624e45: and eax, 0x7fff
  { uint32_t r=eax&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x624e4a: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x624e50: mov word ptr [edi], ax
  W16((uint32_t)(edi),(eax&0xffffu));
  // 0x624e53: mov ch, byte ptr [ebx + 0x12]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ebx+0x12u)))&0xffu)<<8);
  // 0x624e56: mov cl, byte ptr [ebx + 0x13]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x13u)))&0xffu);
  // 0x624e59: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x624e5a: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x624e5c: test esi, 0x8000
  { uint32_t r=esi&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x624e62: jne 0x625122
  if ((fr!=0)) goto L_00625122;
  // 0x624e68: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x624e6a: imul eax, dword ptr [esp + 0x58]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x58u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x624e6f: xor ecx, esi
  { uint32_t r=ecx^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x624e71: mov esi, dword ptr [esp + 0x5c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x624e75: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x624e77: and ecx, 0x1fff
  { uint32_t r=ecx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x624e7d: and eax, 0x7fff
  { uint32_t r=eax&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x624e82: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x624e83: mov word ptr [edi], ax
  W16((uint32_t)(edi),(eax&0xffffu));
  // 0x624e86: add ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x624e89: movsx edx, dx
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x624e8c: movsx eax, cx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x624e8f: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x624e93: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x624e97: mov dword ptr [esp + 0x28], 0x10
  W32((uint32_t)(esp+0x28u),0x10u);
  // 0x624e9f: jmp 0x624ea5
  goto L_00624ea5;
L_00624ea1:;
  // 0x624ea1: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_00624ea5:;
  // 0x624ea5: movsx eax, word ptr [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x4cu)));
  // 0x624eaa: movsx edx, word ptr [esp + 0x50]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x50u)));
  // 0x624eaf: imul eax, ebp
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x624eb2: imul edx, dword ptr [esp + 0x10]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(esp+0x10u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x624eb7: movsx esi, byte ptr [ebx]
  esi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebx)));
  // 0x624eba: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x624ebc: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x624ebe: movsx edi, byte ptr [ebx + 0x12]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebx+0x12u)));
  // 0x624ec2: sar edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x624ec5: imul edx, dword ptr [esp + 0x20]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(esp+0x20u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x624eca: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x624ecc: sar eax, 0xc
  { uint32_t n=0xcu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x624ecf: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x624ed2: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x624ed4: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x624ed5: cmp eax, 0x7fff
  { uint32_t a=eax, b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624eda: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x624ede: jg 0x624eee
  if (((int32_t)fa>(int32_t)fb)) goto L_00624eee;
  // 0x624ee0: cmp eax, 0xffff8000
  { uint32_t a=eax, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624ee5: jge 0x624f01
  if (((int32_t)fa>=(int32_t)fb)) goto L_00624f01;
  // 0x624ee7: mov eax, 0xffff8000
  eax=(uint32_t)(0xffff8000u);
  // 0x624eec: jmp 0x624f01
  goto L_00624f01;
L_00624eee:;
  // 0x624eee: cmp eax, 0xffff8000
  { uint32_t a=eax, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624ef3: jge 0x624efc
  if (((int32_t)fa>=(int32_t)fb)) goto L_00624efc;
  // 0x624ef5: mov eax, 0xffff8000
  eax=(uint32_t)(0xffff8000u);
  // 0x624efa: jmp 0x624f01
  goto L_00624f01;
L_00624efc:;
  // 0x624efc: mov eax, 0x7fff
  eax=(uint32_t)(0x7fffu);
L_00624f01:;
  // 0x624f01: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x624f05: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x624f07: movsx ebp, word ptr [esp + 0x50]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x50u)));
  // 0x624f0c: movsx eax, word ptr [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x4cu)));
  // 0x624f11: imul eax, dword ptr [esp + 0x34]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x34u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x624f16: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x624f18: imul edx, dword ptr [esp + 0x14]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(esp+0x14u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x624f1d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x624f1f: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x624f23: imul edx, ecx
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x624f26: sar eax, 0xc
  { uint32_t n=0xcu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x624f29: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x624f2b: cmp eax, 0x7fff
  { uint32_t a=eax, b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624f30: jg 0x624f40
  if (((int32_t)fa>(int32_t)fb)) goto L_00624f40;
  // 0x624f32: cmp eax, 0xffff8000
  { uint32_t a=eax, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624f37: jge 0x624f53
  if (((int32_t)fa>=(int32_t)fb)) goto L_00624f53;
  // 0x624f39: mov eax, 0xffff8000
  eax=(uint32_t)(0xffff8000u);
  // 0x624f3e: jmp 0x624f53
  goto L_00624f53;
L_00624f40:;
  // 0x624f40: cmp eax, 0xffff8000
  { uint32_t a=eax, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624f45: jge 0x624f4e
  if (((int32_t)fa>=(int32_t)fb)) goto L_00624f4e;
  // 0x624f47: mov eax, 0xffff8000
  eax=(uint32_t)(0xffff8000u);
  // 0x624f4c: jmp 0x624f53
  goto L_00624f53;
L_00624f4e:;
  // 0x624f4e: mov eax, 0x7fff
  eax=(uint32_t)(0x7fffu);
L_00624f53:;
  // 0x624f53: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x624f57: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x624f5b: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x624f5d: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x624f61: lea ecx, [eax*8]
  ecx=(uint32_t)((uint32_t)(eax*8u));
  // 0x624f68: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x624f6a: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x624f6f: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x624f71: sar edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x624f74: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x624f76: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x624f79: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x624f7b: cmp edx, 0x7fff
  { uint32_t a=edx, b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624f81: jg 0x624f92
  if (((int32_t)fa>(int32_t)fb)) goto L_00624f92;
  // 0x624f83: cmp edx, 0xffff8000
  { uint32_t a=edx, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624f89: jge 0x624fa6
  if (((int32_t)fa>=(int32_t)fb)) goto L_00624fa6;
  // 0x624f8b: mov edx, 0xffff8000
  edx=(uint32_t)(0xffff8000u);
  // 0x624f90: jmp 0x624fa6
  goto L_00624fa6;
L_00624f92:;
  // 0x624f92: cmp edx, 0xffff8000
  { uint32_t a=edx, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624f98: jge 0x624fa1
  if (((int32_t)fa>=(int32_t)fb)) goto L_00624fa1;
  // 0x624f9a: mov edx, 0xffff8000
  edx=(uint32_t)(0xffff8000u);
  // 0x624f9f: jmp 0x624fa6
  goto L_00624fa6;
L_00624fa1:;
  // 0x624fa1: mov edx, 0x7fff
  edx=(uint32_t)(0x7fffu);
L_00624fa6:;
  // 0x624fa6: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x624faa: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x624fae: imul ebp, dword ptr [esp + 0x10]
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)R32((uint32_t)(esp+0x10u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x624fb3: mov word ptr [ecx], dx
  W16((uint32_t)(ecx),(edx&0xffffu));
  // 0x624fb6: mov word ptr [eax], dx
  W16((uint32_t)(eax),(edx&0xffffu));
  // 0x624fb9: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x624fbc: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x624fbf: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x624fc3: and esi, 0xf
  { uint32_t r=esi&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x624fc6: movsx eax, word ptr [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x4cu)));
  // 0x624fcb: imul eax, ebx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x624fce: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x624fd2: mov ecx, dword ptr [esi*4 + 0x69d860]
  ecx=(uint32_t)(R32((uint32_t)(esi*4u+0x69d860u)));
  // 0x624fd9: imul ecx, dword ptr [esp + 0x20]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(esp+0x20u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x624fde: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x624fe0: and edi, 0xf
  { uint32_t r=edi&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x624fe3: sar eax, 0xc
  { uint32_t n=0xcu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x624fe6: mov edi, dword ptr [edi*4 + 0x69d860]
  edi=(uint32_t)(R32((uint32_t)(edi*4u+0x69d860u)));
  // 0x624fed: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x624fef: cmp eax, 0x7fff
  { uint32_t a=eax, b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624ff4: jg 0x625004
  if (((int32_t)fa>(int32_t)fb)) goto L_00625004;
  // 0x624ff6: cmp eax, 0xffff8000
  { uint32_t a=eax, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x624ffb: jge 0x625017
  if (((int32_t)fa>=(int32_t)fb)) goto L_00625017;
  // 0x624ffd: mov eax, 0xffff8000
  eax=(uint32_t)(0xffff8000u);
  // 0x625002: jmp 0x625017
  goto L_00625017;
L_00625004:;
  // 0x625004: cmp eax, 0xffff8000
  { uint32_t a=eax, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x625009: jge 0x625012
  if (((int32_t)fa>=(int32_t)fb)) goto L_00625012;
  // 0x62500b: mov eax, 0xffff8000
  eax=(uint32_t)(0xffff8000u);
  // 0x625010: jmp 0x625017
  goto L_00625017;
L_00625012:;
  // 0x625012: mov eax, 0x7fff
  eax=(uint32_t)(0x7fffu);
L_00625017:;
  // 0x625017: movsx ecx, word ptr [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x50u)));
  // 0x62501c: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x625020: imul ecx, dword ptr [esp + 0x14]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(esp+0x14u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x625025: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x625027: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x62502b: movsx eax, word ptr [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x4cu)));
  // 0x625030: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x625033: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x625035: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x625039: imul ecx, edi
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x62503c: sar eax, 0xc
  { uint32_t n=0xcu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62503f: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x625041: cmp eax, 0x7fff
  { uint32_t a=eax, b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x625046: jg 0x625056
  if (((int32_t)fa>(int32_t)fb)) goto L_00625056;
  // 0x625048: cmp eax, 0xffff8000
  { uint32_t a=eax, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62504d: jge 0x625069
  if (((int32_t)fa>=(int32_t)fb)) goto L_00625069;
  // 0x62504f: mov eax, 0xffff8000
  eax=(uint32_t)(0xffff8000u);
  // 0x625054: jmp 0x625069
  goto L_00625069;
L_00625056:;
  // 0x625056: cmp eax, 0xffff8000
  { uint32_t a=eax, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62505b: jge 0x625064
  if (((int32_t)fa>=(int32_t)fb)) goto L_00625064;
  // 0x62505d: mov eax, 0xffff8000
  eax=(uint32_t)(0xffff8000u);
  // 0x625062: jmp 0x625069
  goto L_00625069;
L_00625064:;
  // 0x625064: mov eax, 0x7fff
  eax=(uint32_t)(0x7fffu);
L_00625069:;
  // 0x625069: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x62506d: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62506f: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x625071: lea ecx, [eax*8]
  ecx=(uint32_t)((uint32_t)(eax*8u));
  // 0x625078: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x62507c: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x62507e: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x625083: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x625085: sar edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x625088: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x62508a: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62508d: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x62508f: cmp edx, 0x7fff
  { uint32_t a=edx, b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x625095: jg 0x6250a6
  if (((int32_t)fa>(int32_t)fb)) goto L_006250a6;
  // 0x625097: cmp edx, 0xffff8000
  { uint32_t a=edx, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62509d: jge 0x6250ba
  if (((int32_t)fa>=(int32_t)fb)) goto L_006250ba;
  // 0x62509f: mov edx, 0xffff8000
  edx=(uint32_t)(0xffff8000u);
  // 0x6250a4: jmp 0x6250ba
  goto L_006250ba;
L_006250a6:;
  // 0x6250a6: cmp edx, 0xffff8000
  { uint32_t a=edx, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6250ac: jge 0x6250b5
  if (((int32_t)fa>=(int32_t)fb)) goto L_006250b5;
  // 0x6250ae: mov edx, 0xffff8000
  edx=(uint32_t)(0xffff8000u);
  // 0x6250b3: jmp 0x6250ba
  goto L_006250ba;
L_006250b5:;
  // 0x6250b5: mov edx, 0x7fff
  edx=(uint32_t)(0x7fffu);
L_006250ba:;
  // 0x6250ba: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x6250be: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x6250c2: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6250c5: mov word ptr [ecx], dx
  W16((uint32_t)(ecx),(edx&0xffffu));
  // 0x6250c8: mov word ptr [eax - 2], dx
  W16((uint32_t)(eax+0xfffffffeu),(edx&0xffffu));
  // 0x6250cc: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x6250d0: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x6250d4: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6250d7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6250d8: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x6250dc: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x6250e0: jne 0x624ea1
  if (!zf) goto L_00624ea1;
  // 0x6250e6: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6250ea: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x6250ee: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x6250f2: add esi, 0x12
  { uint32_t a=esi, b=0x12u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6250f5: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6250f6: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x6250fa: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6250fc: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x625100: jl 0x624e1a
  if (((int32_t)fa<(int32_t)fb)) goto L_00624e1a;
  // 0x625106: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x62510a: mov esi, dword ptr [esp + 0x48]
  esi=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x62510e: jmp 0x624df6
  goto L_00624df6;
L_00625113:;
  // 0x625113: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x625117: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x625118: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x625119: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62511a: lea eax, [ecx + ecx]
  eax=(uint32_t)((uint32_t)(ecx+ecx));
  // 0x62511d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62511e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x625121: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00625122:;
  // 0x625122: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x625126: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x625127: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x625128: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x625129: lea eax, [edx + edx]
  eax=(uint32_t)((uint32_t)(edx+edx));
  // 0x62512c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62512d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x625130: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00625140(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x625140: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x625143: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x625144: mov ebx, dword ptr [esp + 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x625148: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x62514c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62514d: movsx eax, word ptr [ebx]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx)));
  // 0x625150: movsx edx, word ptr [ebx + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x2u)));
  // 0x625154: mov ebp, dword ptr [esp + 0x48]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x625158: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x62515c: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x625160: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x625164: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x625165: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x625166: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x625167: movsx esi, word ptr [ebp]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp)));
  // 0x62516b: movsx edi, word ptr [ebp + 2]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x2u)));
  // 0x62516f: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x625171: mov dword ptr [esp + 0x3c], esi
  W32((uint32_t)(esp+0x3cu),esi);
  // 0x625175: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x625177: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x625179: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x62517d: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x625181: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x625189: jle 0x6253f5
  if (((fr==0||((fr>>31)&1u)))) goto L_006253f5;
L_0062518f:;
  // 0x62518f: mov ebp, dword ptr [esp + 0x5c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x625193: mov ebx, dword ptr [esp + 0x64]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x625197: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x625199: mov al, byte ptr [ecx + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x62519c: mov ah, byte ptr [ecx]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ecx)))&0xffu)<<8);
  // 0x62519e: test ah, ah
  { uint32_t r=((eax>>8)&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6251a0: js 0x62541a
  if ((((fr>>7)&1u))) goto L_0062541a;
  // 0x6251a6: mov dx, word ptr [ebp]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp)))&0xffffu);
  // 0x6251aa: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x6251ac: imul edx, dword ptr [esp + 0x60]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(esp+0x60u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x6251b1: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6251b3: xor edi, eax
  { uint32_t r=edi^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6251b5: and edx, 0x7fff
  { uint32_t r=edx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6251bb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6251bd: and edi, 0x1fff
  { uint32_t r=edi&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6251c3: mov word ptr [ebp], dx
  W16((uint32_t)(ebp),(edx&0xffffu));
  // 0x6251c7: mov ah, byte ptr [ecx + 0x12]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ecx+0x12u)))&0xffu)<<8);
  // 0x6251ca: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6251cb: mov al, byte ptr [ecx + 0x13]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x13u)))&0xffu);
  // 0x6251ce: test ah, ah
  { uint32_t r=((eax>>8)&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6251d0: js 0x625429
  if ((((fr>>7)&1u))) goto L_00625429;
  // 0x6251d6: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x6251d8: imul edx, dword ptr [esp + 0x60]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(esp+0x60u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x6251dd: xor esi, eax
  { uint32_t r=esi^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6251df: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6251e1: and esi, 0x1fff
  { uint32_t r=esi&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6251e7: and edx, 0x7fff
  { uint32_t r=edx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6251ed: movsx ebx, word ptr [esp + 0x58]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x58u)));
  // 0x6251f2: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6251f3: mov word ptr [ebp], dx
  W16((uint32_t)(ebp),(edx&0xffffu));
  // 0x6251f7: movsx eax, di
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x6251fa: movsx edx, si
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(esi&0xffffu));
  // 0x6251fd: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x625201: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x625204: movsx eax, word ptr [esp + 0x54]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x54u)));
  // 0x625209: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x62520d: mov dword ptr [esp + 0x28], 0x10
  W32((uint32_t)(esp+0x28u),0x10u);
L_00625215:;
  // 0x625215: movsx edi, byte ptr [ecx + 0x12]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+0x12u)));
  // 0x625219: movsx esi, byte ptr [ecx]
  esi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx)));
  // 0x62521c: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x62521e: sar edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x625221: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x625222: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x625226: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x62522a: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x62522c: imul edx, dword ptr [esp + 0x1c]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(esp+0x1cu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x625231: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x625233: imul ecx, dword ptr [esp + 0x10]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(esp+0x10u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x625238: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x62523a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x62523c: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x62523f: imul ecx, dword ptr [esp + 0x20]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(esp+0x20u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x625244: sar edx, 0xc
  { uint32_t n=0xcu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x625247: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x625249: cmp edx, 0x7fff
  { uint32_t a=edx, b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62524f: jg 0x625260
  if (((int32_t)fa>(int32_t)fb)) goto L_00625260;
  // 0x625251: cmp edx, 0xffff8000
  { uint32_t a=edx, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x625257: jge 0x625274
  if (((int32_t)fa>=(int32_t)fb)) goto L_00625274;
  // 0x625259: mov edx, 0xffff8000
  edx=(uint32_t)(0xffff8000u);
  // 0x62525e: jmp 0x625274
  goto L_00625274;
L_00625260:;
  // 0x625260: cmp edx, 0xffff8000
  { uint32_t a=edx, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x625266: jge 0x62526f
  if (((int32_t)fa>=(int32_t)fb)) goto L_0062526f;
  // 0x625268: mov edx, 0xffff8000
  edx=(uint32_t)(0xffff8000u);
  // 0x62526d: jmp 0x625274
  goto L_00625274;
L_0062526f:;
  // 0x62526f: mov edx, 0x7fff
  edx=(uint32_t)(0x7fffu);
L_00625274:;
  // 0x625274: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x625278: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x62527c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x62527e: imul ecx, dword ptr [esp + 0x3c]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(esp+0x3cu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x625283: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x625285: imul eax, dword ptr [esp + 0x14]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x14u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x62528a: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x62528c: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x625290: imul eax, dword ptr [esp + 0x30]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x30u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x625295: sar ecx, 0xc
  { uint32_t n=0xcu, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x625298: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x62529a: cmp ecx, 0x7fff
  { uint32_t a=ecx, b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6252a0: jg 0x6252b1
  if (((int32_t)fa>(int32_t)fb)) goto L_006252b1;
  // 0x6252a2: cmp ecx, 0xffff8000
  { uint32_t a=ecx, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6252a8: jge 0x6252c5
  if (((int32_t)fa>=(int32_t)fb)) goto L_006252c5;
  // 0x6252aa: mov ecx, 0xffff8000
  ecx=(uint32_t)(0xffff8000u);
  // 0x6252af: jmp 0x6252c5
  goto L_006252c5;
L_006252b1:;
  // 0x6252b1: cmp ecx, 0xffff8000
  { uint32_t a=ecx, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6252b7: jge 0x6252c0
  if (((int32_t)fa>=(int32_t)fb)) goto L_006252c0;
  // 0x6252b9: mov ecx, 0xffff8000
  ecx=(uint32_t)(0xffff8000u);
  // 0x6252be: jmp 0x6252c5
  goto L_006252c5;
L_006252c0:;
  // 0x6252c0: mov ecx, 0x7fff
  ecx=(uint32_t)(0x7fffu);
L_006252c5:;
  // 0x6252c5: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x6252c9: mov ebp, dword ptr [esp + 0x44]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x6252cd: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x6252d1: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x6252d5: mov word ptr [ebp], dx
  W16((uint32_t)(ebp),(edx&0xffffu));
  // 0x6252d9: and edi, 0xf
  { uint32_t r=edi&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6252dc: mov word ptr [eax], cx
  W16((uint32_t)(eax),(ecx&0xffffu));
  // 0x6252df: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6252e2: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x6252e6: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x6252ea: movsx eax, word ptr [esp + 0x54]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x54u)));
  // 0x6252ef: mov ecx, dword ptr [edi*4 + 0x69d860]
  ecx=(uint32_t)(R32((uint32_t)(edi*4u+0x69d860u)));
  // 0x6252f6: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x6252f8: imul edi, dword ptr [esp + 0x10]
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)R32((uint32_t)(esp+0x10u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x6252fd: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x625301: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x625303: and esi, 0xf
  { uint32_t r=esi&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x625306: imul ecx, edx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x625309: mov esi, dword ptr [esi*4 + 0x69d860]
  esi=(uint32_t)(R32((uint32_t)(esi*4u+0x69d860u)));
  // 0x625310: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x625312: imul esi, dword ptr [esp + 0x20]
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)R32((uint32_t)(esp+0x20u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x625317: sar ecx, 0xc
  { uint32_t n=0xcu, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x62531a: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x62531c: add ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x62531f: cmp ecx, 0x7fff
  { uint32_t a=ecx, b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x625325: jg 0x625336
  if (((int32_t)fa>(int32_t)fb)) goto L_00625336;
  // 0x625327: cmp ecx, 0xffff8000
  { uint32_t a=ecx, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62532d: jge 0x62534a
  if (((int32_t)fa>=(int32_t)fb)) goto L_0062534a;
  // 0x62532f: mov ecx, 0xffff8000
  ecx=(uint32_t)(0xffff8000u);
  // 0x625334: jmp 0x62534a
  goto L_0062534a;
L_00625336:;
  // 0x625336: cmp ecx, 0xffff8000
  { uint32_t a=ecx, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62533c: jge 0x625345
  if (((int32_t)fa>=(int32_t)fb)) goto L_00625345;
  // 0x62533e: mov ecx, 0xffff8000
  ecx=(uint32_t)(0xffff8000u);
  // 0x625343: jmp 0x62534a
  goto L_0062534a;
L_00625345:;
  // 0x625345: mov ecx, 0x7fff
  ecx=(uint32_t)(0x7fffu);
L_0062534a:;
  // 0x62534a: mov esi, dword ptr [esp + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x62534e: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x625352: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x625354: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x625356: imul edi, dword ptr [esp + 0x14]
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)R32((uint32_t)(esp+0x14u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x62535b: imul edx, esi
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x62535e: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x625360: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x625364: imul edi, dword ptr [esp + 0x44]
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)R32((uint32_t)(esp+0x44u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x625369: sar edx, 0xc
  { uint32_t n=0xcu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x62536c: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x62536e: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x625372: cmp edx, 0x7fff
  { uint32_t a=edx, b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x625378: jg 0x625389
  if (((int32_t)fa>(int32_t)fb)) goto L_00625389;
  // 0x62537a: cmp edx, 0xffff8000
  { uint32_t a=edx, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x625380: jge 0x62539d
  if (((int32_t)fa>=(int32_t)fb)) goto L_0062539d;
  // 0x625382: mov edx, 0xffff8000
  edx=(uint32_t)(0xffff8000u);
  // 0x625387: jmp 0x62539d
  goto L_0062539d;
L_00625389:;
  // 0x625389: cmp edx, 0xffff8000
  { uint32_t a=edx, b=0xffff8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62538f: jge 0x625398
  if (((int32_t)fa>=(int32_t)fb)) goto L_00625398;
  // 0x625391: mov edx, 0xffff8000
  edx=(uint32_t)(0xffff8000u);
  // 0x625396: jmp 0x62539d
  goto L_0062539d;
L_00625398:;
  // 0x625398: mov edx, 0x7fff
  edx=(uint32_t)(0x7fffu);
L_0062539d:;
  // 0x62539d: mov word ptr [ebp], cx
  W16((uint32_t)(ebp),(ecx&0xffffu));
  // 0x6253a1: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x6253a5: add ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6253a8: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x6253aa: mov word ptr [ecx], dx
  W16((uint32_t)(ecx),(edx&0xffffu));
  // 0x6253ad: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6253b0: mov dword ptr [esp + 0x4c], ecx
  W32((uint32_t)(esp+0x4cu),ecx);
  // 0x6253b4: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x6253b8: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6253b9: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x6253bb: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x6253bf: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x6253c3: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x6253c7: mov dword ptr [esp + 0x3c], esi
  W32((uint32_t)(esp+0x3cu),esi);
  // 0x6253cb: mov dword ptr [esp + 0x44], ebp
  W32((uint32_t)(esp+0x44u),ebp);
  // 0x6253cf: jne 0x625215
  if (!zf) goto L_00625215;
  // 0x6253d5: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6253d9: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x6253dd: add ecx, 0x12
  { uint32_t a=ecx, b=0x12u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6253e0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6253e1: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6253e3: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x6253e7: jl 0x62518f
  if (((int32_t)fa<(int32_t)fb)) goto L_0062518f;
  // 0x6253ed: mov ebp, dword ptr [esp + 0x50]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x6253f1: mov ebx, dword ptr [esp + 0x48]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
L_006253f5:;
  // 0x6253f5: mov cx, word ptr [esp + 0x1c]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x1cu)))&0xffffu);
  // 0x6253fa: mov dx, word ptr [esp + 0x10]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x6253ff: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x625403: mov word ptr [ebx], cx
  W16((uint32_t)(ebx),(ecx&0xffffu));
  // 0x625406: mov word ptr [ebx + 2], dx
  W16((uint32_t)(ebx+0x2u),(edx&0xffffu));
  // 0x62540a: mov word ptr [ebp + 2], di
  W16((uint32_t)(ebp+0x2u),(edi&0xffffu));
  // 0x62540e: mov word ptr [ebp], si
  W16((uint32_t)(ebp),(esi&0xffffu));
  // 0x625412: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x625413: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x625414: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x625415: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x625416: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x625419: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0062541a:;
  // 0x62541a: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x62541e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62541f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x625420: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x625421: lea eax, [edx + edx]
  eax=(uint32_t)((uint32_t)(edx+edx));
  // 0x625424: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x625425: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x625428: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00625429:;
  // 0x625429: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x62542d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62542e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62542f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x625430: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x625432: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x625433: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x625436: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00625440(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x625440: mov eax, dword ptr [0x70e6ac0]
  eax=(uint32_t)(R32((uint32_t)(0x70e6ac0u)));
  // 0x625445: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x625447: jne 0x62546e
  if ((fr!=0)) goto L_0062546e;
  // 0x625449: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x62544d: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x625451: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x625455: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x625459: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x62545d: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x625461: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x625465: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x625469: jmp 0x625140
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00625140(c); return;
L_0062546e:;
  // 0x62546e: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x625472: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x625476: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x62547a: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x62547e: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x625482: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x625486: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x62548a: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x62548e: jmp 0x624db0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00624db0(c); return;
}

void F_006267e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6267e0: mov ecx, dword ptr [0x7257d4]
  ecx=(uint32_t)(R32((uint32_t)(0x7257d4u)));
  // 0x6267e6: mov eax, 0x69dee0
  eax=(uint32_t)(0x69dee0u);
  // 0x6267eb: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6267ed: jbe 0x6267fe
  if ((fa<=fb)) goto L_006267fe;
L_006267ef:;
  // 0x6267ef: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6267f3: cmp edx, dword ptr [eax]
  { uint32_t a=edx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6267f5: je 0x626803
  if ((fa==fb)) goto L_00626803;
  // 0x6267f7: add eax, 0x24
  { uint32_t a=eax, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6267fa: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6267fc: jb 0x6267ef
  if ((fa<fb)) goto L_006267ef;
L_006267fe:;
  // 0x6267fe: mov eax, 0x69deb8
  eax=(uint32_t)(0x69deb8u);
L_00626803:;
  // 0x626803: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00626804(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x626804: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x626805: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x626807: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x626808: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x62680b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62680c: lea esi, [eax + eax*4]
  esi=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x62680f: add esi, dword ptr [edx + 4]
  { uint32_t a=esi, b=R32((uint32_t)(edx+0x4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x626812: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x626814: cmp dword ptr [esi*4 + 0x69e4f0], eax
  { uint32_t a=R32((uint32_t)(esi*4u+0x69e4f0u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62681b: je 0x626873
  if ((fa==fb)) goto L_00626873;
  // 0x62681d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62681e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62681f: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x626821: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x626823: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x626826: lea esi, [ecx + 0xc]
  esi=(uint32_t)((uint32_t)(ecx+0xcu));
  // 0x626829: sub edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x62682b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0062682c:;
  // 0x62682c: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x62682e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x626830: jbe 0x626835
  if ((fr==0)) goto L_00626835;
  // 0x626832: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
L_00626835:;
  // 0x626835: mov edx, dword ptr [edi + esi]
  edx=(uint32_t)(R32((uint32_t)(edi+esi)));
  // 0x626838: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62683a: jae 0x62684d
  if ((fa>=fb)) goto L_0062684d;
  // 0x62683c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62683e: jne 0x626847
  if ((fr!=0)) goto L_00626847;
  // 0x626840: add eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x626845: jmp 0x626861
  goto L_00626861;
L_00626847:;
  // 0x626847: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x626849: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62684b: jmp 0x626861
  goto L_00626861;
L_0062684d:;
  // 0x62684d: jbe 0x626861
  if ((cf|zf)) goto L_00626861;
  // 0x62684f: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x626851: jne 0x62685a
  if ((fr!=0)) goto L_0062685a;
  // 0x626853: add eax, 0x1000000
  { uint32_t a=eax, b=0x1000000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x626858: jmp 0x626861
  goto L_00626861;
L_0062685a:;
  // 0x62685a: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x62685c: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x62685f: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00626861:;
  // 0x626861: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x626864: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x626865: jne 0x62682c
  if (!zf) goto L_0062682c;
  // 0x626867: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x626869: shr ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x62686c: cmp dword ptr [ebp - 4], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62686f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x626870: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x626871: jne 0x626876
  if ((fa!=fb)) goto L_00626876;
L_00626873:;
  // 0x626873: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00626876:;
  // 0x626876: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x626877: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x626878: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00626879(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x626879: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62687a: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62687c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62687f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x626880: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x626881: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x626882: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x626885: mov edi, 0x69deb8
  edi=(uint32_t)(0x69deb8u);
  // 0x62688a: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x62688d: jmp 0x6268d6
  goto L_006268d6;
L_0062688f:;
  // 0x62688f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x626890: call 0x6267e0
  esp-=4; W32(esp,0x626895u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006267e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626895: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x626897: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x626899: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62689b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62689c: je 0x6268cf
  if ((fr==0)) goto L_006268cf;
  // 0x62689e: cmp dword ptr [esi + 4], 1
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6268a2: jne 0x6268aa
  if ((fa!=fb)) goto L_006268aa;
  // 0x6268a4: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6268a8: je 0x6268cf
  if ((fa==fb)) goto L_006268cf;
L_006268aa:;
  // 0x6268aa: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6268ad: cmp dword ptr [ecx], eax
  { uint32_t a=R32((uint32_t)(ecx)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6268af: je 0x6268e3
  if ((fa==fb)) goto L_006268e3;
  // 0x6268b1: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x6268b3: call 0x626804
  esp-=4; W32(esp,0x6268b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626804(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6268b8: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6268bb: je 0x6268cf
  if ((fa==fb)) goto L_006268cf;
  // 0x6268bd: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6268bf: ja 0x6268cf
  if ((fa>fb)) goto L_006268cf;
  // 0x6268c1: jne 0x6268cb
  if ((fa!=fb)) goto L_006268cb;
  // 0x6268c3: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6268c6: cmp ecx, dword ptr [edi + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(edi+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6268c9: jae 0x6268cf
  if ((fa>=fb)) goto L_006268cf;
L_006268cb:;
  // 0x6268cb: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6268cd: mov edi, esi
  edi=(uint32_t)(esi);
L_006268cf:;
  // 0x6268cf: add dword ptr [ebp + 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x6268d3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_006268d6:;
  // 0x6268d6: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6268d8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6268da: jne 0x62688f
  if ((fr!=0)) goto L_0062688f;
  // 0x6268dc: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
L_006268de:;
  // 0x6268de: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6268df: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6268e0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6268e1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6268e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006268e3:;
  // 0x6268e3: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6268e5: jmp 0x6268de
  goto L_006268de;
}

void F_006268e7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6268e7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6268e8: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6268ea: sub esp, 0xe8
  { uint32_t a=esp, b=0xe8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6268f0: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6268f4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6268f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6268f6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6268f7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6268f9: call 0x62efae
  esp-=4; W32(esp,0x6268feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062efae(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6268fe: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x626901: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x626903: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x626904: je 0x626927
  if ((fr==0)) goto L_00626927;
  // 0x626906: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x626908: lea ecx, [ebp - 4]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x62690b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62690c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62690d: call dword ptr [eax + 0x18]
  { uint32_t t=R32((uint32_t)(eax+0x18u)); esp-=4; W32(esp,0x626910u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x626910: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x626912: lea ecx, [ebp - 0xe8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff18u));
  // 0x626918: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x626919: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62691a: call dword ptr [eax + 0x1c]
  { uint32_t t=R32((uint32_t)(eax+0x1cu)); esp-=4; W32(esp,0x62691du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62691d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x62691f: lea ecx, [ebp - 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x626922: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x626923: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x626924: call dword ptr [eax + 0x20]
  { uint32_t t=R32((uint32_t)(eax+0x20u)); esp-=4; W32(esp,0x626927u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00626927:;
  // 0x626927: mov eax, 0x69dee0
  eax=(uint32_t)(0x69dee0u);
  // 0x62692c: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x62692f: cmp dword ptr [0x7257d4], eax
  { uint32_t a=R32((uint32_t)(0x7257d4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626935: mov edi, 0x69deb8
  edi=(uint32_t)(0x69deb8u);
  // 0x62693a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62693c: jbe 0x6269a9
  if ((fa<=fb)) goto L_006269a9;
L_0062693e:;
  // 0x62693e: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x626940: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x626942: je 0x62699a
  if ((fr==0)) goto L_0062699a;
  // 0x626944: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626948: je 0x62696d
  if ((fa==fb)) goto L_0062696d;
  // 0x62694a: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x62694d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62694f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x626950: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x626953: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x626956: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x626959: push dword ptr [ebp - 0xe8]
  { uint32_t v=R32((uint32_t)(ebp+0xffffff18u)); esp-=4; W32(esp,v); }
  // 0x62695f: push dword ptr [ebp - 0xe4]
  { uint32_t v=R32((uint32_t)(ebp+0xffffff1cu)); esp-=4; W32(esp,v); }
  // 0x626965: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x626966: call dword ptr [edx + 0x28]
  { uint32_t t=R32((uint32_t)(edx+0x28u)); esp-=4; W32(esp,0x626969u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x626969: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62696b: jl 0x62699a
  if ((((fr>>31)&1u))) goto L_0062699a;
L_0062696d:;
  // 0x62696d: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x626970: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x626972: cmp eax, dword ptr [esi]
  { uint32_t a=eax, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626974: je 0x6269a7
  if ((fa==fb)) goto L_006269a7;
  // 0x626976: cmp dword ptr [esi + 0x20], 0
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62697a: je 0x62699a
  if ((fa==fb)) goto L_0062699a;
  // 0x62697c: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x62697e: call 0x626804
  esp-=4; W32(esp,0x626983u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626804(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626983: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626986: je 0x62699a
  if ((fa==fb)) goto L_0062699a;
  // 0x626988: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62698a: ja 0x62699a
  if ((fa>fb)) goto L_0062699a;
  // 0x62698c: jne 0x626996
  if ((fa!=fb)) goto L_00626996;
  // 0x62698e: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x626991: cmp ecx, dword ptr [edi + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(edi+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626994: jae 0x62699a
  if ((fa>=fb)) goto L_0062699a;
L_00626996:;
  // 0x626996: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x626998: mov edi, esi
  edi=(uint32_t)(esi);
L_0062699a:;
  // 0x62699a: add esi, 0x24
  { uint32_t a=esi, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x62699d: cmp esi, dword ptr [0x7257d4]
  { uint32_t a=esi, b=R32((uint32_t)(0x7257d4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6269a3: jb 0x62693e
  if ((fa<fb)) goto L_0062693e;
  // 0x6269a5: jmp 0x6269a9
  goto L_006269a9;
L_006269a7:;
  // 0x6269a7: mov edi, esi
  edi=(uint32_t)(esi);
L_006269a9:;
  // 0x6269a9: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6269ac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6269ae: je 0x6269ba
  if ((fr==0)) goto L_006269ba;
  // 0x6269b0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6269b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6269b3: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x6269b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6269b6: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
L_006269ba:;
  // 0x6269ba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6269bc: call 0x62efae
  esp-=4; W32(esp,0x6269c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062efae(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6269c1: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6269c3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6269c4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6269c5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6269c6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6269c7: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6269c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062694c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0062694c;
L_0062693e:;
  // 0x62693e: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x626940: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x626942: je 0x62699a
  if ((fr==0)) goto L_0062699a;
  // 0x626944: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626948: je 0x62696d
  if ((fa==fb)) goto L_0062696d;
  // 0x62694a: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  goto L_0062694d;
L_0062694c:;
  // 0x62694c: cld 
  c->df=0;
L_0062694d:;
  // 0x62694d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62694f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x626950: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x626953: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x626956: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x626959: push dword ptr [ebp - 0xe8]
  { uint32_t v=R32((uint32_t)(ebp+0xffffff18u)); esp-=4; W32(esp,v); }
  // 0x62695f: push dword ptr [ebp - 0xe4]
  { uint32_t v=R32((uint32_t)(ebp+0xffffff1cu)); esp-=4; W32(esp,v); }
  // 0x626965: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x626966: call dword ptr [edx + 0x28]
  { uint32_t t=R32((uint32_t)(edx+0x28u)); esp-=4; W32(esp,0x626969u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x626969: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62696b: jl 0x62699a
  if ((((fr>>31)&1u))) goto L_0062699a;
L_0062696d:;
  // 0x62696d: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x626970: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x626972: cmp eax, dword ptr [esi]
  { uint32_t a=eax, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626974: je 0x6269a7
  if ((fa==fb)) goto L_006269a7;
  // 0x626976: cmp dword ptr [esi + 0x20], 0
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62697a: je 0x62699a
  if ((fa==fb)) goto L_0062699a;
  // 0x62697c: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x62697e: call 0x626804
  esp-=4; W32(esp,0x626983u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626804(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626983: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626986: je 0x62699a
  if ((fa==fb)) goto L_0062699a;
  // 0x626988: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62698a: ja 0x62699a
  if ((fa>fb)) goto L_0062699a;
  // 0x62698c: jne 0x626996
  if ((fa!=fb)) goto L_00626996;
  // 0x62698e: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x626991: cmp ecx, dword ptr [edi + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(edi+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626994: jae 0x62699a
  if ((fa>=fb)) goto L_0062699a;
L_00626996:;
  // 0x626996: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x626998: mov edi, esi
  edi=(uint32_t)(esi);
L_0062699a:;
  // 0x62699a: add esi, 0x24
  { uint32_t a=esi, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x62699d: cmp esi, dword ptr [0x7257d4]
  { uint32_t a=esi, b=R32((uint32_t)(0x7257d4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6269a3: jb 0x62693e
  if ((fa<fb)) goto L_0062693e;
  // 0x6269a5: jmp 0x6269a9
  goto L_006269a9;
L_006269a7:;
  // 0x6269a7: mov edi, esi
  edi=(uint32_t)(esi);
L_006269a9:;
  // 0x6269a9: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6269ac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6269ae: je 0x6269ba
  if ((fr==0)) goto L_006269ba;
  // 0x6269b0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6269b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6269b3: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x6269b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6269b6: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
L_006269ba:;
  // 0x6269ba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6269bc: call 0x62efae
  esp-=4; W32(esp,0x6269c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062efae(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6269c1: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6269c3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6269c4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6269c5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6269c6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6269c7: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6269c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006269c9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6269c9: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6269cd: sub eax, 0x36314c20
  { uint32_t a=eax, b=0x36314c20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6269d2: je 0x6269f6
  if ((fa==fb)) goto L_006269f6;
  // 0x6269d4: sub eax, 0x21
  { uint32_t a=eax, b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6269d7: je 0x6269f2
  if ((fa==fb)) goto L_006269f2;
  // 0x6269d9: sub eax, 0x5df
  { uint32_t a=eax, b=0x5dfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6269de: je 0x6269ee
  if ((fa==fb)) goto L_006269ee;
  // 0x6269e0: sub eax, 0x21
  { uint32_t a=eax, b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6269e3: je 0x6269ea
  if ((fa==fb)) goto L_006269ea;
  // 0x6269e5: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6269e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006269ea:;
  // 0x6269ea: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x6269ec: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x6269ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006269ee:;
  // 0x6269ee: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x6269f0: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x6269f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006269f2:;
  // 0x6269f2: push 0x33
  { uint32_t v=0x33u; esp-=4; W32(esp,v); }
  // 0x6269f4: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x6269f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006269f6:;
  // 0x6269f6: push 0x32
  { uint32_t v=0x32u; esp-=4; W32(esp,v); }
  // 0x6269f8: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x6269f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006269fa(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6269fa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6269fb: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6269fd: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x626a00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x626a01: lea ecx, [ebp - 0x54]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x626a04: call 0x62f03e
  esp-=4; W32(esp,0x626a09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f03e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626a09: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x626a0b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x626a0c: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x626a0f: lea ecx, [ebp - 0x54]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x626a12: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x626a15: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x626a18: call 0x631450
  esp-=4; W32(esp,0x626a1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00631450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626a1d: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626a1f: jge 0x626a23
  if (((int32_t)fa>=(int32_t)fb)) goto L_00626a23;
  // 0x626a21: mov esi, eax
  esi=(uint32_t)(eax);
L_00626a23:;
  // 0x626a23: lea ecx, [ebp - 0x54]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x626a26: call 0x62f057
  esp-=4; W32(esp,0x626a2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f057(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626a2b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x626a2d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x626a2e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x626a2f: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00626a32(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x626a32: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x626a33: lea ebp, [esp - 0x50]
  ebp=(uint32_t)((uint32_t)(esp+0xffffffb0u));
  // 0x626a37: sub esp, 0xb4
  { uint32_t a=esp, b=0xb4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x626a3d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x626a3e: lea ecx, [ebp + 0x44]
  ecx=(uint32_t)((uint32_t)(ebp+0x44u));
  // 0x626a41: call 0x631625
  esp-=4; W32(esp,0x626a46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00631625(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626a46: lea ecx, [ebp + 0x34]
  ecx=(uint32_t)((uint32_t)(ebp+0x34u));
  // 0x626a49: call 0x634fc6
  esp-=4; W32(esp,0x626a4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00634fc6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626a4e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x626a50: cmp dword ptr [ebp + 0x58], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x58u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626a53: jne 0x626a5f
  if ((fa!=fb)) goto L_00626a5f;
  // 0x626a55: mov ebx, 0x8876086c
  ebx=(uint32_t)(0x8876086cu);
  // 0x626a5a: jmp 0x626af7
  goto L_00626af7;
L_00626a5f:;
  // 0x626a5f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x626a60: mov esi, dword ptr [ebp + 0x64]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x626a63: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626a65: jne 0x626a71
  if ((fa!=fb)) goto L_00626a71;
L_00626a67:;
  // 0x626a67: mov ebx, 0x8876086c
  ebx=(uint32_t)(0x8876086cu);
  // 0x626a6c: jmp 0x626af6
  goto L_00626af6;
L_00626a71:;
  // 0x626a71: cmp dword ptr [ebp + 0x74], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x74u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626a74: je 0x626a67
  if ((fa==fb)) goto L_00626a67;
  // 0x626a76: cmp dword ptr [ebp + 0x78], -1
  { uint32_t a=R32((uint32_t)(ebp+0x78u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626a7a: jne 0x626a83
  if ((fa!=fb)) goto L_00626a83;
  // 0x626a7c: mov dword ptr [ebp + 0x78], 0x80004
  W32((uint32_t)(ebp+0x78u),0x80004u);
L_00626a83:;
  // 0x626a83: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x626a84: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x626a85: push dword ptr [ebp + 0x60]
  { uint32_t v=R32((uint32_t)(ebp+0x60u)); esp-=4; W32(esp,v); }
  // 0x626a88: lea eax, [ebp - 0x64]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff9cu));
  // 0x626a8b: push dword ptr [ebp + 0x5c]
  { uint32_t v=R32((uint32_t)(ebp+0x5cu)); esp-=4; W32(esp,v); }
  // 0x626a8e: lea ecx, [ebp + 0x34]
  ecx=(uint32_t)((uint32_t)(ebp+0x34u));
  // 0x626a91: push dword ptr [ebp + 0x58]
  { uint32_t v=R32((uint32_t)(ebp+0x58u)); esp-=4; W32(esp,v); }
  // 0x626a94: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x626a95: call 0x635060
  esp-=4; W32(esp,0x626a9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00635060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626a9a: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626a9c: jl 0x626af4
  if (((int32_t)fa<(int32_t)fb)) goto L_00626af4;
  // 0x626a9e: mov eax, dword ptr [ebp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x626aa1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x626aa2: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x626aa5: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x626aa8: mov dword ptr [ebp - 0x18], esi
  W32((uint32_t)(ebp+0xffffffe8u),esi);
  // 0x626aab: mov esi, dword ptr [ebp + 0x74]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x626aae: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x626ab1: mov eax, dword ptr [ebp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x626ab4: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
  // 0x626ab7: lea edi, [ebp - 8]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x626aba: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x626abb: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x626abc: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x626abd: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x626abe: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x626ac0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x626ac1: push dword ptr [ebp + 0x78]
  { uint32_t v=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,v); }
  // 0x626ac4: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x626ac7: mov dword ptr [ebp + 0xc], 1
  W32((uint32_t)(ebp+0xcu),0x1u);
  // 0x626ace: lea esi, [ebp - 8]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x626ad1: lea edi, [ebp + 0x10]
  edi=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x626ad4: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x626ad6: mov dword ptr [ebp + 0x2c], eax
  W32((uint32_t)(ebp+0x2cu),eax);
  // 0x626ad9: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x626adc: mov dword ptr [ebp + 0x30], eax
  W32((uint32_t)(ebp+0x30u),eax);
  // 0x626adf: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x626ae2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x626ae3: lea eax, [ebp - 0x64]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff9cu));
  // 0x626ae6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x626ae7: lea ecx, [ebp + 0x44]
  ecx=(uint32_t)((uint32_t)(ebp+0x44u));
  // 0x626aea: call 0x634eac
  esp-=4; W32(esp,0x626aefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00634eac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626aef: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626af1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x626af2: jge 0x626af6
  if (((int32_t)fa>=(int32_t)fb)) goto L_00626af6;
L_00626af4:;
  // 0x626af4: mov ebx, eax
  ebx=(uint32_t)(eax);
L_00626af6:;
  // 0x626af6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00626af7:;
  // 0x626af7: lea ecx, [ebp + 0x34]
  ecx=(uint32_t)((uint32_t)(ebp+0x34u));
  // 0x626afa: call 0x63505b
  esp-=4; W32(esp,0x626affu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063505b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626aff: lea ecx, [ebp + 0x44]
  ecx=(uint32_t)((uint32_t)(ebp+0x44u));
  // 0x626b02: call 0x63162f
  esp-=4; W32(esp,0x626b07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063162f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626b07: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x626b09: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x626b0a: add ebp, 0x50
  { uint32_t a=ebp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x626b0d: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x626b0e: ret 0x28
  esp+=44u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00626b14(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x626b14: mov eax, 0x68957f
  eax=(uint32_t)(0x68957fu);
  // 0x626b19: call 0x665c30
  esp-=4; W32(esp,0x626b1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626b1e: sub esp, 0xb0
  { uint32_t a=esp, b=0xb0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x626b24: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x626b25: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x626b26: lea ecx, [ebp - 0x70]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff90u));
  // 0x626b29: call 0x62f03e
  esp-=4; W32(esp,0x626b2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f03e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626b2e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x626b30: lea ecx, [ebp - 0x1c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x626b33: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x626b36: call 0x634fc6
  esp-=4; W32(esp,0x626b3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00634fc6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626b3b: cmp dword ptr [ebp + 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626b3e: mov byte ptr [ebp - 4], 1
  W8((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x626b42: jne 0x626b4b
  if ((fa!=fb)) goto L_00626b4b;
L_00626b44:;
  // 0x626b44: mov esi, 0x8876086c
  esi=(uint32_t)(0x8876086cu);
  // 0x626b49: jmp 0x626b9d
  goto L_00626b9d;
L_00626b4b:;
  // 0x626b4b: cmp dword ptr [ebp + 0x10], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626b4e: je 0x626b44
  if ((fa==fb)) goto L_00626b44;
  // 0x626b50: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x626b52: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x626b53: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x626b56: lea eax, [ebp - 0xbc]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff44u));
  // 0x626b5c: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x626b5f: lea ecx, [ebp - 0x1c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x626b62: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x626b65: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x626b66: call 0x635060
  esp-=4; W32(esp,0x626b6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00635060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626b6b: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626b6d: jge 0x626b73
  if (((int32_t)fa>=(int32_t)fb)) goto L_00626b73;
L_00626b6f:;
  // 0x626b6f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x626b71: jmp 0x626b9d
  goto L_00626b9d;
L_00626b73:;
  // 0x626b73: lea eax, [ebp - 0xbc]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff44u));
  // 0x626b79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x626b7a: lea ecx, [ebp - 0x70]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff90u));
  // 0x626b7d: call 0x62f0cc
  esp-=4; W32(esp,0x626b82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f0cc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626b82: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626b84: jl 0x626b6f
  if (((int32_t)fa<(int32_t)fb)) goto L_00626b6f;
  // 0x626b86: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x626b89: lea ecx, [ebp - 0x70]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff90u));
  // 0x626b8c: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x626b8f: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x626b92: call 0x631157
  esp-=4; W32(esp,0x626b97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00631157(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626b97: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626b99: jl 0x626b6f
  if (((int32_t)fa<(int32_t)fb)) goto L_00626b6f;
  // 0x626b9b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00626b9d:;
  // 0x626b9d: lea ecx, [ebp - 0x1c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x626ba0: mov byte ptr [ebp - 4], bl
  W8((uint32_t)(ebp+0xfffffffcu),(ebx&0xffu));
  // 0x626ba3: call 0x63505b
  esp-=4; W32(esp,0x626ba8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063505b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626ba8: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x626bac: lea ecx, [ebp - 0x70]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff90u));
  // 0x626baf: call 0x62f057
  esp-=4; W32(esp,0x626bb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f057(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626bb4: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x626bb7: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x626bb9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x626bba: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x626bbb: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x626bc2: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x626bc3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00626bc4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x626bc4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x626bc5: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x626bc7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x626bc9: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x626bcc: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x626bcf: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x626bd2: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x626bd5: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x626bd8: call 0x626b14
  esp-=4; W32(esp,0x626bddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626b14(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626bdd: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x626be0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x626be1: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00626be4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x626be4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x626be5: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x626be7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x626be9: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x626bec: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x626bef: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x626bf2: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x626bf5: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x626bf8: call 0x626b14
  esp-=4; W32(esp,0x626bfdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626b14(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626bfd: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x626c00: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x626c01: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00626c04(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x626c04: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x626c06: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00626c07(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x626c07: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x626c08: lea ebp, [esp - 0x4c]
  ebp=(uint32_t)((uint32_t)(esp+0xffffffb4u));
  // 0x626c0c: sub esp, 0xa8
  { uint32_t a=esp, b=0xa8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x626c12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x626c13: lea ecx, [ebp + 0x3c]
  ecx=(uint32_t)((uint32_t)(ebp+0x3cu));
  // 0x626c16: call 0x631625
  esp-=4; W32(esp,0x626c1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00631625(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626c1b: lea ecx, [ebp + 0x48]
  ecx=(uint32_t)((uint32_t)(ebp+0x48u));
  // 0x626c1e: call 0x63503f
  esp-=4; W32(esp,0x626c23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063503f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626c23: cmp dword ptr [ebp + 0x54], 0
  { uint32_t a=R32((uint32_t)(ebp+0x54u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626c27: jne 0x626c33
  if ((fa!=fb)) goto L_00626c33;
L_00626c29:;
  // 0x626c29: mov esi, 0x8876086c
  esi=(uint32_t)(0x8876086cu);
  // 0x626c2e: jmp 0x626cc0
  goto L_00626cc0;
L_00626c33:;
  // 0x626c33: mov esi, dword ptr [ebp + 0x60]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x626c36: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x626c38: je 0x626c29
  if ((fr==0)) goto L_00626c29;
  // 0x626c3a: cmp dword ptr [ebp + 0x74], 0
  { uint32_t a=R32((uint32_t)(ebp+0x74u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626c3e: je 0x626c29
  if ((fa==fb)) goto L_00626c29;
  // 0x626c40: cmp dword ptr [ebp + 0x78], -1
  { uint32_t a=R32((uint32_t)(ebp+0x78u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626c44: jne 0x626c4d
  if ((fa!=fb)) goto L_00626c4d;
  // 0x626c46: mov dword ptr [ebp + 0x78], 0x80004
  W32((uint32_t)(ebp+0x78u),0x80004u);
L_00626c4d:;
  // 0x626c4d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x626c4f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x626c51: push dword ptr [ebp + 0x5c]
  { uint32_t v=R32((uint32_t)(ebp+0x5cu)); esp-=4; W32(esp,v); }
  // 0x626c54: lea eax, [ebp - 0x5c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffa4u));
  // 0x626c57: push dword ptr [ebp + 0x58]
  { uint32_t v=R32((uint32_t)(ebp+0x58u)); esp-=4; W32(esp,v); }
  // 0x626c5a: lea ecx, [ebp + 0x48]
  ecx=(uint32_t)((uint32_t)(ebp+0x48u));
  // 0x626c5d: push dword ptr [ebp + 0x54]
  { uint32_t v=R32((uint32_t)(ebp+0x54u)); esp-=4; W32(esp,v); }
  // 0x626c60: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x626c61: call 0x635478
  esp-=4; W32(esp,0x626c66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00635478(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626c66: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x626c68: jge 0x626c6e
  if ((!((fr>>31)&1u))) goto L_00626c6e;
L_00626c6a:;
  // 0x626c6a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x626c6c: jmp 0x626cc0
  goto L_00626cc0;
L_00626c6e:;
  // 0x626c6e: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x626c71: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x626c72: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x626c75: mov eax, dword ptr [ebp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x626c78: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x626c7b: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x626c7e: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x626c80: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x626c81: mov dword ptr [ebp - 0x10], esi
  W32((uint32_t)(ebp+0xfffffff0u),esi);
  // 0x626c84: mov esi, dword ptr [ebp + 0x74]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x626c87: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x626c8a: mov eax, dword ptr [ebp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x626c8d: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x626c8f: lea edi, [ebp]
  edi=(uint32_t)((uint32_t)(ebp));
  // 0x626c92: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x626c94: mov esi, dword ptr [ebp + 0x74]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x626c97: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x626c98: push dword ptr [ebp + 0x78]
  { uint32_t v=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,v); }
  // 0x626c9b: lea edi, [ebp + 0x18]
  edi=(uint32_t)((uint32_t)(ebp+0x18u));
  // 0x626c9e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x626ca0: mov dword ptr [ebp + 0x34], eax
  W32((uint32_t)(ebp+0x34u),eax);
  // 0x626ca3: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x626ca6: mov dword ptr [ebp + 0x38], eax
  W32((uint32_t)(ebp+0x38u),eax);
  // 0x626ca9: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x626cac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x626cad: lea eax, [ebp - 0x5c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffa4u));
  // 0x626cb0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x626cb1: lea ecx, [ebp + 0x3c]
  ecx=(uint32_t)((uint32_t)(ebp+0x3cu));
  // 0x626cb4: call 0x634eac
  esp-=4; W32(esp,0x626cb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00634eac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626cb9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x626cbb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x626cbc: jl 0x626c6a
  if ((((fr>>31)&1u))) goto L_00626c6a;
  // 0x626cbe: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00626cc0:;
  // 0x626cc0: lea ecx, [ebp + 0x48]
  ecx=(uint32_t)((uint32_t)(ebp+0x48u));
  // 0x626cc3: call 0x635473
  esp-=4; W32(esp,0x626cc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00635473(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626cc8: lea ecx, [ebp + 0x3c]
  ecx=(uint32_t)((uint32_t)(ebp+0x3cu));
  // 0x626ccb: call 0x63162f
  esp-=4; W32(esp,0x626cd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063162f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626cd0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x626cd2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x626cd3: add ebp, 0x4c
  { uint32_t a=ebp, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x626cd6: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x626cd7: ret 0x2c
  esp+=48u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00626cf3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x626cf3: mov eax, 0x689599
  eax=(uint32_t)(0x689599u);
  // 0x626cf8: call 0x665c30
  esp-=4; W32(esp,0x626cfdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626cfd: sub esp, 0xa4
  { uint32_t a=esp, b=0xa4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x626d03: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x626d04: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x626d05: lea ecx, [ebp - 0x64]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff9cu));
  // 0x626d08: call 0x62f03e
  esp-=4; W32(esp,0x626d0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f03e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626d0d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x626d0f: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x626d12: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x626d15: call 0x63503f
  esp-=4; W32(esp,0x626d1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063503f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626d1a: cmp dword ptr [ebp + 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626d1d: mov byte ptr [ebp - 4], 1
  W8((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x626d21: jne 0x626d2a
  if ((fa!=fb)) goto L_00626d2a;
L_00626d23:;
  // 0x626d23: mov esi, 0x8876086c
  esi=(uint32_t)(0x8876086cu);
  // 0x626d28: jmp 0x626d7c
  goto L_00626d7c;
L_00626d2a:;
  // 0x626d2a: cmp dword ptr [ebp + 0x10], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626d2d: je 0x626d23
  if ((fa==fb)) goto L_00626d23;
  // 0x626d2f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x626d31: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x626d32: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x626d35: lea eax, [ebp - 0xb0]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff50u));
  // 0x626d3b: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x626d3e: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x626d41: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x626d44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x626d45: call 0x635478
  esp-=4; W32(esp,0x626d4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00635478(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626d4a: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626d4c: jge 0x626d52
  if (((int32_t)fa>=(int32_t)fb)) goto L_00626d52;
L_00626d4e:;
  // 0x626d4e: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x626d50: jmp 0x626d7c
  goto L_00626d7c;
L_00626d52:;
  // 0x626d52: lea eax, [ebp - 0xb0]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff50u));
  // 0x626d58: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x626d59: lea ecx, [ebp - 0x64]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff9cu));
  // 0x626d5c: call 0x62f0cc
  esp-=4; W32(esp,0x626d61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f0cc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626d61: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626d63: jl 0x626d4e
  if (((int32_t)fa<(int32_t)fb)) goto L_00626d4e;
  // 0x626d65: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x626d68: lea ecx, [ebp - 0x64]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff9cu));
  // 0x626d6b: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x626d6e: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x626d71: call 0x631157
  esp-=4; W32(esp,0x626d76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00631157(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626d76: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626d78: jl 0x626d4e
  if (((int32_t)fa<(int32_t)fb)) goto L_00626d4e;
  // 0x626d7a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00626d7c:;
  // 0x626d7c: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x626d7f: mov byte ptr [ebp - 4], bl
  W8((uint32_t)(ebp+0xfffffffcu),(ebx&0xffu));
  // 0x626d82: call 0x635473
  esp-=4; W32(esp,0x626d87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00635473(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626d87: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x626d8b: lea ecx, [ebp - 0x64]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff9cu));
  // 0x626d8e: call 0x62f057
  esp-=4; W32(esp,0x626d93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f057(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626d93: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x626d96: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x626d98: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x626d99: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x626d9a: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x626da1: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x626da2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00626da3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x626da3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x626da4: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x626da6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x626da8: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x626dab: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x626dae: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x626db1: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x626db4: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x626db7: call 0x626cf3
  esp-=4; W32(esp,0x626dbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626cf3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626dbc: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x626dbf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x626dc0: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00626dc3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x626dc3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x626dc4: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x626dc6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x626dc8: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x626dcb: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x626dce: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x626dd1: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x626dd4: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x626dd7: call 0x626cf3
  esp-=4; W32(esp,0x626ddcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626cf3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626ddc: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x626ddf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x626de0: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00626de3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x626de3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x626de4: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x626de6: sub esp, 0xdc
  { uint32_t a=esp, b=0xdcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x626dec: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x626def: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x626df2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x626df3: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x626df6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x626df7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x626df8: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x626dfb: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x626dfd: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x626dff: je 0x626e27
  if ((fr==0)) goto L_00626e27;
  // 0x626e01: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626e04: jne 0x626e08
  if ((fa!=fb)) goto L_00626e08;
  // 0x626e06: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00626e08:;
  // 0x626e08: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x626e0a: and edx, 0x20b
  { uint32_t r=edx&0x20bu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x626e10: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626e12: jne 0x626e27
  if ((fa!=fb)) goto L_00626e27;
  // 0x626e14: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x626e16: je 0x626e31
  if ((fr==0)) goto L_00626e31;
  // 0x626e18: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626e1b: je 0x626e31
  if ((fa==fb)) goto L_00626e31;
  // 0x626e1d: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626e20: je 0x626e31
  if ((fa==fb)) goto L_00626e31;
  // 0x626e22: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626e25: je 0x626e31
  if ((fa==fb)) goto L_00626e31;
L_00626e27:;
  // 0x626e27: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x626e2c: jmp 0x627108
  goto L_00627108;
L_00626e31:;
  // 0x626e31: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x626e33: je 0x626e3c
  if ((fr==0)) goto L_00626e3c;
  // 0x626e35: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x626e37: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x626e3a: jmp 0x626e40
  goto L_00626e40;
L_00626e3c:;
  // 0x626e3c: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
L_00626e40:;
  // 0x626e40: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626e43: je 0x626e6c
  if ((fa==fb)) goto L_00626e6c;
  // 0x626e45: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x626e48: call 0x6267e0
  esp-=4; W32(esp,0x626e4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006267e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626e4d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x626e4e: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x626e51: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x626e52: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x626e53: call 0x6268e7
  esp-=4; W32(esp,0x626e58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006268e7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x626e58: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x626e5b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x626e5d: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x626e60: jne 0x626e79
  if ((fr!=0)) goto L_00626e79;
  // 0x626e62: mov eax, 0x8876086a
  eax=(uint32_t)(0x8876086au);
  // 0x626e67: jmp 0x627108
  goto L_00627108;
L_00626e6c:;
  // 0x626e6c: cmp dword ptr [ebp - 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626e70: jne 0x626e79
  if ((fa!=fb)) goto L_00626e79;
  // 0x626e72: mov dword ptr [ebp - 8], 0x15
  W32((uint32_t)(ebp+0xfffffff8u),0x15u);
L_00626e79:;
  // 0x626e79: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x626e7b: je 0x626e84
  if ((fr==0)) goto L_00626e84;
  // 0x626e7d: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x626e7f: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x626e82: jmp 0x626e88
  goto L_00626e88;
L_00626e84:;
  // 0x626e84: or dword ptr [ebp + 8], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0x8u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
L_00626e88:;
  // 0x626e88: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626e8c: je 0x626e95
  if ((fa==fb)) goto L_00626e95;
  // 0x626e8e: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x626e91: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x626e93: jmp 0x626e98
  goto L_00626e98;
L_00626e95:;
  // 0x626e95: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00626e98:;
  // 0x626e98: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x626e9b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x626e9d: je 0x626ea6
  if ((fr==0)) goto L_00626ea6;
  // 0x626e9f: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x626ea1: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x626ea4: jmp 0x626eaa
  goto L_00626eaa;
L_00626ea6:;
  // 0x626ea6: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
L_00626eaa:;
  // 0x626eaa: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x626ead: cmp dword ptr [ebp + 8], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626eb0: mov eax, 0x100
  eax=(uint32_t)(0x100u);
  // 0x626eb5: jne 0x626ec7
  if ((fa!=fb)) goto L_00626ec7;
  // 0x626eb7: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626eb9: jne 0x626ec2
  if ((fa!=fb)) goto L_00626ec2;
  // 0x626ebb: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x626ebd: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x626ec0: jmp 0x626ee0
  goto L_00626ee0;
L_00626ec2:;
  // 0x626ec2: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x626ec5: jmp 0x626ece
  goto L_00626ece;
L_00626ec7:;
  // 0x626ec7: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626ec9: jne 0x626ece
  if ((fa!=fb)) goto L_00626ece;
  // 0x626ecb: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00626ece:;
  // 0x626ece: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626ed2: jne 0x626edb
  if ((fa!=fb)) goto L_00626edb;
  // 0x626ed4: mov dword ptr [ebp + 8], 1
  W32((uint32_t)(ebp+0x8u),0x1u);
L_00626edb:;
  // 0x626edb: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x626edd: jne 0x626ee0
  if ((fr!=0)) goto L_00626ee0;
  // 0x626edf: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00626ee0:;
  // 0x626ee0: mov esi, dword ptr [ebp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x626ee3: cmp esi, 5
  { uint32_t a=esi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626ee6: jne 0x626ef3
  if ((fa!=fb)) goto L_00626ef3;
  // 0x626ee8: cmp dword ptr [ebp + 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626eeb: jbe 0x626ef0
  if ((fa<=fb)) goto L_00626ef0;
  // 0x626eed: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00626ef0:;
  // 0x626ef0: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
L_00626ef3:;
  // 0x626ef3: cmp dword ptr [ebp - 4], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626ef6: je 0x626efe
  if ((fa==fb)) goto L_00626efe;
  // 0x626ef8: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626efc: jne 0x626f05
  if ((fa!=fb)) goto L_00626f05;
L_00626efe:;
  // 0x626efe: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
L_00626f05:;
  // 0x626f05: cmp dword ptr [ebp + 0x20], 3
  { uint32_t a=R32((uint32_t)(ebp+0x20u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626f09: je 0x626fdf
  if ((fa==fb)) goto L_00626fdf;
  // 0x626f0f: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x626f11: lea ecx, [ebp - 0xdc]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff24u));
  // 0x626f17: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x626f18: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x626f19: call dword ptr [eax + 0x1c]
  { uint32_t t=R32((uint32_t)(eax+0x1cu)); esp-=4; W32(esp,0x626f1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x626f1c: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626f1f: jne 0x626f36
  if ((fa!=fb)) goto L_00626f36;
  // 0x626f21: mov eax, dword ptr [ebp - 0x7c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff84u)));
  // 0x626f24: cmp dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626f27: jbe 0x626f2c
  if ((fa<=fb)) goto L_00626f2c;
  // 0x626f29: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00626f2c:;
  // 0x626f2c: cmp dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626f2f: jbe 0x626f77
  if ((fa<=fb)) goto L_00626f77;
  // 0x626f31: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x626f34: jmp 0x626f77
  goto L_00626f77;
L_00626f36:;
  // 0x626f36: mov eax, dword ptr [ebp - 0x84]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff7cu)));
  // 0x626f3c: cmp dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626f3f: jbe 0x626f44
  if ((fa<=fb)) goto L_00626f44;
  // 0x626f41: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_00626f44:;
  // 0x626f44: cmp ebx, dword ptr [ebp - 0x80]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffff80u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626f47: jbe 0x626f4c
  if ((fa<=fb)) goto L_00626f4c;
  // 0x626f49: mov ebx, dword ptr [ebp - 0x80]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffff80u)));
L_00626f4c:;
  // 0x626f4c: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626f4f: jne 0x626f7d
  if ((fa!=fb)) goto L_00626f7d;
  // 0x626f51: test byte ptr [ebp - 0xa0], 0x20
  { uint32_t r=R8((uint32_t)(ebp+0xffffff60u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x626f58: je 0x626f5f
  if ((fr==0)) goto L_00626f5f;
  // 0x626f5a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x626f5c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x626f5d: jmp 0x626f62
  goto L_00626f62;
L_00626f5f:;
  // 0x626f5f: mov eax, dword ptr [ebp - 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff8cu)));
L_00626f62:;
  // 0x626f62: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x626f64: je 0x626f7d
  if ((fr==0)) goto L_00626f7d;
  // 0x626f66: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x626f68: imul ecx, ebx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x626f6b: cmp dword ptr [ebp + 8], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626f6e: jbe 0x626f73
  if ((fa<=fb)) goto L_00626f73;
  // 0x626f70: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
L_00626f73:;
  // 0x626f73: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
L_00626f77:;
  // 0x626f77: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626f79: jbe 0x626f7d
  if ((fa<=fb)) goto L_00626f7d;
  // 0x626f7b: mov ebx, eax
  ebx=(uint32_t)(eax);
L_00626f7d:;
  // 0x626f7d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x626f7f: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x626f82: je 0x626f98
  if ((fa==fb)) goto L_00626f98;
  // 0x626f84: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x626f85: je 0x626f91
  if (zf) goto L_00626f91;
  // 0x626f87: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x626f88: jne 0x626f9d
  if (!zf) goto L_00626f9d;
  // 0x626f8a: mov eax, 0x20000
  eax=(uint32_t)(0x20000u);
  // 0x626f8f: jmp 0x626fa0
  goto L_00626fa0;
L_00626f91:;
  // 0x626f91: mov eax, 0x40000
  eax=(uint32_t)(0x40000u);
  // 0x626f96: jmp 0x626fa0
  goto L_00626fa0;
L_00626f98:;
  // 0x626f98: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x626f9a: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x626f9b: jmp 0x626fa0
  goto L_00626fa0;
L_00626f9d:;
  // 0x626f9d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00626fa0:;
  // 0x626fa0: mov ecx, dword ptr [ebp - 0xa0]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffff60u)));
  // 0x626fa6: test ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x626fa8: je 0x626fdf
  if ((fr==0)) goto L_00626fdf;
  // 0x626faa: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x626fad: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x626faf: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x626fb0: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626fb2: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x626fb5: jbe 0x626fbf
  if ((fa<=fb)) goto L_00626fbf;
L_00626fb7:;
  // 0x626fb7: shl dword ptr [ebp + 8], 1
  { uint32_t n=0x1u, a=R32((uint32_t)(ebp+0x8u)), r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); } }
  // 0x626fba: cmp dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626fbd: jb 0x626fb7
  if ((fa<fb)) goto L_00626fb7;
L_00626fbf:;
  // 0x626fbf: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x626fc1: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626fc3: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x626fc5: jbe 0x626fcd
  if ((fa<=fb)) goto L_00626fcd;
L_00626fc7:;
  // 0x626fc7: shl ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x626fc9: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626fcb: jb 0x626fc7
  if ((fa<fb)) goto L_00626fc7;
L_00626fcd:;
  // 0x626fcd: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x626fd0: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626fd2: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x626fd5: jbe 0x626fdf
  if ((fa<=fb)) goto L_00626fdf;
L_00626fd7:;
  // 0x626fd7: shl dword ptr [ebp - 4], 1
  { uint32_t n=0x1u, a=R32((uint32_t)(ebp+0xfffffffcu)), r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); } }
  // 0x626fda: cmp dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626fdd: jb 0x626fd7
  if ((fa<fb)) goto L_00626fd7;
L_00626fdf:;
  // 0x626fdf: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x626fe2: cmp eax, 0x31545844
  { uint32_t a=eax, b=0x31545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626fe7: je 0x627005
  if ((fa==fb)) goto L_00627005;
  // 0x626fe9: cmp eax, 0x32545844
  { uint32_t a=eax, b=0x32545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626fee: je 0x627005
  if ((fa==fb)) goto L_00627005;
  // 0x626ff0: cmp eax, 0x33545844
  { uint32_t a=eax, b=0x33545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626ff5: je 0x627005
  if ((fa==fb)) goto L_00627005;
  // 0x626ff7: cmp eax, 0x34545844
  { uint32_t a=eax, b=0x34545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x626ffc: je 0x627005
  if ((fa==fb)) goto L_00627005;
  // 0x626ffe: cmp eax, 0x35545844
  { uint32_t a=eax, b=0x35545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627003: jne 0x627019
  if ((fa!=fb)) goto L_00627019;
L_00627005:;
  // 0x627005: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x627008: lea edx, [eax + 3]
  edx=(uint32_t)((uint32_t)(eax+0x3u));
  // 0x62700b: and edx, 0xfffffffc
  { uint32_t r=edx&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x62700e: add ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x627011: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x627014: and ebx, 0xfffffffc
  { uint32_t r=ebx&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x627017: jmp 0x62701c
  goto L_0062701c;
L_00627019:;
  // 0x627019: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_0062701c:;
  // 0x62701c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62701e: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x627021: je 0x627037
  if ((fa==fb)) goto L_00627037;
  // 0x627023: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x627024: je 0x627030
  if (zf) goto L_00627030;
  // 0x627026: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x627027: jne 0x62703e
  if (!zf) goto L_0062703e;
  // 0x627029: mov eax, 0x10000
  eax=(uint32_t)(0x10000u);
  // 0x62702e: jmp 0x627041
  goto L_00627041;
L_00627030:;
  // 0x627030: mov eax, 0x8000
  eax=(uint32_t)(0x8000u);
  // 0x627035: jmp 0x627041
  goto L_00627041;
L_00627037:;
  // 0x627037: mov eax, 0x4000
  eax=(uint32_t)(0x4000u);
  // 0x62703c: jmp 0x627041
  goto L_00627041;
L_0062703e:;
  // 0x62703e: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00627041:;
  // 0x627041: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x627044: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x627046: je 0x62704c
  if ((fr==0)) goto L_0062704c;
  // 0x627048: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x62704a: jmp 0x62704f
  goto L_0062704f;
L_0062704c:;
  // 0x62704c: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0062704f:;
  // 0x62704f: cmp dword ptr [ebp + 0x20], 3
  { uint32_t a=R32((uint32_t)(ebp+0x20u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627053: je 0x627085
  if ((fa==fb)) goto L_00627085;
  // 0x627055: mov ecx, dword ptr [ebp - 0xa0]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffff60u)));
  // 0x62705b: test ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62705d: je 0x627080
  if ((fr==0)) goto L_00627080;
  // 0x62705f: test byte ptr [ebp - 0x9f], 1
  { uint32_t r=R8((uint32_t)(ebp+0xffffff61u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x627066: je 0x627085
  if ((fr==0)) goto L_00627085;
  // 0x627068: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x62706b: test edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62706d: jne 0x627080
  if ((fr!=0)) goto L_00627080;
  // 0x62706f: lea eax, [ebx - 1]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x627072: test ebx, eax
  { uint32_t r=ebx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x627074: jne 0x627080
  if ((fr!=0)) goto L_00627080;
  // 0x627076: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x627079: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x62707c: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62707e: je 0x627085
  if ((fr==0)) goto L_00627085;
L_00627080:;
  // 0x627080: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x627082: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x627083: jmp 0x6270d0
  goto L_006270d0;
L_00627085:;
  // 0x627085: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x627088: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x62708a: jmp 0x62708f
  goto L_0062708f;
L_0062708c:;
  // 0x62708c: shr eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62708e: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0062708f:;
  // 0x62708f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x627091: jne 0x62708c
  if ((fr!=0)) goto L_0062708c;
  // 0x627093: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x627095: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x627097: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x627099: je 0x6270a2
  if ((fr==0)) goto L_006270a2;
L_0062709b:;
  // 0x62709b: shr eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62709d: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62709e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6270a0: jne 0x62709b
  if ((fr!=0)) goto L_0062709b;
L_006270a2:;
  // 0x6270a2: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6270a5: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6270a7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6270a9: je 0x6270b2
  if ((fr==0)) goto L_006270b2;
L_006270ab:;
  // 0x6270ab: shr eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6270ad: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6270ae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6270b0: jne 0x6270ab
  if ((fr!=0)) goto L_006270ab;
L_006270b2:;
  // 0x6270b2: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6270b4: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6270b6: ja 0x6270ba
  if ((fa>fb)) goto L_006270ba;
  // 0x6270b8: mov eax, ecx
  eax=(uint32_t)(ecx);
L_006270ba:;
  // 0x6270ba: cmp dword ptr [ebp + 0x24], 4
  { uint32_t a=R32((uint32_t)(ebp+0x24u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6270be: jne 0x6270c6
  if ((fa!=fb)) goto L_006270c6;
  // 0x6270c0: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6270c2: jbe 0x6270c6
  if ((fa<=fb)) goto L_006270c6;
  // 0x6270c4: mov eax, edx
  eax=(uint32_t)(edx);
L_006270c6:;
  // 0x6270c6: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6270c8: ja 0x6270ce
  if ((fa>fb)) goto L_006270ce;
  // 0x6270ca: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6270cc: jne 0x6270d0
  if ((fr!=0)) goto L_006270d0;
L_006270ce:;
  // 0x6270ce: mov edi, eax
  edi=(uint32_t)(eax);
L_006270d0:;
  // 0x6270d0: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6270d3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6270d5: je 0x6270dc
  if ((fr==0)) goto L_006270dc;
  // 0x6270d7: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6270da: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_006270dc:;
  // 0x6270dc: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6270df: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6270e1: je 0x6270e5
  if ((fr==0)) goto L_006270e5;
  // 0x6270e3: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
L_006270e5:;
  // 0x6270e5: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x6270e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6270ea: je 0x6270f1
  if ((fr==0)) goto L_006270f1;
  // 0x6270ec: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6270ef: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_006270f1:;
  // 0x6270f1: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x6270f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6270f6: je 0x6270fa
  if ((fr==0)) goto L_006270fa;
  // 0x6270f8: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
L_006270fa:;
  // 0x6270fa: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x6270fd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6270ff: je 0x627106
  if ((fr==0)) goto L_00627106;
  // 0x627101: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x627104: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_00627106:;
  // 0x627106: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00627108:;
  // 0x627108: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x627109: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62710a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62710b: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62710c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062710d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62710d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62710e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x627110: mov edx, dword ptr [ebp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x627113: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x627115: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x627118: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x62711b: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62711e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x627120: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x627123: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x627126: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x627129: call 0x626de3
  esp-=4; W32(esp,0x62712eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626de3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62712e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x627131: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x627132: ret 0x1c
  esp+=32u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00627135(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x627135: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x627136: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x627138: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62713b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x62713d: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x627140: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x627143: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x627146: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x627148: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62714b: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62714e: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x627151: call 0x626de3
  esp-=4; W32(esp,0x627156u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626de3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x627156: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x627159: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62715a: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062715d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62715d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62715e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x627160: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x627163: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x627165: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x627168: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x62716b: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62716e: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x627171: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x627174: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x627177: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62717a: call 0x626de3
  esp-=4; W32(esp,0x62717fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626de3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62717f: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x627182: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x627183: ret 0x20
  esp+=36u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
