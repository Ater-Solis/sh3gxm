#include "x86rt.h"
#include "x86_funcs.h"

void F_00487710(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x487710: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x487713: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x487714: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x487715: call 0x466fd0
  esp-=4; W32(esp,0x48771au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48771a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x48771c: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x487720: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x487721: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x487725: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x487726: call 0x4cc540
  esp-=4; W32(esp,0x48772bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48772b: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x48772f: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x487734: mov dword ptr [edx + 0x10], 0x459c4000
  W32((uint32_t)(edx+0x10u),0x459c4000u);
  // 0x48773b: or word ptr [edx + 0x1a], ax
  { uint32_t r=R16((uint32_t)(edx+0x1au))|(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edx+0x1au),r); }
  // 0x48773f: mov bl, byte ptr [edx + 0x35]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x35u)))&0xffu);
  // 0x487742: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x487745: cmp bl, al
  { uint32_t a=(ebx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487747: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x48774c: mov word ptr [edx + 0xe], cx
  W16((uint32_t)(edx+0xeu),(ecx&0xffffu));
  // 0x487750: jne 0x48775a
  if ((fa!=fb)) goto L_0048775a;
  // 0x487752: or byte ptr [edx + 0x1a], 5
  { uint32_t r=R8((uint32_t)(edx+0x1au))|0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edx+0x1au),r); }
  // 0x487756: mov word ptr [edx + 0xe], cx
  W16((uint32_t)(edx+0xeu),(ecx&0xffffu));
L_0048775a:;
  // 0x48775a: mov al, byte ptr [edx + 0x35]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x35u)))&0xffu);
  // 0x48775d: cmp al, cl
  { uint32_t a=(eax&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48775f: je 0x487769
  if ((fa==fb)) goto L_00487769;
  // 0x487761: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487763: je 0x487769
  if ((fa==fb)) goto L_00487769;
  // 0x487765: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487767: jne 0x48776f
  if ((fa!=fb)) goto L_0048776f;
L_00487769:;
  // 0x487769: mov word ptr [edx + 0x18], 0
  W16((uint32_t)(edx+0x18u),0x0u);
L_0048776f:;
  // 0x48776f: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x487771: test byte ptr [eax + 0x1a4], 0xe
  { uint32_t r=R8((uint32_t)(eax+0x1a4u))&0xeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x487778: je 0x487787
  if ((fr==0)) goto L_00487787;
  // 0x48777a: mov word ptr [edx + 0x1c], 0
  W16((uint32_t)(edx+0x1cu),0x0u);
  // 0x487780: mov dword ptr [edx + 0x10], 0x43960000
  W32((uint32_t)(edx+0x10u),0x43960000u);
L_00487787:;
  // 0x487787: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x487789: mov cx, word ptr [edx + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x4u)))&0xffffu);
  // 0x48778d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48778e: call 0x47b7c0
  esp-=4; W32(esp,0x487793u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0047b7c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487793: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x487796: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x487798: mov word ptr [edx + 0x1e], ax
  W16((uint32_t)(edx+0x1eu),(eax&0xffffu));
  // 0x48779c: je 0x4877b4
  if ((fr==0)) goto L_004877b4;
  // 0x48779e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48779f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4877a0: mov word ptr [edx + 0x1c], 0
  W16((uint32_t)(edx+0x1cu),0x0u);
  // 0x4877a6: call 0x484d90
  esp-=4; W32(esp,0x4877abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00484d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4877ab: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4877ae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4877af: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4877b0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4877b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004877b4:;
  // 0x4877b4: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4877b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4877b9: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4877bd: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4877bf: call 0x47c1b0
  esp-=4; W32(esp,0x4877c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0047c1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4877c4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4877c7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4877c8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4877c9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4877cc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004877d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4877d0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4877d3: cmp word ptr [0x712df92], 4
  { uint32_t a=R16((uint32_t)(0x712df92u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4877db: jl 0x4877e3
  if (((int16_t)fa<(int16_t)fb)) goto L_004877e3;
  // 0x4877dd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4877df: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4877e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004877e3:;
  // 0x4877e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4877e4: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4877e8: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4877ea: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4877ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4877ed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4877ee: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4877f1: test di, di
  { uint32_t r=(edi&0xffffu)&(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4877f4: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4877f7: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4877fa: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4877fe: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x487802: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x487806: jg 0x487811
  if (((fr!=0&&!((fr>>15)&1u)))) goto L_00487811;
L_00487808:;
  // 0x487808: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x487809: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48780a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48780c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48780d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x487810: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00487811:;
  // 0x487811: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00487813:;
  // 0x487813: mov eax, dword ptr [esi*4 + 0x712dfec]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfecu)));
  // 0x48781a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48781c: je 0x487824
  if ((fr==0)) goto L_00487824;
  // 0x48781e: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x48781f: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487822: jle 0x487813
  if (((int32_t)fa<=(int32_t)fb)) goto L_00487813;
L_00487824:;
  // 0x487824: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487827: je 0x487808
  if ((fa==fb)) goto L_00487808;
  // 0x487829: mov ecx, dword ptr [0x712d940]
  ecx=(uint32_t)(R32((uint32_t)(0x712d940u)));
  // 0x48782f: push 0x58
  { uint32_t v=0x58u; esp-=4; W32(esp,v); }
  // 0x487831: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x487832: call 0x683550
  esp-=4; W32(esp,0x487837u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487837: movsx edx, di
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x48783a: imul edx, edx, 0x78
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x48783d: mov dword ptr [esi*4 + 0x712dfec], eax
  W32((uint32_t)(esi*4u+0x712dfecu),eax);
  // 0x487844: mov eax, dword ptr [0x712d940]
  eax=(uint32_t)(R32((uint32_t)(0x712d940u)));
  // 0x487849: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48784a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48784b: call 0x683550
  esp-=4; W32(esp,0x487850u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487850: mov ecx, dword ptr [esi*4 + 0x712dfec]
  ecx=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfecu)));
  // 0x487857: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x48785b: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x48785f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x487860: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x487864: mov dword ptr [ecx + 0x54], eax
  W32((uint32_t)(ecx+0x54u),eax);
  // 0x487867: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x48786b: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x48786f: inc word ptr [0x712df92]
  { uint32_t r=(R16((uint32_t)(0x712df92u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712df92u),r); }
  // 0x487876: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x487877: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x487878: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x487879: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48787a: mov dword ptr [eax + 0xc], 0x3f800000
  W32((uint32_t)(eax+0xcu),0x3f800000u);
  // 0x487881: mov eax, dword ptr [esi*4 + 0x712dfec]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfecu)));
  // 0x487888: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x487889: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48788a: call 0x4ccd90
  esp-=4; W32(esp,0x48788fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ccd90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48788f: movsx eax, di
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x487892: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x487895: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x487897: je 0x4878b7
  if ((fr==0)) goto L_004878b7;
  // 0x487899: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48789c: jne 0x4878be
  if ((fa!=fb)) goto L_004878be;
  // 0x48789e: inc word ptr [0x712df8c]
  { uint32_t r=(R16((uint32_t)(0x712df8cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712df8cu),r); }
  // 0x4878a5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4878a6: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4878ab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4878ac: mov word ptr [0x712df80], ax
  W16((uint32_t)(0x712df80u),(eax&0xffffu));
  // 0x4878b2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4878b3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4878b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004878b7:;
  // 0x4878b7: inc word ptr [0x712df86]
  { uint32_t r=(R16((uint32_t)(0x712df86u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712df86u),r); }
L_004878be:;
  // 0x4878be: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4878bf: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4878c4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4878c5: mov word ptr [0x712df80], ax
  W16((uint32_t)(0x712df80u),(eax&0xffffu));
  // 0x4878cb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4878cc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4878cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00487b90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x487b90: mov eax, dword ptr [0x712e004]
  eax=(uint32_t)(R32((uint32_t)(0x712e004u)));
  // 0x487b95: mov edx, dword ptr [0x712e008]
  edx=(uint32_t)(R32((uint32_t)(0x712e008u)));
  // 0x487b9b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x487b9d: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487b9f: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x487ba2: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x487ba3: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x487ba5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00487bb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x487bb0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x487bb3: mov edx, dword ptr [0x712dffc]
  edx=(uint32_t)(R32((uint32_t)(0x712dffcu)));
  // 0x487bb9: mov ecx, dword ptr [0x712e000]
  ecx=(uint32_t)(R32((uint32_t)(0x712e000u)));
  // 0x487bbf: mov eax, dword ptr [0x712e01c]
  eax=(uint32_t)(R32((uint32_t)(0x712e01cu)));
  // 0x487bc4: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x487bc6: mov edx, dword ptr [0x712e008]
  edx=(uint32_t)(R32((uint32_t)(0x712e008u)));
  // 0x487bcc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x487bcd: sub edx, dword ptr [0x712e004]
  { uint32_t a=edx, b=R32((uint32_t)(0x712e004u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x487bd3: sar edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x487bd6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x487bd7: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x487bda: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x487bdd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x487bde: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x487be1: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x487be3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x487be4: mov dword ptr [0x712e014], ecx
  W32((uint32_t)(0x712e014u),ecx);
  // 0x487bea: mov dword ptr [0x712e018], edx
  W32((uint32_t)(0x712e018u),edx);
  // 0x487bf0: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x487bf2: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x487bf4: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x487bfc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00487c00:;
  // 0x487c00: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x487c04: mov eax, dword ptr [eax*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x712dfacu)));
  // 0x487c0b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x487c0d: je 0x487d2f
  if ((fr==0)) goto L_00487d2f;
  // 0x487c13: cmp word ptr [eax + 0x1e], 1
  { uint32_t a=R16((uint32_t)(eax+0x1eu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487c18: mov edx, dword ptr [eax + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(eax+0xa8u)));
  // 0x487c1e: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x487c20: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x487c23: mov ebp, dword ptr [edx + 8]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x487c26: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x487c2a: mov ebx, dword ptr [edx + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x487c2d: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x487c31: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x487c35: jne 0x487c80
  if ((fa!=fb)) goto L_00487c80;
  // 0x487c37: movsx ecx, cx
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x487c3a: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x487c3c: lea edx, [ecx + 0x1f4]
  edx=(uint32_t)((uint32_t)(ecx+0x1f4u));
  // 0x487c42: cmp edx, 0x257f0
  { uint32_t a=edx, b=0x257f0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487c48: jge 0x487d0d
  if (((int32_t)fa>=(int32_t)fb)) goto L_00487d0d;
  // 0x487c4e: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x487c52: sar edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x487c55: lea ebx, [edx + esi + 0x1b8]
  ebx=(uint32_t)((uint32_t)(edx+esi+0x1b8u));
  // 0x487c5c: cmp ebx, 0x4ff0
  { uint32_t a=ebx, b=0x4ff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487c62: jge 0x487d0d
  if (((int32_t)fa>=(int32_t)fb)) goto L_00487d0d;
  // 0x487c68: cmp word ptr [eax + 0x18], 1
  { uint32_t a=R16((uint32_t)(eax+0x18u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487c6d: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x487c6f: jne 0x487c79
  if ((fa!=fb)) goto L_00487c79;
  // 0x487c71: lea esi, [esi + edx*2]
  esi=(uint32_t)((uint32_t)(esi+edx*2u));
  // 0x487c74: jmp 0x487d11
  goto L_00487d11;
L_00487c79:;
  // 0x487c79: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x487c7b: jmp 0x487d11
  goto L_00487d11;
L_00487c80:;
  // 0x487c80: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x487c84: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x487c86: mov dx, word ptr [eax + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x4u)))&0xffffu);
  // 0x487c8a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x487c8b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x487c8c: call 0x4cd780
  esp-=4; W32(esp,0x487c91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487c91: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x487c94: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x487c96: je 0x487ce0
  if ((fr==0)) goto L_00487ce0;
  // 0x487c98: movsx eax, bx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(ebx&0xffffu));
  // 0x487c9b: lea edx, [eax + edi]
  edx=(uint32_t)((uint32_t)(eax+edi));
  // 0x487c9e: cmp edx, 0x257f0
  { uint32_t a=edx, b=0x257f0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487ca4: jge 0x487ccf
  if (((int32_t)fa>=(int32_t)fb)) goto L_00487ccf;
  // 0x487ca6: movsx eax, word ptr [esp + 0x22]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x22u)));
  // 0x487cab: lea ecx, [eax + esi]
  ecx=(uint32_t)((uint32_t)(eax+esi));
  // 0x487cae: cmp ecx, 0x4ff0
  { uint32_t a=ecx, b=0x4ff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487cb4: jge 0x487ccf
  if (((int32_t)fa>=(int32_t)fb)) goto L_00487ccf;
  // 0x487cb6: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x487cb8: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x487cbc: mov edx, dword ptr [edx*4 + 0x712dfac]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x712dfacu)));
  // 0x487cc3: cmp word ptr [edx + 0x18], 1
  { uint32_t a=R16((uint32_t)(edx+0x18u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487cc8: jne 0x487cfe
  if ((fa!=fb)) goto L_00487cfe;
  // 0x487cca: lea esi, [esi + eax*2]
  esi=(uint32_t)((uint32_t)(esi+eax*2u));
  // 0x487ccd: jmp 0x487d11
  goto L_00487d11;
L_00487ccf:;
  // 0x487ccf: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x487cd3: mov ecx, dword ptr [eax*4 + 0x712dfac]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x712dfacu)));
  // 0x487cda: mov byte ptr [ecx + 9], 0
  W8((uint32_t)(ecx+0x9u),0x0u);
  // 0x487cde: jmp 0x487d11
  goto L_00487d11;
L_00487ce0:;
  // 0x487ce0: movsx edx, bp
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ebp&0xffffu));
  // 0x487ce3: lea eax, [edx + edi]
  eax=(uint32_t)((uint32_t)(edx+edi));
  // 0x487ce6: cmp eax, 0x257f0
  { uint32_t a=eax, b=0x257f0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487ceb: jge 0x487d02
  if (((int32_t)fa>=(int32_t)fb)) goto L_00487d02;
  // 0x487ced: movsx ecx, word ptr [esp + 0x1e]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x1eu)));
  // 0x487cf2: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x487cf4: cmp ecx, 0x4ff0
  { uint32_t a=ecx, b=0x4ff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487cfa: jge 0x487d02
  if (((int32_t)fa>=(int32_t)fb)) goto L_00487d02;
  // 0x487cfc: mov edi, eax
  edi=(uint32_t)(eax);
L_00487cfe:;
  // 0x487cfe: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x487d00: jmp 0x487d11
  goto L_00487d11;
L_00487d02:;
  // 0x487d02: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x487d06: mov eax, dword ptr [edx*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x712dfacu)));
L_00487d0d:;
  // 0x487d0d: mov byte ptr [eax + 9], 0
  W8((uint32_t)(eax+0x9u),0x0u);
L_00487d11:;
  // 0x487d11: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x487d15: mov edx, dword ptr [0x712e018]
  edx=(uint32_t)(R32((uint32_t)(0x712e018u)));
  // 0x487d1b: mov ecx, dword ptr [0x712e014]
  ecx=(uint32_t)(R32((uint32_t)(0x712e014u)));
  // 0x487d21: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x487d22: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487d25: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x487d29: jl 0x487c00
  if (((int32_t)fa<(int32_t)fb)) goto L_00487c00;
L_00487d2f:;
  // 0x487d2f: sub edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x487d31: sub esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x487d33: mov dword ptr [0x712e00c], edi
  W32((uint32_t)(0x712e00cu),edi);
  // 0x487d39: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x487d3a: mov dword ptr [0x712e010], esi
  W32((uint32_t)(0x712e010u),esi);
  // 0x487d40: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x487d41: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x487d42: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x487d43: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x487d46: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00487d50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x487d50: mov eax, dword ptr [esi*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x487d57: cmp word ptr [eax + 0x1e], 1
  { uint32_t a=R16((uint32_t)(eax+0x1eu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487d5c: jne 0x487d7f
  if ((fa!=fb)) goto L_00487d7f;
  // 0x487d5e: push 0x712dffc
  { uint32_t v=0x712dffcu; esp-=4; W32(esp,v); }
  // 0x487d63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x487d64: call 0x4ce2b0
  esp-=4; W32(esp,0x487d69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ce2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487d69: mov eax, dword ptr [esi*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x487d70: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x487d75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x487d76: call 0x4ce850
  esp-=4; W32(esp,0x487d7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ce850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487d7b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x487d7e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00487d7f:;
  // 0x487d7f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x487d81: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x487d83: mov dx, word ptr [ecx + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x80u)))&0xffffu);
  // 0x487d8a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x487d8b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x487d8c: call 0x4cd740
  esp-=4; W32(esp,0x487d91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487d91: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x487d94: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x487d96: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x487d98: push 0x712dffc
  { uint32_t v=0x712dffcu; esp-=4; W32(esp,v); }
  // 0x487d9d: jge 0x487db1
  if ((!((fr>>31)&1u))) goto L_00487db1;
  // 0x487d9f: mov eax, dword ptr [esi*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x487da6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x487da7: call 0x4ce3c0
  esp-=4; W32(esp,0x487dacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ce3c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487dac: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x487daf: jmp 0x487dd6
  goto L_00487dd6;
L_00487db1:;
  // 0x487db1: mov ecx, dword ptr [esi*4 + 0x712dfac]
  ecx=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x487db8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x487db9: call 0x4ce4e0
  esp-=4; W32(esp,0x487dbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ce4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487dbe: mov edx, dword ptr [edi*4 + 0x712dfac]
  edx=(uint32_t)(R32((uint32_t)(edi*4u+0x712dfacu)));
  // 0x487dc5: mov eax, dword ptr [esi*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x487dcc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x487dcd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x487dce: call 0x4cd830
  esp-=4; W32(esp,0x487dd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487dd3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00487dd6:;
  // 0x487dd6: mov ecx, dword ptr [esi*4 + 0x712dfac]
  ecx=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x487ddd: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x487de2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x487de3: call 0x4cea00
  esp-=4; W32(esp,0x487de8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cea00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487de8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x487deb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x487dec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00487e30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x487e30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x487e31: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x487e32: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x487e36: mov esi, 0x712dfec
  esi=(uint32_t)(0x712dfecu);
  // 0x487e3b: jmp 0x487e40
  goto L_00487e40;
L_00487e40:;
  // 0x487e40: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x487e42: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x487e44: je 0x487e69
  if ((fr==0)) goto L_00487e69;
  // 0x487e46: cmp word ptr [eax + 0x1e], 0
  { uint32_t a=R16((uint32_t)(eax+0x1eu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487e4b: jne 0x487e69
  if ((fa!=fb)) goto L_00487e69;
  // 0x487e4d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x487e4e: push 0x712dffc
  { uint32_t v=0x712dffcu; esp-=4; W32(esp,v); }
  // 0x487e53: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x487e54: call 0x4cc900
  esp-=4; W32(esp,0x487e59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487e59: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x487e5b: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x487e60: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x487e61: call 0x4ccb30
  esp-=4; W32(esp,0x487e66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ccb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487e66: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00487e69:;
  // 0x487e69: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x487e6c: cmp esi, 0x712dffc
  { uint32_t a=esi, b=0x712dffcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487e72: jl 0x487e40
  if (((int32_t)fa<(int32_t)fb)) goto L_00487e40;
  // 0x487e74: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x487e75: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x487e76: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00487ec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x487ec0: cmp word ptr [0x712df90], 0
  { uint32_t a=R16((uint32_t)(0x712df90u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487ec8: jle 0x487ffb
  if (((int16_t)fa<=(int16_t)fb)) goto L_00487ffb;
  // 0x487ece: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x487ecf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x487ed0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x487ed1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x487ed3: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x487ed8: jmp 0x487ee0
  goto L_00487ee0;
L_00487ee0:;
  // 0x487ee0: mov eax, dword ptr [esi*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x487ee7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x487ee9: je 0x487fee
  if ((fr==0)) goto L_00487fee;
  // 0x487eef: cmp byte ptr [eax + 9], bl
  { uint32_t a=R8((uint32_t)(eax+0x9u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487ef2: jne 0x487fee
  if ((fa!=fb)) goto L_00487fee;
  // 0x487ef8: cmp byte ptr [eax + 0x35], 3
  { uint32_t a=R8((uint32_t)(eax+0x35u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487efc: jne 0x487fee
  if ((fa!=fb)) goto L_00487fee;
  // 0x487f02: cmp dword ptr [0x6b84bc], ebx
  { uint32_t a=R32((uint32_t)(0x6b84bcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487f08: jne 0x487f0f
  if ((fa!=fb)) goto L_00487f0f;
  // 0x487f0a: call 0x487d50
  esp-=4; W32(esp,0x487f0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00487d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00487f0f:;
  // 0x487f0f: cmp dword ptr [0x6b84bc], 2
  { uint32_t a=R32((uint32_t)(0x6b84bcu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487f16: jne 0x487fb7
  if ((fa!=fb)) goto L_00487fb7;
  // 0x487f1c: mov eax, dword ptr [esi*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x487f23: cmp word ptr [eax + 0x1e], bx
  { uint32_t a=R16((uint32_t)(eax+0x1eu)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487f27: jne 0x487f4b
  if ((fa!=fb)) goto L_00487f4b;
  // 0x487f29: push 0x712dffc
  { uint32_t v=0x712dffcu; esp-=4; W32(esp,v); }
  // 0x487f2e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x487f2f: call 0x4ce2b0
  esp-=4; W32(esp,0x487f34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ce2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487f34: mov eax, dword ptr [esi*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x487f3b: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x487f40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x487f41: call 0x4ce850
  esp-=4; W32(esp,0x487f46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ce850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487f46: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x487f49: jmp 0x487fb7
  goto L_00487fb7;
L_00487f4b:;
  // 0x487f4b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x487f4d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x487f4f: mov dx, word ptr [ecx + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x80u)))&0xffffu);
  // 0x487f56: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x487f57: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x487f58: call 0x4cd700
  esp-=4; W32(esp,0x487f5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487f5d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x487f60: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x487f62: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x487f64: push 0x712dffc
  { uint32_t v=0x712dffcu; esp-=4; W32(esp,v); }
  // 0x487f69: jge 0x487f7d
  if ((!((fr>>31)&1u))) goto L_00487f7d;
  // 0x487f6b: mov eax, dword ptr [esi*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x487f72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x487f73: call 0x4ce3c0
  esp-=4; W32(esp,0x487f78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ce3c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487f78: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x487f7b: jmp 0x487fa2
  goto L_00487fa2;
L_00487f7d:;
  // 0x487f7d: mov ecx, dword ptr [esi*4 + 0x712dfac]
  ecx=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x487f84: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x487f85: call 0x4ce4e0
  esp-=4; W32(esp,0x487f8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ce4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487f8a: mov edx, dword ptr [edi*4 + 0x712dfac]
  edx=(uint32_t)(R32((uint32_t)(edi*4u+0x712dfacu)));
  // 0x487f91: mov eax, dword ptr [esi*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x487f98: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x487f99: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x487f9a: call 0x4cd830
  esp-=4; W32(esp,0x487f9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487f9f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00487fa2:;
  // 0x487fa2: mov ecx, dword ptr [esi*4 + 0x712dfac]
  ecx=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x487fa9: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x487fae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x487faf: call 0x4cea00
  esp-=4; W32(esp,0x487fb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cea00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487fb4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00487fb7:;
  // 0x487fb7: cmp dword ptr [0x6b84bc], 3
  { uint32_t a=R32((uint32_t)(0x6b84bcu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487fbe: jne 0x487fee
  if ((fa!=fb)) goto L_00487fee;
  // 0x487fc0: mov eax, dword ptr [esi*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x487fc7: mov edx, dword ptr [eax + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(eax+0xa8u)));
  // 0x487fcd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x487fce: push 0x712dffc
  { uint32_t v=0x712dffcu; esp-=4; W32(esp,v); }
  // 0x487fd3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x487fd4: call 0x4cdf20
  esp-=4; W32(esp,0x487fd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cdf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487fd9: mov eax, dword ptr [esi*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x487fe0: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x487fe5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x487fe6: call 0x4ce570
  esp-=4; W32(esp,0x487febu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ce570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x487feb: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00487fee:;
  // 0x487fee: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x487fef: cmp esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487ff2: jl 0x487ee0
  if (((int32_t)fa<(int32_t)fb)) goto L_00487ee0;
  // 0x487ff8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x487ff9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x487ffa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00487ffb:;
  // 0x487ffb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00488000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x488000: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x488001: mov esi, 0x712dfec
  esi=(uint32_t)(0x712dfecu);
L_00488006:;
  // 0x488006: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x488008: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48800a: je 0x48802e
  if ((fr==0)) goto L_0048802e;
  // 0x48800c: cmp word ptr [eax + 0x1e], 3
  { uint32_t a=R16((uint32_t)(eax+0x1eu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488011: jne 0x48802e
  if ((fa!=fb)) goto L_0048802e;
  // 0x488013: push 0x712dffc
  { uint32_t v=0x712dffcu; esp-=4; W32(esp,v); }
  // 0x488018: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x488019: call 0x4cca20
  esp-=4; W32(esp,0x48801eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cca20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48801e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x488020: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x488025: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x488026: call 0x4ccb30
  esp-=4; W32(esp,0x48802bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ccb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48802b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048802e:;
  // 0x48802e: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x488031: cmp esi, 0x712dffc
  { uint32_t a=esi, b=0x712dffcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488037: jl 0x488006
  if (((int32_t)fa<(int32_t)fb)) goto L_00488006;
  // 0x488039: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48803a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00488040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x488040: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x488041: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x488042: mov esi, 0x712dfec
  esi=(uint32_t)(0x712dfecu);
  // 0x488047: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x48804c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00488050:;
  // 0x488050: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x488052: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x488054: je 0x488083
  if ((fr==0)) goto L_00488083;
  // 0x488056: cmp word ptr [eax + 0x18], di
  { uint32_t a=R16((uint32_t)(eax+0x18u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48805a: jne 0x488083
  if ((fa!=fb)) goto L_00488083;
  // 0x48805c: cmp word ptr [eax + 0x14], di
  { uint32_t a=R16((uint32_t)(eax+0x14u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488060: jne 0x488083
  if ((fa!=fb)) goto L_00488083;
  // 0x488062: movsx eax, word ptr [eax + 0x1e]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x1eu)));
  // 0x488066: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x488067: call 0x4cc520
  esp-=4; W32(esp,0x48806cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48806c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48806f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x488071: je 0x488083
  if ((fr==0)) goto L_00488083;
  // 0x488073: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x488075: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x48807a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48807b: call 0x4ccb30
  esp-=4; W32(esp,0x488080u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ccb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488080: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00488083:;
  // 0x488083: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x488086: cmp esi, 0x712dffc
  { uint32_t a=esi, b=0x712dffcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48808c: jl 0x488050
  if (((int32_t)fa<(int32_t)fb)) goto L_00488050;
  // 0x48808e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48808f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x488090: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004880a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4880a0: cmp word ptr [0x712df90], 0
  { uint32_t a=R16((uint32_t)(0x712df90u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4880a8: jle 0x488117
  if (((int16_t)fa<=(int16_t)fb)) goto L_00488117;
  // 0x4880aa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4880ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4880ac: mov esi, 0x712dfac
  esi=(uint32_t)(0x712dfacu);
  // 0x4880b1: mov ebx, 1
  ebx=(uint32_t)(0x1u);
L_004880b6:;
  // 0x4880b6: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4880b8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4880ba: je 0x48810a
  if ((fr==0)) goto L_0048810a;
  // 0x4880bc: cmp byte ptr [eax + 9], bl
  { uint32_t a=R8((uint32_t)(eax+0x9u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4880bf: jne 0x48810a
  if ((fa!=fb)) goto L_0048810a;
  // 0x4880c1: cmp word ptr [eax + 0x18], bx
  { uint32_t a=R16((uint32_t)(eax+0x18u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4880c5: jne 0x48810a
  if ((fa!=fb)) goto L_0048810a;
  // 0x4880c7: movsx ax, byte ptr [eax + 0x35]
  eax=(eax&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x35u)))&0xffffu);
  // 0x4880cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4880cd: call 0x4cc520
  esp-=4; W32(esp,0x4880d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4880d2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4880d5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4880d7: jne 0x4880ed
  if ((fr!=0)) goto L_004880ed;
  // 0x4880d9: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4880db: movsx dx, byte ptr [ecx + 0x35]
  edx=(edx&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+0x35u)))&0xffffu);
  // 0x4880e0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4880e1: call 0x4cc530
  esp-=4; W32(esp,0x4880e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4880e6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4880e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4880eb: je 0x48810a
  if ((fr==0)) goto L_0048810a;
L_004880ed:;
  // 0x4880ed: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4880ef: cmp word ptr [eax + 0x1e], bx
  { uint32_t a=R16((uint32_t)(eax+0x1eu)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4880f3: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x4880f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4880f9: jne 0x488102
  if ((fa!=fb)) goto L_00488102;
  // 0x4880fb: call 0x4ce850
  esp-=4; W32(esp,0x488100u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ce850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488100: jmp 0x488107
  goto L_00488107;
L_00488102:;
  // 0x488102: call 0x4cea00
  esp-=4; W32(esp,0x488107u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cea00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00488107:;
  // 0x488107: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048810a:;
  // 0x48810a: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48810d: cmp esi, 0x712dfec
  { uint32_t a=esi, b=0x712dfecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488113: jl 0x4880b6
  if (((int32_t)fa<(int32_t)fb)) goto L_004880b6;
  // 0x488115: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x488116: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00488117:;
  // 0x488117: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004881e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4881e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4881e1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4881e3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4881e4: mov edx, 0x712d582
  edx=(uint32_t)(0x712d582u);
  // 0x4881e9: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4881ec: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004881f0:;
  // 0x4881f0: mov word ptr [edx - 2], si
  W16((uint32_t)(edx+0xfffffffeu),(esi&0xffffu));
  // 0x4881f4: mov word ptr [edx], ax
  W16((uint32_t)(edx),(eax&0xffffu));
  // 0x4881f7: lea edi, [edx + 2]
  edi=(uint32_t)((uint32_t)(edx+0x2u));
  // 0x4881fa: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4881fd: cmp edx, 0x712d642
  { uint32_t a=edx, b=0x712d642u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488203: mov ecx, 0xb
  ecx=(uint32_t)(0xbu);
  // 0x488208: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x48820a: jl 0x4881f0
  if ((sf!=of)) goto L_004881f0;
  // 0x48820c: mov edx, 0x712e2a2
  edx=(uint32_t)(0x712e2a2u);
L_00488211:;
  // 0x488211: mov word ptr [edx - 2], ax
  W16((uint32_t)(edx+0xfffffffeu),(eax&0xffffu));
  // 0x488215: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x488217: add edx, 0x42
  { uint32_t a=edx, b=0x42u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x48821a: cmp edx, 0x712e3aa
  { uint32_t a=edx, b=0x712e3aau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488220: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x488225: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x488227: jl 0x488211
  if ((sf!=of)) goto L_00488211;
  // 0x488229: mov edx, 0x712d882
  edx=(uint32_t)(0x712d882u);
  // 0x48822e: mov edi, edi
  edi=(uint32_t)(edi);
L_00488230:;
  // 0x488230: mov word ptr [edx - 2], si
  W16((uint32_t)(edx+0xfffffffeu),(esi&0xffffu));
  // 0x488234: mov word ptr [edx], ax
  W16((uint32_t)(edx),(eax&0xffffu));
  // 0x488237: lea edi, [edx + 2]
  edi=(uint32_t)((uint32_t)(edx+0x2u));
  // 0x48823a: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x48823d: cmp edx, 0x712d942
  { uint32_t a=edx, b=0x712d942u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488243: mov ecx, 0xb
  ecx=(uint32_t)(0xbu);
  // 0x488248: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x48824a: jl 0x488230
  if ((sf!=of)) goto L_00488230;
  // 0x48824c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48824d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48824e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00488250(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x488250: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x488251: mov si, word ptr [esp + 8]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x488256: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x488258: mov ecx, 0x712e2a0
  ecx=(uint32_t)(0x712e2a0u);
  // 0x48825d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00488260:;
  // 0x488260: mov dx, word ptr [ecx]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx)))&0xffffu);
  // 0x488263: cmp dx, si
  { uint32_t a=(edx&0xffffu), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488266: je 0x488296
  if ((fa==fb)) goto L_00488296;
  // 0x488268: cmp dx, -1
  { uint32_t a=(edx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48826c: je 0x48827a
  if ((fa==fb)) goto L_0048827a;
  // 0x48826e: add ecx, 0x42
  { uint32_t a=ecx, b=0x42u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x488271: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x488272: cmp ecx, 0x712e3a8
  { uint32_t a=ecx, b=0x712e3a8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488278: jl 0x488260
  if (((int32_t)fa<(int32_t)fb)) goto L_00488260;
L_0048827a:;
  // 0x48827a: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48827d: jle 0x488283
  if (((int32_t)fa<=(int32_t)fb)) goto L_00488283;
  // 0x48827f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x488281: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x488282: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00488283:;
  // 0x488283: imul eax, eax, 0x42
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x42u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x488286: mov word ptr [eax + 0x712e2a0], si
  W16((uint32_t)(eax+0x712e2a0u),(esi&0xffffu));
  // 0x48828d: mov word ptr [eax + 0x712e2a2], 0xffff
  W16((uint32_t)(eax+0x712e2a2u),0xffffu);
L_00488296:;
  // 0x488296: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x48829b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48829c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004882d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4882d0: mov cx, word ptr [esp + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x4882d5: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4882d7: mov eax, 0x712e2a0
  eax=(uint32_t)(0x712e2a0u);
  // 0x4882dc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004882e0:;
  // 0x4882e0: cmp word ptr [eax], cx
  { uint32_t a=R16((uint32_t)(eax)), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4882e3: je 0x4882f0
  if ((fa==fb)) goto L_004882f0;
  // 0x4882e5: add eax, 0x42
  { uint32_t a=eax, b=0x42u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4882e8: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4882e9: cmp eax, 0x712e3a8
  { uint32_t a=eax, b=0x712e3a8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4882ee: jl 0x4882e0
  if (((int32_t)fa<(int32_t)fb)) goto L_004882e0;
L_004882f0:;
  // 0x4882f0: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4882f2: imul eax, eax, 0x42
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x42u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4882f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4882f6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4882f7: mov di, word ptr [esp + 0x10]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x4882fc: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4882fe: add eax, 0x712e2a2
  { uint32_t a=eax, b=0x712e2a2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00488303:;
  // 0x488303: mov si, word ptr [eax]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x488306: cmp si, di
  { uint32_t a=(esi&0xffffu), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488309: je 0x488336
  if ((fa==fb)) goto L_00488336;
  // 0x48830b: cmp si, -1
  { uint32_t a=(esi&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48830f: je 0x48831a
  if ((fa==fb)) goto L_0048831a;
  // 0x488311: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x488312: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x488315: cmp ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488318: jl 0x488303
  if (((int32_t)fa<(int32_t)fb)) goto L_00488303;
L_0048831a:;
  // 0x48831a: imul edx, edx, 0x21
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x21u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x48831d: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x48831f: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x488321: cmp ecx, 0x1f
  { uint32_t a=ecx, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488324: mov word ptr [edx + 0x712e2a2], di
  W16((uint32_t)(edx+0x712e2a2u),(edi&0xffffu));
  // 0x48832b: jge 0x488336
  if (((int32_t)fa>=(int32_t)fb)) goto L_00488336;
  // 0x48832d: mov word ptr [edx + 0x712e2a4], 0xffff
  W16((uint32_t)(edx+0x712e2a4u),0xffffu);
L_00488336:;
  // 0x488336: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x488337: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x48833c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48833d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00488370(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x488370: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x488371: mov si, word ptr [esp + 8]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x488376: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x488377: mov di, word ptr [esp + 0x10]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x48837c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x48837e: mov eax, 0x712d582
  eax=(uint32_t)(0x712d582u);
L_00488383:;
  // 0x488383: mov cx, word ptr [eax - 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0xfffffffeu)))&0xffffu);
  // 0x488387: cmp cx, si
  { uint32_t a=(ecx&0xffffu), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48838a: jne 0x488391
  if ((fa!=fb)) goto L_00488391;
  // 0x48838c: cmp word ptr [eax], di
  { uint32_t a=R16((uint32_t)(eax)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48838f: je 0x4883ce
  if ((fa==fb)) goto L_004883ce;
L_00488391:;
  // 0x488391: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x488394: je 0x4883a7
  if ((fr==0)) goto L_004883a7;
  // 0x488396: cmp word ptr [eax], -1
  { uint32_t a=R16((uint32_t)(eax)), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48839a: je 0x4883a7
  if ((fa==fb)) goto L_004883a7;
  // 0x48839c: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48839f: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4883a0: cmp eax, 0x712d642
  { uint32_t a=eax, b=0x712d642u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4883a5: jl 0x488383
  if (((int32_t)fa<(int32_t)fb)) goto L_00488383;
L_004883a7:;
  // 0x4883a7: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4883aa: jle 0x4883b1
  if (((int32_t)fa<=(int32_t)fb)) goto L_004883b1;
  // 0x4883ac: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4883ad: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4883af: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4883b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004883b1:;
  // 0x4883b1: lea eax, [edx + edx*2]
  eax=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x4883b4: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4883b7: mov word ptr [eax + 0x712d580], si
  W16((uint32_t)(eax+0x712d580u),(esi&0xffffu));
  // 0x4883be: mov word ptr [eax + 0x712d582], di
  W16((uint32_t)(eax+0x712d582u),(edi&0xffffu));
  // 0x4883c5: mov word ptr [eax + 0x712d584], 0xffff
  W16((uint32_t)(eax+0x712d584u),0xffffu);
L_004883ce:;
  // 0x4883ce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4883cf: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4883d4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4883d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004883e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4883e0: mov cx, word ptr [esp + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x4883e5: mov dx, word ptr [esp + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x4883ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4883eb: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4883ed: mov eax, 0x712d582
  eax=(uint32_t)(0x712d582u);
L_004883f2:;
  // 0x4883f2: cmp word ptr [eax - 2], dx
  { uint32_t a=R16((uint32_t)(eax+0xfffffffeu)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4883f6: jne 0x4883fd
  if ((fa!=fb)) goto L_004883fd;
  // 0x4883f8: cmp word ptr [eax], cx
  { uint32_t a=R16((uint32_t)(eax)), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4883fb: je 0x48840c
  if ((fa==fb)) goto L_0048840c;
L_004883fd:;
  // 0x4883fd: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x488400: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x488401: cmp eax, 0x712d642
  { uint32_t a=eax, b=0x712d642u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488406: jl 0x4883f2
  if (((int32_t)fa<(int32_t)fb)) goto L_004883f2;
  // 0x488408: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48840a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48840b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0048840c:;
  // 0x48840c: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48840f: jl 0x488415
  if (((int32_t)fa<(int32_t)fb)) goto L_00488415;
  // 0x488411: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x488413: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x488414: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00488415:;
  // 0x488415: lea eax, [esi + esi*2]
  eax=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x488418: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48841b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48841c: mov di, word ptr [esp + 0x14]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x14u)))&0xffffu);
  // 0x488421: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x488423: add eax, 0x712d584
  { uint32_t a=eax, b=0x712d584u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00488428:;
  // 0x488428: mov dx, word ptr [eax]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x48842b: cmp dx, di
  { uint32_t a=(edx&0xffffu), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48842e: je 0x48846b
  if ((fa==fb)) goto L_0048846b;
  // 0x488430: cmp dx, -1
  { uint32_t a=(edx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488434: je 0x488444
  if ((fa==fb)) goto L_00488444;
  // 0x488436: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x488437: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48843a: cmp ecx, 0x16
  { uint32_t a=ecx, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48843d: jl 0x488428
  if (((int32_t)fa<(int32_t)fb)) goto L_00488428;
  // 0x48843f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x488440: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x488442: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x488443: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00488444:;
  // 0x488444: cmp ecx, 0x16
  { uint32_t a=ecx, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488447: jl 0x48844e
  if (((int32_t)fa<(int32_t)fb)) goto L_0048844e;
  // 0x488449: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48844a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48844c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48844d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0048844e:;
  // 0x48844e: lea eax, [esi + esi*2]
  eax=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x488451: lea eax, [ecx + eax*8]
  eax=(uint32_t)((uint32_t)(ecx+eax*8u));
  // 0x488454: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x488456: cmp ecx, 0x15
  { uint32_t a=ecx, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488459: mov word ptr [eax + 0x712d584], di
  W16((uint32_t)(eax+0x712d584u),(edi&0xffffu));
  // 0x488460: jge 0x48846b
  if (((int32_t)fa>=(int32_t)fb)) goto L_0048846b;
  // 0x488462: mov word ptr [eax + 0x712d586], 0xffff
  W16((uint32_t)(eax+0x712d586u),0xffffu);
L_0048846b:;
  // 0x48846b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48846c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x488471: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x488472: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004884e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4884e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4884e1: mov si, word ptr [esp + 8]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x4884e6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4884e8: mov ecx, 0x712d460
  ecx=(uint32_t)(0x712d460u);
  // 0x4884ed: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004884f0:;
  // 0x4884f0: mov dx, word ptr [ecx]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx)))&0xffffu);
  // 0x4884f3: cmp dx, si
  { uint32_t a=(edx&0xffffu), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4884f6: je 0x48852f
  if ((fa==fb)) goto L_0048852f;
  // 0x4884f8: cmp dx, -1
  { uint32_t a=(edx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4884fc: je 0x48850a
  if ((fa==fb)) goto L_0048850a;
  // 0x4884fe: add ecx, 0x42
  { uint32_t a=ecx, b=0x42u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x488501: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x488502: cmp ecx, 0x712d568
  { uint32_t a=ecx, b=0x712d568u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488508: jl 0x4884f0
  if (((int32_t)fa<(int32_t)fb)) goto L_004884f0;
L_0048850a:;
  // 0x48850a: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48850d: jle 0x488513
  if (((int32_t)fa<=(int32_t)fb)) goto L_00488513;
  // 0x48850f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x488511: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x488512: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00488513:;
  // 0x488513: imul eax, eax, 0x42
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x42u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x488516: mov word ptr [eax + 0x712d460], si
  W16((uint32_t)(eax+0x712d460u),(esi&0xffffu));
  // 0x48851d: mov word ptr [eax + 0x712d462], 0xffff
  W16((uint32_t)(eax+0x712d462u),0xffffu);
  // 0x488526: mov word ptr [eax + 0x712d482], 0xffff
  W16((uint32_t)(eax+0x712d482u),0xffffu);
L_0048852f:;
  // 0x48852f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x488534: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x488535: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00488540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x488540: mov cx, word ptr [esp + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x488545: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x488547: mov eax, 0x712d460
  eax=(uint32_t)(0x712d460u);
  // 0x48854c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00488550:;
  // 0x488550: cmp word ptr [eax], cx
  { uint32_t a=R16((uint32_t)(eax)), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488553: je 0x488560
  if ((fa==fb)) goto L_00488560;
  // 0x488555: add eax, 0x42
  { uint32_t a=eax, b=0x42u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x488558: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x488559: cmp eax, 0x712d568
  { uint32_t a=eax, b=0x712d568u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48855e: jl 0x488550
  if (((int32_t)fa<(int32_t)fb)) goto L_00488550;
L_00488560:;
  // 0x488560: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x488562: imul eax, eax, 0x42
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x42u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x488565: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x488566: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x488567: mov di, word ptr [esp + 0x10]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x48856c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48856e: add eax, 0x712d462
  { uint32_t a=eax, b=0x712d462u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00488573:;
  // 0x488573: mov si, word ptr [eax]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x488576: cmp si, di
  { uint32_t a=(esi&0xffffu), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488579: je 0x4885be
  if ((fa==fb)) goto L_004885be;
  // 0x48857b: cmp si, -1
  { uint32_t a=(esi&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48857f: je 0x48858a
  if ((fa==fb)) goto L_0048858a;
  // 0x488581: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x488582: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x488585: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488588: jl 0x488573
  if (((int32_t)fa<(int32_t)fb)) goto L_00488573;
L_0048858a:;
  // 0x48858a: mov ax, word ptr [esp + 0x14]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x14u)))&0xffffu);
  // 0x48858f: imul edx, edx, 0x21
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x21u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x488592: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x488594: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x488596: cmp ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488599: mov word ptr [edx + 0x712d462], di
  W16((uint32_t)(edx+0x712d462u),(edi&0xffffu));
  // 0x4885a0: mov word ptr [edx + 0x712d482], ax
  W16((uint32_t)(edx+0x712d482u),(eax&0xffffu));
  // 0x4885a7: jge 0x4885bb
  if (((int32_t)fa>=(int32_t)fb)) goto L_004885bb;
  // 0x4885a9: mov word ptr [edx + 0x712d464], 0xffff
  W16((uint32_t)(edx+0x712d464u),0xffffu);
  // 0x4885b2: mov word ptr [edx + 0x712d484], 0xffff
  W16((uint32_t)(edx+0x712d484u),0xffffu);
L_004885bb:;
  // 0x4885bb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4885bc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4885bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004885be:;
  // 0x4885be: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4885bf: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4885c4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4885c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00488610(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x488610: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x488611: mov si, word ptr [esp + 8]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x488616: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x488617: mov di, word ptr [esp + 0x10]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x48861c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x48861e: mov eax, 0x712d882
  eax=(uint32_t)(0x712d882u);
L_00488623:;
  // 0x488623: mov cx, word ptr [eax - 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0xfffffffeu)))&0xffffu);
  // 0x488627: cmp cx, si
  { uint32_t a=(ecx&0xffffu), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48862a: jne 0x488631
  if ((fa!=fb)) goto L_00488631;
  // 0x48862c: cmp word ptr [eax], di
  { uint32_t a=R16((uint32_t)(eax)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48862f: je 0x48864c
  if ((fa==fb)) goto L_0048864c;
L_00488631:;
  // 0x488631: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x488634: je 0x488647
  if ((fr==0)) goto L_00488647;
  // 0x488636: cmp word ptr [eax], -1
  { uint32_t a=R16((uint32_t)(eax)), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48863a: je 0x488647
  if ((fa==fb)) goto L_00488647;
  // 0x48863c: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48863f: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x488640: cmp eax, 0x712d942
  { uint32_t a=eax, b=0x712d942u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488645: jl 0x488623
  if (((int32_t)fa<(int32_t)fb)) goto L_00488623;
L_00488647:;
  // 0x488647: cmp edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48864a: jle 0x488651
  if (((int32_t)fa<=(int32_t)fb)) goto L_00488651;
L_0048864c:;
  // 0x48864c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48864d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48864f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x488650: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00488651:;
  // 0x488651: lea eax, [edx + edx*2]
  eax=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x488654: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x488657: mov word ptr [eax + 0x712d882], di
  W16((uint32_t)(eax+0x712d882u),(edi&0xffffu));
  // 0x48865e: mov word ptr [eax + 0x712d880], si
  W16((uint32_t)(eax+0x712d880u),(esi&0xffffu));
  // 0x488665: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x488666: mov word ptr [eax + 0x712d884], 0xffff
  W16((uint32_t)(eax+0x712d884u),0xffffu);
  // 0x48866f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x488674: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x488675: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00488680(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x488680: mov cx, word ptr [esp + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x488685: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x488686: mov si, word ptr [esp + 8]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x48868b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x48868d: mov eax, 0x712d882
  eax=(uint32_t)(0x712d882u);
L_00488692:;
  // 0x488692: cmp word ptr [eax - 2], si
  { uint32_t a=R16((uint32_t)(eax+0xfffffffeu)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488696: jne 0x48869d
  if ((fa!=fb)) goto L_0048869d;
  // 0x488698: cmp word ptr [eax], cx
  { uint32_t a=R16((uint32_t)(eax)), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48869b: je 0x4886ac
  if ((fa==fb)) goto L_004886ac;
L_0048869d:;
  // 0x48869d: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4886a0: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4886a1: cmp eax, 0x712d942
  { uint32_t a=eax, b=0x712d942u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4886a6: jl 0x488692
  if (((int32_t)fa<(int32_t)fb)) goto L_00488692;
  // 0x4886a8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4886aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4886ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004886ac:;
  // 0x4886ac: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4886af: jge 0x4886e1
  if (((int32_t)fa>=(int32_t)fb)) goto L_004886e1;
  // 0x4886b1: lea eax, [edx + edx*2]
  eax=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x4886b4: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4886b7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4886b9: add eax, 0x712d886
  { uint32_t a=eax, b=0x712d886u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4886be: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_004886c1:;
  // 0x4886c1: cmp word ptr [eax - 2], si
  { uint32_t a=R16((uint32_t)(eax+0xfffffffeu)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4886c5: je 0x4886dc
  if ((fa==fb)) goto L_004886dc;
  // 0x4886c7: cmp word ptr [eax], si
  { uint32_t a=R16((uint32_t)(eax)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4886ca: je 0x4886db
  if ((fa==fb)) goto L_004886db;
  // 0x4886cc: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4886cf: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4886d2: cmp ecx, 0x16
  { uint32_t a=ecx, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4886d5: jl 0x4886c1
  if (((int32_t)fa<(int32_t)fb)) goto L_004886c1;
  // 0x4886d7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4886d9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4886da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004886db:;
  // 0x4886db: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004886dc:;
  // 0x4886dc: cmp ecx, 0x16
  { uint32_t a=ecx, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4886df: jl 0x4886e5
  if (((int32_t)fa<(int32_t)fb)) goto L_004886e5;
L_004886e1:;
  // 0x4886e1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4886e3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4886e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004886e5:;
  // 0x4886e5: lea eax, [edx + edx*2]
  eax=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x4886e8: mov dx, word ptr [esp + 0x10]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x4886ed: lea eax, [ecx + eax*8]
  eax=(uint32_t)((uint32_t)(ecx+eax*8u));
  // 0x4886f0: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4886f2: cmp ecx, 0x15
  { uint32_t a=ecx, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4886f5: mov word ptr [eax + 0x712d884], dx
  W16((uint32_t)(eax+0x712d884u),(edx&0xffffu));
  // 0x4886fc: jge 0x488705
  if (((int32_t)fa>=(int32_t)fb)) goto L_00488705;
  // 0x4886fe: mov word ptr [eax + 0x712d886], si
  W16((uint32_t)(eax+0x712d886u),(esi&0xffffu));
L_00488705:;
  // 0x488705: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x48870a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48870b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00488760(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x488760: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x488762: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x488767: call 0x488370
  esp-=4; W32(esp,0x48876cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48876c: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x48876e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x488770: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x488775: call 0x4883e0
  esp-=4; W32(esp,0x48877au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48877a: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x48877c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48877e: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x488783: call 0x4883e0
  esp-=4; W32(esp,0x488788u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488788: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x48878a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48878c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x488791: call 0x4883e0
  esp-=4; W32(esp,0x488796u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488796: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x488799: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004887a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4887a0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4887a1: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4887a3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4887a5: mov edi, 0x100
  edi=(uint32_t)(0x100u);
  // 0x4887aa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004887b0:;
  // 0x4887b0: mov ecx, dword ptr [eax*4 + 0x712dfac]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x712dfacu)));
  // 0x4887b7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4887b9: je 0x4887ca
  if ((fr==0)) goto L_004887ca;
  // 0x4887bb: cmp word ptr [ecx + 4], di
  { uint32_t a=R16((uint32_t)(ecx+0x4u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4887bf: jne 0x4887ca
  if ((fa!=fb)) goto L_004887ca;
  // 0x4887c1: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4887c3: je 0x488899
  if ((fa==fb)) goto L_00488899;
  // 0x4887c9: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_004887ca:;
  // 0x4887ca: mov ecx, dword ptr [eax*4 + 0x712dfb0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x712dfb0u)));
  // 0x4887d1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4887d3: je 0x4887e4
  if ((fr==0)) goto L_004887e4;
  // 0x4887d5: cmp word ptr [ecx + 4], di
  { uint32_t a=R16((uint32_t)(ecx+0x4u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4887d9: jne 0x4887e4
  if ((fa!=fb)) goto L_004887e4;
  // 0x4887db: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4887dd: je 0x48887a
  if ((fa==fb)) goto L_0048887a;
  // 0x4887e3: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_004887e4:;
  // 0x4887e4: mov ecx, dword ptr [eax*4 + 0x712dfb4]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x712dfb4u)));
  // 0x4887eb: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4887ed: je 0x4887fe
  if ((fr==0)) goto L_004887fe;
  // 0x4887ef: cmp word ptr [ecx + 4], di
  { uint32_t a=R16((uint32_t)(ecx+0x4u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4887f3: jne 0x4887fe
  if ((fa!=fb)) goto L_004887fe;
  // 0x4887f5: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4887f7: je 0x48887d
  if ((fa==fb)) goto L_0048887d;
  // 0x4887fd: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_004887fe:;
  // 0x4887fe: mov ecx, dword ptr [eax*4 + 0x712dfb8]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x712dfb8u)));
  // 0x488805: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x488807: je 0x488814
  if ((fr==0)) goto L_00488814;
  // 0x488809: cmp word ptr [ecx + 4], di
  { uint32_t a=R16((uint32_t)(ecx+0x4u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48880d: jne 0x488814
  if ((fa!=fb)) goto L_00488814;
  // 0x48880f: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488811: je 0x488882
  if ((fa==fb)) goto L_00488882;
  // 0x488813: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_00488814:;
  // 0x488814: mov ecx, dword ptr [eax*4 + 0x712dfbc]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x712dfbcu)));
  // 0x48881b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48881d: je 0x48882a
  if ((fr==0)) goto L_0048882a;
  // 0x48881f: cmp word ptr [ecx + 4], di
  { uint32_t a=R16((uint32_t)(ecx+0x4u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488823: jne 0x48882a
  if ((fa!=fb)) goto L_0048882a;
  // 0x488825: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488827: je 0x488887
  if ((fa==fb)) goto L_00488887;
  // 0x488829: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0048882a:;
  // 0x48882a: mov ecx, dword ptr [eax*4 + 0x712dfc0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x712dfc0u)));
  // 0x488831: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x488833: je 0x488840
  if ((fr==0)) goto L_00488840;
  // 0x488835: cmp word ptr [ecx + 4], di
  { uint32_t a=R16((uint32_t)(ecx+0x4u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488839: jne 0x488840
  if ((fa!=fb)) goto L_00488840;
  // 0x48883b: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48883d: je 0x48888c
  if ((fa==fb)) goto L_0048888c;
  // 0x48883f: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_00488840:;
  // 0x488840: mov ecx, dword ptr [eax*4 + 0x712dfc4]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x712dfc4u)));
  // 0x488847: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x488849: je 0x488856
  if ((fr==0)) goto L_00488856;
  // 0x48884b: cmp word ptr [ecx + 4], di
  { uint32_t a=R16((uint32_t)(ecx+0x4u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48884f: jne 0x488856
  if ((fa!=fb)) goto L_00488856;
  // 0x488851: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488853: je 0x488891
  if ((fa==fb)) goto L_00488891;
  // 0x488855: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_00488856:;
  // 0x488856: mov ecx, dword ptr [eax*4 + 0x712dfc8]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x712dfc8u)));
  // 0x48885d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48885f: je 0x48886c
  if ((fr==0)) goto L_0048886c;
  // 0x488861: cmp word ptr [ecx + 4], di
  { uint32_t a=R16((uint32_t)(ecx+0x4u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488865: jne 0x48886c
  if ((fa!=fb)) goto L_0048886c;
  // 0x488867: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488869: je 0x488896
  if ((fa==fb)) goto L_00488896;
  // 0x48886b: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0048886c:;
  // 0x48886c: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48886f: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488872: jl 0x4887b0
  if (((int32_t)fa<(int32_t)fb)) goto L_004887b0;
  // 0x488878: jmp 0x488899
  goto L_00488899;
L_0048887a:;
  // 0x48887a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48887b: jmp 0x488899
  goto L_00488899;
L_0048887d:;
  // 0x48887d: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x488880: jmp 0x488899
  goto L_00488899;
L_00488882:;
  // 0x488882: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x488885: jmp 0x488899
  goto L_00488899;
L_00488887:;
  // 0x488887: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48888a: jmp 0x488899
  goto L_00488899;
L_0048888c:;
  // 0x48888c: add eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48888f: jmp 0x488899
  goto L_00488899;
L_00488891:;
  // 0x488891: add eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x488894: jmp 0x488899
  goto L_00488899;
L_00488896:;
  // 0x488896: add eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00488899:;
  // 0x488899: cmp edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48889c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48889d: jg 0x4888a4
  if (((int32_t)fa>(int32_t)fb)) goto L_004888a4;
  // 0x48889f: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4888a2: jl 0x4888a7
  if (((int32_t)fa<(int32_t)fb)) goto L_004888a7;
L_004888a4:;
  // 0x4888a4: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004888a7:;
  // 0x4888a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00488ab0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x488ab0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x488ab1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x488ab5: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488ab8: jne 0x488b26
  if ((fa!=fb)) goto L_00488b26;
  // 0x488aba: lea eax, [esi + 4]
  eax=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x488abd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x488abe: call 0x471800
  esp-=4; W32(esp,0x488ac3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488ac3: lea ecx, [esi + 0x14]
  ecx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x488ac6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x488ac7: call 0x43a760
  esp-=4; W32(esp,0x488accu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043a760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488acc: call 0x4503b0
  esp-=4; W32(esp,0x488ad1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004503b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488ad1: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)ST(0))); FPOP();
  // 0x488ad4: call 0x4503c0
  esp-=4; W32(esp,0x488ad9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004503c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488ad9: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)ST(0))); FPOP();
  // 0x488adc: lea edx, [esi + 0x34]
  edx=(uint32_t)((uint32_t)(esi+0x34u));
  // 0x488adf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x488ae0: call 0x4503d0
  esp-=4; W32(esp,0x488ae5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004503d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488ae5: lea eax, [esi + 0x74]
  eax=(uint32_t)((uint32_t)(esi+0x74u));
  // 0x488ae8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x488ae9: call 0x450400
  esp-=4; W32(esp,0x488aeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488aee: lea ecx, [esi + 0xb4]
  ecx=(uint32_t)((uint32_t)(esi+0xb4u));
  // 0x488af4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x488af5: call 0x4503e0
  esp-=4; W32(esp,0x488afau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004503e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488afa: lea edx, [esi + 0xf4]
  edx=(uint32_t)((uint32_t)(esi+0xf4u));
  // 0x488b00: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x488b01: call 0x450430
  esp-=4; W32(esp,0x488b06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488b06: lea eax, [esi + 0x134]
  eax=(uint32_t)((uint32_t)(esi+0x134u));
  // 0x488b0c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x488b0d: call 0x4503f0
  esp-=4; W32(esp,0x488b12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004503f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488b12: lea ecx, [esi + 0x174]
  ecx=(uint32_t)((uint32_t)(esi+0x174u));
  // 0x488b18: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x488b19: call 0x450460
  esp-=4; W32(esp,0x488b1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450460(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488b1e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x488b20: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x488b23: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x488b24: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
L_00488b26:;
  // 0x488b26: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x488b27: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00488bb0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x488bb0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x488bb1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x488bb5: lea eax, [esi + 4]
  eax=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x488bb8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x488bb9: call 0x471800
  esp-=4; W32(esp,0x488bbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x488bbe: lea ecx, [esi + 0x14]
  ecx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x488bc1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x488bc2: call 0x43a760
  esp-=4; W32(esp,0x488bc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x488bc7: call 0x43ab40
  esp-=4; W32(esp,0x488bccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x488bcc: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x488bcf: call 0x43ab60
  esp-=4; W32(esp,0x488bd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x488bd4: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x488bd7: lea edx, [esi + 0x34]
  edx=(uint32_t)((uint32_t)(esi+0x34u));
  // 0x488bda: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x488bdb: call 0x43ad50
  esp-=4; W32(esp,0x488be0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x488be0: lea eax, [esi + 0x74]
  eax=(uint32_t)((uint32_t)(esi+0x74u));
  // 0x488be3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x488be4: call 0x43ad90
  esp-=4; W32(esp,0x488be9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x488be9: lea ecx, [esi + 0xb4]
  ecx=(uint32_t)((uint32_t)(esi+0xb4u));
  // 0x488bef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x488bf0: call 0x43ae30
  esp-=4; W32(esp,0x488bf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ae30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x488bf5: lea edx, [esi + 0xf4]
  edx=(uint32_t)((uint32_t)(esi+0xf4u));
  // 0x488bfb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x488bfc: call 0x43add0
  esp-=4; W32(esp,0x488c01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x488c01: lea eax, [esi + 0x134]
  eax=(uint32_t)((uint32_t)(esi+0x134u));
  // 0x488c07: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x488c08: call 0x43ae70
  esp-=4; W32(esp,0x488c0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ae70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x488c0d: add esi, 0x174
  { uint32_t a=esi, b=0x174u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x488c13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x488c14: call 0x43ae10
  esp-=4; W32(esp,0x488c19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ae10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x488c19: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x488c1c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x488c1d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00488c20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x488c20: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x488c21: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x488c22: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x488c23: call 0x48b430
  esp-=4; W32(esp,0x488c28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048b430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488c28: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x488c2a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x488c2f: mov word ptr [0x712df94], ax
  W16((uint32_t)(0x712df94u),(eax&0xffffu));
  // 0x488c35: mov word ptr [0x712df96], ax
  W16((uint32_t)(0x712df96u),(eax&0xffffu));
  // 0x488c3b: mov word ptr [0x712df98], ax
  W16((uint32_t)(0x712df98u),(eax&0xffffu));
  // 0x488c41: mov word ptr [0x712df9a], ax
  W16((uint32_t)(0x712df9au),(eax&0xffffu));
  // 0x488c47: mov word ptr [0x712df9c], ax
  W16((uint32_t)(0x712df9cu),(eax&0xffffu));
  // 0x488c4d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x488c4f: mov word ptr [0x712df80], bx
  W16((uint32_t)(0x712df80u),(ebx&0xffffu));
  // 0x488c56: mov word ptr [0x712df82], bx
  W16((uint32_t)(0x712df82u),(ebx&0xffffu));
  // 0x488c5d: mov word ptr [0x712df84], bx
  W16((uint32_t)(0x712df84u),(ebx&0xffffu));
  // 0x488c64: mov word ptr [0x712df86], bx
  W16((uint32_t)(0x712df86u),(ebx&0xffffu));
  // 0x488c6b: mov word ptr [0x712df88], bx
  W16((uint32_t)(0x712df88u),(ebx&0xffffu));
  // 0x488c72: mov word ptr [0x712df8a], bx
  W16((uint32_t)(0x712df8au),(ebx&0xffffu));
  // 0x488c79: mov word ptr [0x712df8c], bx
  W16((uint32_t)(0x712df8cu),(ebx&0xffffu));
  // 0x488c80: mov word ptr [0x712df8e], bx
  W16((uint32_t)(0x712df8eu),(ebx&0xffffu));
  // 0x488c87: mov word ptr [0x712df90], bx
  W16((uint32_t)(0x712df90u),(ebx&0xffffu));
  // 0x488c8e: mov word ptr [0x712df92], bx
  W16((uint32_t)(0x712df92u),(ebx&0xffffu));
  // 0x488c95: mov dword ptr [0x712dfa0], ebx
  W32((uint32_t)(0x712dfa0u),ebx);
  // 0x488c9b: mov dword ptr [0x712dfa4], ebx
  W32((uint32_t)(0x712dfa4u),ebx);
  // 0x488ca1: mov dword ptr [0x712dfa8], ebx
  W32((uint32_t)(0x712dfa8u),ebx);
  // 0x488ca7: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x488cac: mov edi, 0x712dfac
  edi=(uint32_t)(0x712dfacu);
  // 0x488cb1: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x488cb3: mov dword ptr [0x712dfec], eax
  W32((uint32_t)(0x712dfecu),eax);
  // 0x488cb8: mov dword ptr [0x712dff0], eax
  W32((uint32_t)(0x712dff0u),eax);
  // 0x488cbd: mov dword ptr [0x712dff4], eax
  W32((uint32_t)(0x712dff4u),eax);
  // 0x488cc2: push 0x19000
  { uint32_t v=0x19000u; esp-=4; W32(esp,v); }
  // 0x488cc7: push 0x8c9380
  { uint32_t v=0x8c9380u; esp-=4; W32(esp,v); }
  // 0x488ccc: mov dword ptr [0x712cb00], ebx
  W32((uint32_t)(0x712cb00u),ebx);
  // 0x488cd2: mov dword ptr [0x712dff8], eax
  W32((uint32_t)(0x712dff8u),eax);
  // 0x488cd7: call 0x6834d0
  esp-=4; W32(esp,0x488cdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006834d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488cdc: push 0x8c4368
  { uint32_t v=0x8c4368u; esp-=4; W32(esp,v); }
  // 0x488ce1: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x488ce6: mov dword ptr [0x712d940], eax
  W32((uint32_t)(0x712d940u),eax);
  // 0x488ceb: call 0x4cd660
  esp-=4; W32(esp,0x488cf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488cf0: push 0x89eb68
  { uint32_t v=0x89eb68u; esp-=4; W32(esp,v); }
  // 0x488cf5: push 0x712dffc
  { uint32_t v=0x712dffcu; esp-=4; W32(esp,v); }
  // 0x488cfa: call 0x4cd660
  esp-=4; W32(esp,0x488cffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488cff: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x488d02: mov edx, 0x712d582
  edx=(uint32_t)(0x712d582u);
  // 0x488d07: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x488d0a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00488d10:;
  // 0x488d10: mov word ptr [edx - 2], bx
  W16((uint32_t)(edx+0xfffffffeu),(ebx&0xffffu));
  // 0x488d14: mov word ptr [edx], si
  W16((uint32_t)(edx),(esi&0xffffu));
  // 0x488d17: lea edi, [edx + 2]
  edi=(uint32_t)((uint32_t)(edx+0x2u));
  // 0x488d1a: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x488d1d: cmp edx, 0x712d642
  { uint32_t a=edx, b=0x712d642u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488d23: mov ecx, 0xb
  ecx=(uint32_t)(0xbu);
  // 0x488d28: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x488d2a: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x488d2c: jl 0x488d10
  if ((sf!=of)) goto L_00488d10;
  // 0x488d2e: mov edx, 0x712e2a2
  edx=(uint32_t)(0x712e2a2u);
L_00488d33:;
  // 0x488d33: mov word ptr [edx - 2], si
  W16((uint32_t)(edx+0xfffffffeu),(esi&0xffffu));
  // 0x488d37: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x488d39: add edx, 0x42
  { uint32_t a=edx, b=0x42u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x488d3c: cmp edx, 0x712e3aa
  { uint32_t a=edx, b=0x712e3aau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488d42: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x488d47: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x488d49: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x488d4b: jl 0x488d33
  if ((sf!=of)) goto L_00488d33;
  // 0x488d4d: mov edx, 0x712d482
  edx=(uint32_t)(0x712d482u);
L_00488d52:;
  // 0x488d52: mov word ptr [edx - 0x22], si
  W16((uint32_t)(edx+0xffffffdeu),(esi&0xffffu));
  // 0x488d56: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x488d58: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x488d5d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00488d60:;
  // 0x488d60: mov word ptr [eax - 0x20], si
  W16((uint32_t)(eax+0xffffffe0u),(esi&0xffffu));
  // 0x488d64: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x488d67: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x488d6a: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x488d6b: jne 0x488d60
  if (!zf) goto L_00488d60;
  // 0x488d6d: add edx, 0x42
  { uint32_t a=edx, b=0x42u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x488d70: cmp edx, 0x712d58a
  { uint32_t a=edx, b=0x712d58au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488d76: jl 0x488d52
  if (((int32_t)fa<(int32_t)fb)) goto L_00488d52;
  // 0x488d78: mov edx, 0x712d882
  edx=(uint32_t)(0x712d882u);
  // 0x488d7d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00488d80:;
  // 0x488d80: mov word ptr [edx - 2], bx
  W16((uint32_t)(edx+0xfffffffeu),(ebx&0xffffu));
  // 0x488d84: mov word ptr [edx], si
  W16((uint32_t)(edx),(esi&0xffffu));
  // 0x488d87: lea edi, [edx + 2]
  edi=(uint32_t)((uint32_t)(edx+0x2u));
  // 0x488d8a: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x488d8d: cmp edx, 0x712d942
  { uint32_t a=edx, b=0x712d942u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488d93: mov ecx, 0xb
  ecx=(uint32_t)(0xbu);
  // 0x488d98: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x488d9a: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x488d9c: jl 0x488d80
  if ((sf!=of)) goto L_00488d80;
  // 0x488d9e: push 0x712df80
  { uint32_t v=0x712df80u; esp-=4; W32(esp,v); }
  // 0x488da3: mov dword ptr [0x712e01c], ebx
  W32((uint32_t)(0x712e01cu),ebx);
  // 0x488da9: call 0x4cd680
  esp-=4; W32(esp,0x488daeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488dae: push 0x712df80
  { uint32_t v=0x712df80u; esp-=4; W32(esp,v); }
  // 0x488db3: call 0x4cdc60
  esp-=4; W32(esp,0x488db8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488db8: push 0x712df80
  { uint32_t v=0x712df80u; esp-=4; W32(esp,v); }
  // 0x488dbd: call 0x4cdd00
  esp-=4; W32(esp,0x488dc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cdd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488dc2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x488dc5: mov eax, 0x712ccc4
  eax=(uint32_t)(0x712ccc4u);
  // 0x488dca: mov dword ptr [0x712d56c], esi
  W32((uint32_t)(0x712d56cu),esi);
  // 0x488dd0: mov word ptr [0x712cce0], bx
  W16((uint32_t)(0x712cce0u),(ebx&0xffffu));
  // 0x488dd7: mov word ptr [0x712d568], bx
  W16((uint32_t)(0x712d568u),(ebx&0xffffu));
  // 0x488dde: mov edi, edi
  edi=(uint32_t)(edi);
L_00488de0:;
  // 0x488de0: mov dword ptr [eax - 4], ebx
  W32((uint32_t)(eax+0xfffffffcu),ebx);
  // 0x488de3: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x488de5: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x488de8: mov dword ptr [eax + 8], ebx
  W32((uint32_t)(eax+0x8u),ebx);
  // 0x488deb: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x488dee: cmp eax, 0x712cce4
  { uint32_t a=eax, b=0x712cce4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488df3: jl 0x488de0
  if (((int32_t)fa<(int32_t)fb)) goto L_00488de0;
  // 0x488df5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x488df6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x488df7: mov byte ptr [0x712e050], bl
  W8((uint32_t)(0x712e050u),(ebx&0xffu));
  // 0x488dfd: mov byte ptr [0x712e051], bl
  W8((uint32_t)(0x712e051u),(ebx&0xffu));
  // 0x488e03: mov word ptr [0x712e052], bx
  W16((uint32_t)(0x712e052u),(ebx&0xffffu));
  // 0x488e0a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x488e0b: jmp 0x4d0890
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d0890(c); return;
}

void F_00488e10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x488e10: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x488e11: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x488e13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x488e14: mov dword ptr [0x712cb00], ebx
  W32((uint32_t)(0x712cb00u),ebx);
  // 0x488e1a: mov word ptr [0x712df82], bx
  W16((uint32_t)(0x712df82u),(ebx&0xffffu));
  // 0x488e21: mov esi, 0x712dfac
  esi=(uint32_t)(0x712dfacu);
L_00488e26:;
  // 0x488e26: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x488e28: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488e2a: je 0x488e4d
  if ((fa==fb)) goto L_00488e4d;
  // 0x488e2c: mov eax, dword ptr [eax + 0xac]
  eax=(uint32_t)(R32((uint32_t)(eax+0xacu)));
  // 0x488e32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x488e33: call 0x683630
  esp-=4; W32(esp,0x488e38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488e38: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x488e3a: mov dword ptr [ecx + 0xac], ebx
  W32((uint32_t)(ecx+0xacu),ebx);
  // 0x488e40: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x488e42: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x488e43: call 0x683630
  esp-=4; W32(esp,0x488e48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488e48: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x488e4b: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
L_00488e4d:;
  // 0x488e4d: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x488e50: cmp esi, 0x712dfec
  { uint32_t a=esi, b=0x712dfecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488e56: jl 0x488e26
  if (((int32_t)fa<(int32_t)fb)) goto L_00488e26;
  // 0x488e58: mov esi, 0x712dfec
  esi=(uint32_t)(0x712dfecu);
  // 0x488e5d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00488e60:;
  // 0x488e60: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x488e62: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488e64: je 0x488e81
  if ((fa==fb)) goto L_00488e81;
  // 0x488e66: mov eax, dword ptr [eax + 0x54]
  eax=(uint32_t)(R32((uint32_t)(eax+0x54u)));
  // 0x488e69: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x488e6a: call 0x683630
  esp-=4; W32(esp,0x488e6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488e6f: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x488e71: mov dword ptr [ecx + 0x54], ebx
  W32((uint32_t)(ecx+0x54u),ebx);
  // 0x488e74: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x488e76: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x488e77: call 0x683630
  esp-=4; W32(esp,0x488e7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488e7c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x488e7f: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
L_00488e81:;
  // 0x488e81: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x488e84: cmp esi, 0x712dffc
  { uint32_t a=esi, b=0x712dffcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488e8a: jl 0x488e60
  if (((int32_t)fa<(int32_t)fb)) goto L_00488e60;
  // 0x488e8c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x488e91: push 0x712df80
  { uint32_t v=0x712df80u; esp-=4; W32(esp,v); }
  // 0x488e96: mov word ptr [0x712df80], bx
  W16((uint32_t)(0x712df80u),(ebx&0xffffu));
  // 0x488e9d: mov word ptr [0x712df84], bx
  W16((uint32_t)(0x712df84u),(ebx&0xffffu));
  // 0x488ea4: mov word ptr [0x712df86], bx
  W16((uint32_t)(0x712df86u),(ebx&0xffffu));
  // 0x488eab: mov word ptr [0x712df88], bx
  W16((uint32_t)(0x712df88u),(ebx&0xffffu));
  // 0x488eb2: mov word ptr [0x712df8e], bx
  W16((uint32_t)(0x712df8eu),(ebx&0xffffu));
  // 0x488eb9: mov word ptr [0x712df8a], bx
  W16((uint32_t)(0x712df8au),(ebx&0xffffu));
  // 0x488ec0: mov word ptr [0x712df8c], bx
  W16((uint32_t)(0x712df8cu),(ebx&0xffffu));
  // 0x488ec7: mov word ptr [0x712df90], bx
  W16((uint32_t)(0x712df90u),(ebx&0xffffu));
  // 0x488ece: mov word ptr [0x712df92], bx
  W16((uint32_t)(0x712df92u),(ebx&0xffffu));
  // 0x488ed5: mov word ptr [0x712df94], ax
  W16((uint32_t)(0x712df94u),(eax&0xffffu));
  // 0x488edb: mov word ptr [0x712df96], ax
  W16((uint32_t)(0x712df96u),(eax&0xffffu));
  // 0x488ee1: mov word ptr [0x712df98], ax
  W16((uint32_t)(0x712df98u),(eax&0xffffu));
  // 0x488ee7: mov word ptr [0x712df9a], ax
  W16((uint32_t)(0x712df9au),(eax&0xffffu));
  // 0x488eed: mov word ptr [0x712df9c], ax
  W16((uint32_t)(0x712df9cu),(eax&0xffffu));
  // 0x488ef3: call 0x4cd680
  esp-=4; W32(esp,0x488ef8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488ef8: push 0x712df80
  { uint32_t v=0x712df80u; esp-=4; W32(esp,v); }
  // 0x488efd: call 0x4cdc60
  esp-=4; W32(esp,0x488f02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488f02: push 0x712df80
  { uint32_t v=0x712df80u; esp-=4; W32(esp,v); }
  // 0x488f07: call 0x4cdd00
  esp-=4; W32(esp,0x488f0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cdd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488f0c: push 0x712dffc
  { uint32_t v=0x712dffcu; esp-=4; W32(esp,v); }
  // 0x488f11: call 0x4cd670
  esp-=4; W32(esp,0x488f16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488f16: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x488f1b: call 0x4cd670
  esp-=4; W32(esp,0x488f20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488f20: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x488f23: mov eax, 0x712ccc4
  eax=(uint32_t)(0x712ccc4u);
  // 0x488f28: mov dword ptr [0x712d56c], 0xffffffff
  W32((uint32_t)(0x712d56cu),0xffffffffu);
  // 0x488f32: mov word ptr [0x712cce0], bx
  W16((uint32_t)(0x712cce0u),(ebx&0xffffu));
  // 0x488f39: mov word ptr [0x712d568], bx
  W16((uint32_t)(0x712d568u),(ebx&0xffffu));
L_00488f40:;
  // 0x488f40: mov dword ptr [eax - 4], ebx
  W32((uint32_t)(eax+0xfffffffcu),ebx);
  // 0x488f43: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x488f45: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x488f48: mov dword ptr [eax + 8], ebx
  W32((uint32_t)(eax+0x8u),ebx);
  // 0x488f4b: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x488f4e: cmp eax, 0x712cce4
  { uint32_t a=eax, b=0x712cce4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488f53: jl 0x488f40
  if (((int32_t)fa<(int32_t)fb)) goto L_00488f40;
  // 0x488f55: push 0x712e058
  { uint32_t v=0x712e058u; esp-=4; W32(esp,v); }
  // 0x488f5a: call 0x4501b0
  esp-=4; W32(esp,0x488f5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004501b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488f5f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x488f62: call 0x466fd0
  esp-=4; W32(esp,0x488f67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x488f67: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x488f69: mov al, byte ptr [0x712e050]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712e050u)))&0xffu);
  // 0x488f6e: je 0x488fa9
  if ((fr==0)) goto L_00488fa9;
  // 0x488f70: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488f72: jne 0x488fe1
  if ((fa!=fb)) goto L_00488fe1;
  // 0x488f74: mov eax, dword ptr [0x712e058]
  eax=(uint32_t)(R32((uint32_t)(0x712e058u)));
  // 0x488f79: mov ecx, dword ptr [0x712e05c]
  ecx=(uint32_t)(R32((uint32_t)(0x712e05cu)));
  // 0x488f7f: mov edx, dword ptr [0x712e060]
  edx=(uint32_t)(R32((uint32_t)(0x712e060u)));
  // 0x488f85: mov dword ptr [0x712e068], eax
  W32((uint32_t)(0x712e068u),eax);
  // 0x488f8a: mov eax, dword ptr [0x712e064]
  eax=(uint32_t)(R32((uint32_t)(0x712e064u)));
  // 0x488f8f: mov dword ptr [0x712e06c], ecx
  W32((uint32_t)(0x712e06cu),ecx);
  // 0x488f95: mov dword ptr [0x712e070], edx
  W32((uint32_t)(0x712e070u),edx);
  // 0x488f9b: mov dword ptr [0x712e074], eax
  W32((uint32_t)(0x712e074u),eax);
  // 0x488fa0: mov byte ptr [0x712e050], 1
  W8((uint32_t)(0x712e050u),0x1u);
  // 0x488fa7: jmp 0x488fe1
  goto L_00488fe1;
L_00488fa9:;
  // 0x488fa9: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x488fab: je 0x488fe1
  if ((fa==fb)) goto L_00488fe1;
  // 0x488fad: mov ecx, dword ptr [0x712e068]
  ecx=(uint32_t)(R32((uint32_t)(0x712e068u)));
  // 0x488fb3: mov edx, dword ptr [0x712e06c]
  edx=(uint32_t)(R32((uint32_t)(0x712e06cu)));
  // 0x488fb9: mov eax, dword ptr [0x712e070]
  eax=(uint32_t)(R32((uint32_t)(0x712e070u)));
  // 0x488fbe: mov dword ptr [0x712e058], ecx
  W32((uint32_t)(0x712e058u),ecx);
  // 0x488fc4: mov ecx, dword ptr [0x712e074]
  ecx=(uint32_t)(R32((uint32_t)(0x712e074u)));
  // 0x488fca: mov dword ptr [0x712e05c], edx
  W32((uint32_t)(0x712e05cu),edx);
  // 0x488fd0: mov dword ptr [0x712e060], eax
  W32((uint32_t)(0x712e060u),eax);
  // 0x488fd5: mov dword ptr [0x712e064], ecx
  W32((uint32_t)(0x712e064u),ecx);
  // 0x488fdb: mov byte ptr [0x712e050], bl
  W8((uint32_t)(0x712e050u),(ebx&0xffu));
L_00488fe1:;
  // 0x488fe1: mov eax, dword ptr [0x712e058]
  eax=(uint32_t)(R32((uint32_t)(0x712e058u)));
  // 0x488fe6: mov ecx, dword ptr [0x712e05c]
  ecx=(uint32_t)(R32((uint32_t)(0x712e05cu)));
  // 0x488fec: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x488fef: mov edx, esp
  edx=(uint32_t)(esp);
  // 0x488ff1: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x488ff3: mov eax, dword ptr [0x712e060]
  eax=(uint32_t)(R32((uint32_t)(0x712e060u)));
  // 0x488ff8: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x488ffb: mov ecx, dword ptr [0x712e064]
  ecx=(uint32_t)(R32((uint32_t)(0x712e064u)));
  // 0x489001: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x489004: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x489007: call 0x4501e0
  esp-=4; W32(esp,0x48900cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004501e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48900c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48900f: mov byte ptr [0x712e051], bl
  W8((uint32_t)(0x712e051u),(ebx&0xffu));
  // 0x489015: mov word ptr [0x712e052], bx
  W16((uint32_t)(0x712e052u),(ebx&0xffffu));
  // 0x48901c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48901d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48901e: jmp 0x4d0920
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d0920(c); return;
}

void F_00489030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x489030: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489033: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x489037: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x489039: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x48903c: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x489040: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x489043: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x489047: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x48904a: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x48904e: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x489052: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x489054: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x489058: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x48905b: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x48905f: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x489062: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x489066: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x489069: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x48906d: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x489071: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x489073: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x489077: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x48907a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48907b: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x48907f: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x489082: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x489083: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x489087: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x48908a: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x48908e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48908f: mov edi, dword ptr [esp + 0x54]
  edi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x489093: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x489095: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x489099: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x48909d: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x4890a1: call 0x466fd0
  esp-=4; W32(esp,0x4890a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4890a6: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x4890aa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4890ab: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x4890af: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4890b0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4890b2: call 0x4cc540
  esp-=4; W32(esp,0x4890b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4890b7: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4890bb: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4890bf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4890c2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4890c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4890c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4890c6: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4890ca: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4890ce: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x4890d2: je 0x4890e4
  if ((fr==0)) goto L_004890e4;
  // 0x4890d4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4890d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4890d6: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4890da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4890db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4890dc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4890dd: call 0x481280
  esp-=4; W32(esp,0x4890e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00481280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4890e2: jmp 0x4890f3
  goto L_004890f3;
L_004890e4:;
  // 0x4890e4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4890e6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4890e7: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4890eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4890ec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4890ed: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4890ee: call 0x47eaa0
  esp-=4; W32(esp,0x4890f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0047eaa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004890f3:;
  // 0x4890f3: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4890f6: cmp word ptr [esp + 0x54], 6
  { uint32_t a=R16((uint32_t)(esp+0x54u)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4890fc: je 0x48926b
  if ((fa==fb)) goto L_0048926b;
  // 0x489102: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x489106: cmp word ptr [eax + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48910f: jne 0x4891dd
  if ((fa!=fb)) goto L_004891dd;
  // 0x489115: call 0x60c5b0
  esp-=4; W32(esp,0x48911au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48911a: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48911c: je 0x489127
  if ((fa==fb)) goto L_00489127;
  // 0x48911e: call 0x60c5b0
  esp-=4; W32(esp,0x489123u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489123: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489125: jne 0x489156
  if ((fa!=fb)) goto L_00489156;
L_00489127:;
  // 0x489127: mov eax, dword ptr [0x712dfa0]
  eax=(uint32_t)(R32((uint32_t)(0x712dfa0u)));
  // 0x48912c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48912e: jne 0x48913e
  if ((fr!=0)) goto L_0048913e;
  // 0x489130: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x489131: call 0x4cd8c0
  esp-=4; W32(esp,0x489136u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd8c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489136: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489139: mov dword ptr [0x712dfa0], eax
  W32((uint32_t)(0x712dfa0u),eax);
L_0048913e:;
  // 0x48913e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48913f: call 0x47b1a0
  esp-=4; W32(esp,0x489144u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0047b1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489144: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489147: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x489149: je 0x489156
  if ((fr==0)) goto L_00489156;
  // 0x48914b: mov ebp, dword ptr [0x712dfa0]
  ebp=(uint32_t)(R32((uint32_t)(0x712dfa0u)));
  // 0x489151: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x489154: add ebp, edi
  { uint32_t a=ebp, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_00489156:;
  // 0x489156: mov al, byte ptr [0x712cce0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712cce0u)))&0xffu);
  // 0x48915b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48915d: jne 0x48919b
  if ((fr!=0)) goto L_0048919b;
  // 0x48915f: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x489163: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x489167: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48916b: mov dword ptr [0x712ccc0], ecx
  W32((uint32_t)(0x712ccc0u),ecx);
  // 0x489171: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x489175: mov dword ptr [0x712ccc4], edx
  W32((uint32_t)(0x712ccc4u),edx);
  // 0x48917b: mov dx, word ptr [esp + 0x54]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x54u)))&0xffffu);
  // 0x489180: mov byte ptr [0x712cce0], 1
  W8((uint32_t)(0x712cce0u),0x1u);
  // 0x489187: mov dword ptr [0x712ccc8], eax
  W32((uint32_t)(0x712ccc8u),eax);
  // 0x48918c: mov dword ptr [0x712cccc], ecx
  W32((uint32_t)(0x712ccccu),ecx);
  // 0x489192: mov word ptr [0x712d56c], dx
  W16((uint32_t)(0x712d56cu),(edx&0xffffu));
  // 0x489199: jmp 0x4891dd
  goto L_004891dd;
L_0048919b:;
  // 0x48919b: mov al, byte ptr [0x712cce1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712cce1u)))&0xffu);
  // 0x4891a0: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4891a2: jne 0x4891dd
  if ((fr!=0)) goto L_004891dd;
  // 0x4891a4: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4891a8: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4891ac: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4891b0: mov dword ptr [0x712ccd0], eax
  W32((uint32_t)(0x712ccd0u),eax);
  // 0x4891b5: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4891b9: mov dword ptr [0x712ccd4], ecx
  W32((uint32_t)(0x712ccd4u),ecx);
  // 0x4891bf: mov cx, word ptr [esp + 0x54]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x54u)))&0xffffu);
  // 0x4891c4: mov byte ptr [0x712cce1], 1
  W8((uint32_t)(0x712cce1u),0x1u);
  // 0x4891cb: mov dword ptr [0x712ccd8], edx
  W32((uint32_t)(0x712ccd8u),edx);
  // 0x4891d1: mov dword ptr [0x712ccdc], eax
  W32((uint32_t)(0x712ccdcu),eax);
  // 0x4891d6: mov word ptr [0x712d56e], cx
  W16((uint32_t)(0x712d56eu),(ecx&0xffffu));
L_004891dd:;
  // 0x4891dd: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4891e1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4891e3: mov ax, word ptr [edx + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x80u)))&0xffffu);
  // 0x4891ea: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4891ec: and ecx, 0xffffff00
  { uint32_t r=ecx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4891f2: cmp cx, 0x800
  { uint32_t a=(ecx&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4891f7: jne 0x489221
  if ((fa!=fb)) goto L_00489221;
  // 0x4891f9: mov word ptr [0x712e052], ax
  W16((uint32_t)(0x712e052u),(eax&0xffffu));
  // 0x4891ff: mov al, byte ptr [0x712d568]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712d568u)))&0xffu);
  // 0x489204: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x489206: jne 0x489211
  if ((fr!=0)) goto L_00489211;
  // 0x489208: mov byte ptr [0x712d568], 1
  W8((uint32_t)(0x712d568u),0x1u);
  // 0x48920f: jmp 0x489221
  goto L_00489221;
L_00489211:;
  // 0x489211: mov al, byte ptr [0x712d569]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712d569u)))&0xffu);
  // 0x489216: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x489218: jne 0x48926b
  if ((fr!=0)) goto L_0048926b;
  // 0x48921a: mov byte ptr [0x712d569], 1
  W8((uint32_t)(0x712d569u),0x1u);
L_00489221:;
  // 0x489221: cmp word ptr [0x712df90], 0x10
  { uint32_t a=R16((uint32_t)(0x712df90u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489229: jge 0x48926b
  if (((int16_t)fa>=(int16_t)fb)) goto L_0048926b;
  // 0x48922b: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x48922d: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x48922f: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x489232: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x489235: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x489238: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x48923c: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x489240: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x489244: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x489246: jmp 0x489250
  goto L_00489250;
L_00489250:;
  // 0x489250: mov eax, dword ptr [esi*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x489257: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x489259: je 0x489261
  if ((fr==0)) goto L_00489261;
  // 0x48925b: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x48925c: cmp esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48925f: jle 0x489250
  if (((int32_t)fa<=(int32_t)fb)) goto L_00489250;
L_00489261:;
  // 0x489261: cmp esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489264: je 0x48926b
  if ((fa==fb)) goto L_0048926b;
  // 0x489266: test di, di
  { uint32_t r=(edi&0xffffu)&(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x489269: jg 0x489274
  if (((fr!=0&&!((fr>>15)&1u)))) goto L_00489274;
L_0048926b:;
  // 0x48926b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48926c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48926d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48926f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x489270: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489273: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00489274:;
  // 0x489274: mov eax, dword ptr [0x712d940]
  eax=(uint32_t)(R32((uint32_t)(0x712d940u)));
  // 0x489279: push 0xb0
  { uint32_t v=0xb0u; esp-=4; W32(esp,v); }
  // 0x48927e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48927f: call 0x683550
  esp-=4; W32(esp,0x489284u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489284: mov edx, dword ptr [0x712d940]
  edx=(uint32_t)(R32((uint32_t)(0x712d940u)));
  // 0x48928a: movsx edi, di
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x48928d: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x48928f: imul ecx, ecx, 0x78
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x489292: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x489293: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x489294: mov dword ptr [esi*4 + 0x712dfac], eax
  W32((uint32_t)(esi*4u+0x712dfacu),eax);
  // 0x48929b: call 0x683550
  esp-=4; W32(esp,0x4892a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4892a0: mov ecx, dword ptr [esi*4 + 0x712dfac]
  ecx=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x4892a7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4892aa: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4892ac: mov dword ptr [ecx + 0xac], eax
  W32((uint32_t)(ecx+0xacu),eax);
  // 0x4892b2: jle 0x4892db
  if (((fr==0||((fr>>31)&1u)))) goto L_004892db;
  // 0x4892b4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4892b6: jmp 0x4892c0
  goto L_004892c0;
L_004892c0:;
  // 0x4892c0: mov edx, dword ptr [esi*4 + 0x712dfac]
  edx=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x4892c7: mov ecx, dword ptr [edx + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xacu)));
  // 0x4892cd: mov dword ptr [ecx + eax + 0x64], 0
  W32((uint32_t)(ecx+eax+0x64u),0x0u);
  // 0x4892d5: add eax, 0x78
  { uint32_t a=eax, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4892d8: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4892d9: jne 0x4892c0
  if (!zf) goto L_004892c0;
L_004892db:;
  // 0x4892db: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4892df: inc word ptr [0x712df90]
  { uint32_t r=(R16((uint32_t)(0x712df90u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712df90u),r); }
  // 0x4892e6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4892e7: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4892eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4892ec: movsx eax, word ptr [esp + 0x5c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x5cu)));
  // 0x4892f1: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4892f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4892f6: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4892fa: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4892fe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4892ff: mov edx, dword ptr [esi*4 + 0x712dfac]
  edx=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x489306: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x489307: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x489308: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x489309: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48930a: call 0x4cee70
  esp-=4; W32(esp,0x48930fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cee70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48930f: movsx eax, word ptr [esp + 0x74]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x74u)));
  // 0x489314: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489317: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48931a: ja 0x489375
  if ((fa>fb)) goto L_00489375;
  // 0x48931c: jmp dword ptr [eax*4 + 0x489388]
  { uint32_t t=R32((uint32_t)(eax*4u+0x489388u)); switch (t) { case 0x489323u: goto L_00489323; case 0x48933cu: goto L_0048933c; case 0x489355u: goto L_00489355; case 0x48936eu: goto L_0048936e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00489323:;
  // 0x489323: inc word ptr [0x712df84]
  { uint32_t r=(R16((uint32_t)(0x712df84u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712df84u),r); }
  // 0x48932a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48932b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x489330: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x489331: mov word ptr [0x712df80], ax
  W16((uint32_t)(0x712df80u),(eax&0xffffu));
  // 0x489337: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x489338: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48933b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0048933c:;
  // 0x48933c: inc word ptr [0x712df88]
  { uint32_t r=(R16((uint32_t)(0x712df88u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712df88u),r); }
  // 0x489343: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x489344: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x489349: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48934a: mov word ptr [0x712df80], ax
  W16((uint32_t)(0x712df80u),(eax&0xffffu));
  // 0x489350: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x489351: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489354: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00489355:;
  // 0x489355: inc word ptr [0x712df8a]
  { uint32_t r=(R16((uint32_t)(0x712df8au))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712df8au),r); }
  // 0x48935c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48935d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x489362: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x489363: mov word ptr [0x712df80], ax
  W16((uint32_t)(0x712df80u),(eax&0xffffu));
  // 0x489369: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48936a: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48936d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0048936e:;
  // 0x48936e: inc word ptr [0x712df8e]
  { uint32_t r=(R16((uint32_t)(0x712df8eu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712df8eu),r); }
L_00489375:;
  // 0x489375: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x489376: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x48937b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48937c: mov word ptr [0x712df80], ax
  W16((uint32_t)(0x712df80u),(eax&0xffffu));
  // 0x489382: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x489383: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489386: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004893a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4893a0: cmp word ptr [0x712df90], 0
  { uint32_t a=R16((uint32_t)(0x712df90u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4893a8: jle 0x4893ec
  if (((int16_t)fa<=(int16_t)fb)) goto L_004893ec;
  // 0x4893aa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4893ab: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4893ad: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004893b0:;
  // 0x4893b0: mov eax, dword ptr [esi*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x4893b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4893b9: je 0x4893e5
  if ((fr==0)) goto L_004893e5;
  // 0x4893bb: cmp byte ptr [eax + 9], 1
  { uint32_t a=R8((uint32_t)(eax+0x9u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4893bf: jne 0x4893e5
  if ((fa!=fb)) goto L_004893e5;
  // 0x4893c1: mov cl, byte ptr [eax + 0x35]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x35u)))&0xffu);
  // 0x4893c4: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4893c7: je 0x4893ce
  if ((fa==fb)) goto L_004893ce;
  // 0x4893c9: cmp cl, 2
  { uint32_t a=(ecx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4893cc: jne 0x4893e5
  if ((fa!=fb)) goto L_004893e5;
L_004893ce:;
  // 0x4893ce: cmp word ptr [eax + 4], 0x100
  { uint32_t a=R16((uint32_t)(eax+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4893d4: jne 0x4893e0
  if ((fa!=fb)) goto L_004893e0;
  // 0x4893d6: cmp cl, 2
  { uint32_t a=(ecx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4893d9: jne 0x4893e0
  if ((fa!=fb)) goto L_004893e0;
  // 0x4893db: call 0x488760
  esp-=4; W32(esp,0x4893e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00488760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004893e0:;
  // 0x4893e0: call 0x487d50
  esp-=4; W32(esp,0x4893e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00487d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004893e5:;
  // 0x4893e5: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4893e6: cmp esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4893e9: jl 0x4893b0
  if (((int32_t)fa<(int32_t)fb)) goto L_004893b0;
  // 0x4893eb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004893ec:;
  // 0x4893ec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00489440(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x489440: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489443: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x489445: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x48944d: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x48944f: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x489457: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x48945f: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x489467: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x48946b: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x48946e: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1-v; }
  // 0x489471: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x489475: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x489477: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x489479: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x48947d: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x489480: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x489484: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1-v; }
  // 0x489487: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x48948b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48948c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48948d: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x489491: call 0x62a5f0
  esp-=4; W32(esp,0x489496u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x489496: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x48949a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48949b: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x48949f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4894a0: call 0x62a5f0
  esp-=4; W32(esp,0x4894a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4894a5: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4894a9: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=y1*v; }
  // 0x4894ad: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4894b1: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y2=y2*v; }
  // 0x4894b5: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4894b7: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4894bb: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x4894bf: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4894c1: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4894c4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004894d0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4894d0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4894d2: mov ax, word ptr [ecx + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x4u)))&0xffffu);
  // 0x4894d6: sub esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4894dc: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4894e0: je 0x489658
  if ((fa==fb)) goto L_00489658;
  // 0x4894e6: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4894eb: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4894ef: je 0x489658
  if ((fa==fb)) goto L_00489658;
  // 0x4894f5: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4894f7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4894f9: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4894fc: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x489500: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x489503: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x489507: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x48950a: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x48950e: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x489512: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x489513: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x489517: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x48951b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48951c: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x489520: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x489521: call 0x4cc610
  esp-=4; W32(esp,0x489526u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cc610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x489526: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x48952a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48952b: call 0x471800
  esp-=4; W32(esp,0x489530u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x489530: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x489534: fsub dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); y1=y1-v; }
  // 0x489538: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48953b: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x48953f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x489540: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x489544: lea edx, [esp + 4]
  edx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x489548: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x48954c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48954d: fsub dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); y1=y1-v; }
  // 0x489551: mov dword ptr [esp + 0x5c], 0
  W32((uint32_t)(esp+0x5cu),0x0u);
  // 0x489559: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x489561: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x489569: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x48956d: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x489571: fsub dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y1=y1-v; }
  // 0x489575: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x489579: call 0x62a5f0
  esp-=4; W32(esp,0x48957eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48957e: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x489582: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x489586: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x48958a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48958b: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x48958f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x489590: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x489594: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x489598: fchs 
  y1=-y1;
  // 0x48959a: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x48959e: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4895a2: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x4895a6: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x4895aa: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4895ae: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x4895b2: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x4895b6: call 0x62a5f0
  esp-=4; W32(esp,0x4895bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4895bb: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4895bf: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x4895c3: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4895c7: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2*v; }
  // 0x4895cb: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4895cd: fld dword ptr [esp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4895d1: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y2=y2*v; }
  // 0x4895d5: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4895d7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4895dd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4895df: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4895e2: jp 0x489658
  if (pf) goto L_00489658;
  // 0x4895e4: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4895e8: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4895ec: fsub dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); y1=y1-v; }
  // 0x4895f0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4895f1: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4895f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4895f6: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4895fa: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4895fe: fsub dword ptr [esp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x5cu))); y1=y1-v; }
  // 0x489602: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x489606: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x48960a: fsub dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); y1=y1-v; }
  // 0x48960e: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x489612: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x489616: fsub dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y1=y1-v; }
  // 0x48961a: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x48961e: call 0x62a5f0
  esp-=4; W32(esp,0x489623u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x489623: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x489627: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x48962b: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x48962f: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2*v; }
  // 0x489633: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x489635: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x489639: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y2=y2*v; }
  // 0x48963d: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x48963f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x489645: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x489647: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48964a: jne 0x489658
  if ((fr!=0)) goto L_00489658;
  // 0x48964c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x489651: add esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489657: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00489658:;
  // 0x489658: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48965a: add esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489660: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00489670(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x489670: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x489674: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489677: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x489678: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x48967c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48967d: call 0x62a5f0
  esp-=4; W32(esp,0x489682u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x489682: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x489686: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x489688: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48968e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x489690: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x489693: jp 0x4896bc
  if (pf) goto L_004896bc;
  // 0x489695: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x489698: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48969e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4896a0: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4896a3: jp 0x4896bc
  if (pf) goto L_004896bc;
  // 0x4896a5: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4896a8: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4896ae: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4896b0: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4896b3: jp 0x4896bc
  if (pf) goto L_004896bc;
  // 0x4896b5: mov dword ptr [ecx + 4], 0xc1200000
  W32((uint32_t)(ecx+0x4u),0xc1200000u);
L_004896bc:;
  // 0x4896bc: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4896c0: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4896c6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4896c8: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4896cb: jp 0x4896f7
  if (pf) goto L_004896f7;
  // 0x4896cd: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4896d1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4896d7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4896d9: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4896dc: jp 0x4896f7
  if (pf) goto L_004896f7;
  // 0x4896de: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4896e2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4896e8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4896ea: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4896ed: jp 0x4896f7
  if (pf) goto L_004896f7;
  // 0x4896ef: mov dword ptr [esp + 4], 0xbf800000
  W32((uint32_t)(esp+0x4u),0xbf800000u);
L_004896f7:;
  // 0x4896f7: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4896fb: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1*v; }
  // 0x4896fe: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x489702: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x489705: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x489707: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x48970b: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x48970d: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x48970f: fcom qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v);  }
  // 0x489715: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x489717: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48971a: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48971e: jnp 0x489742
  if (!pf) goto L_00489742;
  // 0x489720: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x489726: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x48972a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x48972c: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x48972e: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x489732: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x489734: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x489737: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x48973b: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x48973e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489741: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00489742:;
  // 0x489742: fstp st(0)
  y1=y1; (void)0;
  // 0x489744: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x48974a: mov dword ptr [eax + 4], 0xbf800000
  W32((uint32_t)(eax+0x4u),0xbf800000u);
  // 0x489751: mov dword ptr [eax + 8], 0
  W32((uint32_t)(eax+0x8u),0x0u);
  // 0x489758: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48975b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00489760(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x489760: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x489764: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489767: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x489768: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x48976c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48976d: call 0x62a5f0
  esp-=4; W32(esp,0x489772u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x489772: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x489776: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x489778: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48977e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x489780: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x489783: jp 0x4897ac
  if (pf) goto L_004897ac;
  // 0x489785: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x489788: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48978e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x489790: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x489793: jp 0x4897ac
  if (pf) goto L_004897ac;
  // 0x489795: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x489798: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48979e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4897a0: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4897a3: jp 0x4897ac
  if (pf) goto L_004897ac;
  // 0x4897a5: mov dword ptr [ecx + 4], 0xc1200000
  W32((uint32_t)(ecx+0x4u),0xc1200000u);
L_004897ac:;
  // 0x4897ac: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4897b0: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4897b6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4897b8: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4897bb: jp 0x4897e7
  if (pf) goto L_004897e7;
  // 0x4897bd: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4897c1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4897c7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4897c9: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4897cc: jp 0x4897e7
  if (pf) goto L_004897e7;
  // 0x4897ce: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4897d2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4897d8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4897da: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4897dd: jp 0x4897e7
  if (pf) goto L_004897e7;
  // 0x4897df: mov dword ptr [esp + 4], 0xbf800000
  W32((uint32_t)(esp+0x4u),0xbf800000u);
L_004897e7:;
  // 0x4897e7: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4897eb: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1*v; }
  // 0x4897ee: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4897f2: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x4897f5: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4897f7: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4897fb: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x4897fd: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4897ff: fcom qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v);  }
  // 0x489805: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x489807: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48980a: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48980e: jnp 0x489832
  if (!pf) goto L_00489832;
  // 0x489810: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x489816: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x48981a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x48981c: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x48981e: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x489822: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x489824: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x489827: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x48982b: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x48982e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489831: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00489832:;
  // 0x489832: fstp st(0)
  y1=y1; (void)0;
  // 0x489834: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x48983a: mov dword ptr [eax + 4], 0xbf800000
  W32((uint32_t)(eax+0x4u),0xbf800000u);
  // 0x489841: mov dword ptr [eax + 8], 0
  W32((uint32_t)(eax+0x8u),0x0u);
  // 0x489848: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48984b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00489850(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x489850: sub esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489853: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x489854: call 0x466fd0
  esp-=4; W32(esp,0x489859u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x489859: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x48985b: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x48985f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x489860: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x489864: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x489865: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x489869: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48986a: call 0x4cc610
  esp-=4; W32(esp,0x48986fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cc610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48986f: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x489873: fcomp dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x489879: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48987c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48987e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x489881: jp 0x489891
  if (pf) goto L_00489891;
  // 0x489883: call 0x47b550
  esp-=4; W32(esp,0x489888u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x489888: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48988a: jne 0x489891
  if ((fr!=0)) goto L_00489891;
  // 0x48988c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48988d: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489890: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00489891:;
  // 0x489891: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x489892: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x489893: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x489895: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00489897:;
  // 0x489897: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x489898: call 0x447210
  esp-=4; W32(esp,0x48989du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00447210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48989d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4898a0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4898a2: je 0x4898c1
  if ((fr==0)) goto L_004898c1;
  // 0x4898a4: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4898a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4898a9: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4898ad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4898ae: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4898b2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4898b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4898b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4898b5: call 0x447270
  esp-=4; W32(esp,0x4898bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00447270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4898ba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4898bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4898be: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4898bf: jmp 0x4898e1
  goto L_004898e1;
L_004898c1:;
  // 0x4898c1: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4898c4: jne 0x4898e9
  if ((fa!=fb)) goto L_004898e9;
  // 0x4898c6: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4898c9: jne 0x4898e9
  if ((fa!=fb)) goto L_004898e9;
  // 0x4898cb: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4898cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4898d0: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4898d4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4898d5: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4898d9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4898da: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4898db: push 0x6b83b0
  { uint32_t v=0x6b83b0u; esp-=4; W32(esp,v); }
  // 0x4898e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_004898e1:;
  // 0x4898e1: call 0x4877d0
  esp-=4; W32(esp,0x4898e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004877d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4898e6: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004898e9:;
  // 0x4898e9: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4898ea: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4898ed: jl 0x489897
  if (((int32_t)fa<(int32_t)fb)) goto L_00489897;
  // 0x4898ef: mov ax, word ptr [0x6b84a0]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x6b84a0u)))&0xffffu);
  // 0x4898f5: push 0x712cb00
  { uint32_t v=0x712cb00u; esp-=4; W32(esp,v); }
  // 0x4898fa: mov word ptr [0x712df94], ax
  W16((uint32_t)(0x712df94u),(eax&0xffffu));
  // 0x489900: call 0x488ab0
  esp-=4; W32(esp,0x489905u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x489905: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489908: mov esi, 0x712dfec
  esi=(uint32_t)(0x712dfecu);
  // 0x48990d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00489910:;
  // 0x489910: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x489912: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489914: je 0x48991f
  if ((fa==fb)) goto L_0048991f;
  // 0x489916: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x489917: call 0x484d20
  esp-=4; W32(esp,0x48991cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00484d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48991c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048991f:;
  // 0x48991f: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x489922: cmp esi, 0x712dffc
  { uint32_t a=esi, b=0x712dffcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489928: jl 0x489910
  if (((int32_t)fa<(int32_t)fb)) goto L_00489910;
  // 0x48992a: cmp word ptr [0x712df9a], bx
  { uint32_t a=R16((uint32_t)(0x712df9au)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489931: je 0x489ac0
  if ((fa==fb)) goto L_00489ac0;
  // 0x489937: cmp word ptr [0x712df80], bx
  { uint32_t a=R16((uint32_t)(0x712df80u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48993e: je 0x489ac0
  if ((fa==fb)) goto L_00489ac0;
  // 0x489944: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x489948: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x489949: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x48994d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48994e: call 0x4cc540
  esp-=4; W32(esp,0x489953u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x489953: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x489957: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x489958: call 0x471800
  esp-=4; W32(esp,0x48995du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48995d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489960: cmp word ptr [0x712df80], 1
  { uint32_t a=R16((uint32_t)(0x712df80u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489968: jne 0x489ab4
  if ((fa!=fb)) goto L_00489ab4;
  // 0x48996e: cmp word ptr [0x712df86], bx
  { uint32_t a=R16((uint32_t)(0x712df86u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489975: jle 0x489a13
  if (((int16_t)fa<=(int16_t)fb)) goto L_00489a13;
  // 0x48997b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48997d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00489980:;
  // 0x489980: cmp dword ptr [eax*4 + 0x712dfec], ebx
  { uint32_t a=R32((uint32_t)(eax*4u+0x712dfecu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489987: jne 0x48998f
  if ((fa!=fb)) goto L_0048998f;
  // 0x489989: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48998a: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48998d: jl 0x489980
  if (((int32_t)fa<(int32_t)fb)) goto L_00489980;
L_0048998f:;
  // 0x48998f: mov esi, dword ptr [eax*4 + 0x712dfec]
  esi=(uint32_t)(R32((uint32_t)(eax*4u+0x712dfecu)));
  // 0x489996: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x48999a: fsub dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1-v; }
  // 0x48999d: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4899a1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4899a2: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4899a6: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4899aa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4899ab: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4899af: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x4899b7: fsub dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=y1-v; }
  // 0x4899ba: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x4899c2: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4899c6: call 0x62a5f0
  esp-=4; W32(esp,0x4899cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4899cb: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4899cf: push 0x712d260
  { uint32_t v=0x712d260u; esp-=4; W32(esp,v); }
  // 0x4899d4: fmul dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); y1=y1*v; }
  // 0x4899d7: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4899db: fmul dword ptr [esi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x34u))); y2=y2*v; }
  // 0x4899de: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4899e0: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4899e4: fmul dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); y2=y2*v; }
  // 0x4899e7: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4899e9: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4899ed: call 0x4d1170
  esp-=4; W32(esp,0x4899f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004d1170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4899f2: push 0x8c9368
  { uint32_t v=0x8c9368u; esp-=4; W32(esp,v); }
  // 0x4899f7: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x4899fc: push 0x712d260
  { uint32_t v=0x712d260u; esp-=4; W32(esp,v); }
  // 0x489a01: call 0x4d11e0
  esp-=4; W32(esp,0x489a06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004d11e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x489a06: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x489a0a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x489a0b: call 0x487e30
  esp-=4; W32(esp,0x489a10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00487e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x489a10: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00489a13:;
  // 0x489a13: cmp word ptr [0x712df8c], bx
  { uint32_t a=R16((uint32_t)(0x712df8cu)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489a1a: jle 0x489a42
  if (((int16_t)fa<=(int16_t)fb)) goto L_00489a42;
  // 0x489a1c: push 0x712dd60
  { uint32_t v=0x712dd60u; esp-=4; W32(esp,v); }
  // 0x489a21: call 0x4d1170
  esp-=4; W32(esp,0x489a26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004d1170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x489a26: push 0x89eb64
  { uint32_t v=0x89eb64u; esp-=4; W32(esp,v); }
  // 0x489a2b: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x489a30: push 0x712dd60
  { uint32_t v=0x712dd60u; esp-=4; W32(esp,v); }
  // 0x489a35: call 0x4d11e0
  esp-=4; W32(esp,0x489a3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004d11e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x489a3a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489a3d: call 0x488000
  esp-=4; W32(esp,0x489a42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00489a42:;
  // 0x489a42: cmp dword ptr [0x8e2380], ebx
  { uint32_t a=R32((uint32_t)(0x8e2380u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489a48: je 0x489ab4
  if ((fa==fb)) goto L_00489ab4;
  // 0x489a4a: cmp word ptr [0x712df86], bx
  { uint32_t a=R16((uint32_t)(0x712df86u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489a51: jle 0x489a94
  if (((int16_t)fa<=(int16_t)fb)) goto L_00489a94;
  // 0x489a53: cmp word ptr [0x712df94], 1
  { uint32_t a=R16((uint32_t)(0x712df94u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489a5b: jne 0x489a94
  if ((fa!=fb)) goto L_00489a94;
  // 0x489a5d: push 0x712e080
  { uint32_t v=0x712e080u; esp-=4; W32(esp,v); }
  // 0x489a62: call 0x4d1230
  esp-=4; W32(esp,0x489a67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004d1230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x489a67: push 0x8c936c
  { uint32_t v=0x8c936cu; esp-=4; W32(esp,v); }
  // 0x489a6c: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x489a71: push 0x712e080
  { uint32_t v=0x712e080u; esp-=4; W32(esp,v); }
  // 0x489a76: call 0x4d12a0
  esp-=4; W32(esp,0x489a7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004d12a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x489a7b: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x489a7f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x489a80: call 0x488040
  esp-=4; W32(esp,0x489a85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x489a85: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489a88: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x489a89: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x489a8a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x489a8f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x489a90: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489a93: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00489a94:;
  // 0x489a94: mov eax, 0x712dfec
  eax=(uint32_t)(0x712dfecu);
  // 0x489a99: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00489aa0:;
  // 0x489aa0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x489aa2: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489aa4: je 0x489ab4
  if ((fa==fb)) goto L_00489ab4;
  // 0x489aa6: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x489aa9: cmp eax, 0x712dffc
  { uint32_t a=eax, b=0x712dffcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489aae: mov word ptr [ecx + 0x14], bx
  W16((uint32_t)(ecx+0x14u),(ebx&0xffffu));
  // 0x489ab2: jl 0x489aa0
  if (((int32_t)fa<(int32_t)fb)) goto L_00489aa0;
L_00489ab4:;
  // 0x489ab4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x489ab5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x489ab6: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x489abb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x489abc: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489abf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00489ac0:;
  // 0x489ac0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x489ac1: mov word ptr [0x712df86], bx
  W16((uint32_t)(0x712df86u),(ebx&0xffffu));
  // 0x489ac8: mov word ptr [0x712df8c], bx
  W16((uint32_t)(0x712df8cu),(ebx&0xffffu));
  // 0x489acf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x489ad0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x489ad2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x489ad3: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489ad6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00489ae0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x489ae0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489ae3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x489ae4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x489ae5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x489ae6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x489ae7: call 0x466fd0
  esp-=4; W32(esp,0x489aecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489aec: mov eax, dword ptr [0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(0x712dfacu)));
  // 0x489af1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x489af3: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489af5: mov dword ptr [esp + 0x10], 0xffffffff
  W32((uint32_t)(esp+0x10u),0xffffffffu);
  // 0x489afd: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x489b01: je 0x489c28
  if ((fa==fb)) goto L_00489c28;
  // 0x489b07: mov edi, 0x712dfac
  edi=(uint32_t)(0x712dfacu);
  // 0x489b0c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00489b10:;
  // 0x489b10: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x489b12: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x489b14: mov ax, word ptr [ebp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x489b18: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x489b1d: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489b21: jne 0x489c1a
  if ((fa!=fb)) goto L_00489c1a;
  // 0x489b27: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x489b29: call 0x4887a0
  esp-=4; W32(esp,0x489b2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004887a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489b2e: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489b30: jl 0x489c1a
  if (((int32_t)fa<(int32_t)fb)) goto L_00489c1a;
  // 0x489b36: movsx ecx, byte ptr [ebp + 0x35]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp+0x35u)));
  // 0x489b3a: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489b3d: ja 0x489b68
  if ((fa>fb)) goto L_00489b68;
  // 0x489b3f: jmp dword ptr [ecx*4 + 0x489f88]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x489f88u)); switch (t) { case 0x489b46u: goto L_00489b46; case 0x489b4fu: goto L_00489b4f; case 0x489b58u: goto L_00489b58; case 0x489b61u: goto L_00489b61; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00489b46:;
  // 0x489b46: dec word ptr [0x712df84]
  { uint32_t a=R16((uint32_t)(0x712df84u)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712df84u),r); }
  // 0x489b4d: jmp 0x489b68
  goto L_00489b68;
L_00489b4f:;
  // 0x489b4f: dec word ptr [0x712df88]
  { uint32_t a=R16((uint32_t)(0x712df88u)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712df88u),r); }
  // 0x489b56: jmp 0x489b68
  goto L_00489b68;
L_00489b58:;
  // 0x489b58: dec word ptr [0x712df8a]
  { uint32_t a=R16((uint32_t)(0x712df8au)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712df8au),r); }
  // 0x489b5f: jmp 0x489b68
  goto L_00489b68;
L_00489b61:;
  // 0x489b61: dec word ptr [0x712df8e]
  { uint32_t a=R16((uint32_t)(0x712df8eu)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712df8eu),r); }
L_00489b68:;
  // 0x489b68: mov ecx, dword ptr [eax*4 + 0x712dfac]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x712dfacu)));
  // 0x489b6f: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x489b71: add ecx, 0x38
  { uint32_t a=ecx, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x489b74: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x489b76: add edx, 0x38
  { uint32_t a=edx, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x489b79: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x489b7b: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x489b7e: mov dword ptr [edx + 4], esi
  W32((uint32_t)(edx+0x4u),esi);
  // 0x489b81: mov esi, dword ptr [ecx + 8]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x489b84: mov dword ptr [edx + 8], esi
  W32((uint32_t)(edx+0x8u),esi);
  // 0x489b87: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x489b8a: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x489b8d: mov edx, dword ptr [eax*4 + 0x712dfac]
  edx=(uint32_t)(R32((uint32_t)(eax*4u+0x712dfacu)));
  // 0x489b94: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x489b96: add edx, 0x48
  { uint32_t a=edx, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x489b99: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x489b9b: add ecx, 0x48
  { uint32_t a=ecx, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x489b9e: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x489ba0: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x489ba3: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x489ba6: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x489ba9: mov dword ptr [ecx + 8], esi
  W32((uint32_t)(ecx+0x8u),esi);
  // 0x489bac: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x489baf: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x489bb2: mov ecx, dword ptr [eax*4 + 0x712dfac]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x712dfacu)));
  // 0x489bb9: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x489bbb: add ecx, 0x58
  { uint32_t a=ecx, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x489bbe: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x489bc0: add edx, 0x58
  { uint32_t a=edx, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x489bc3: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x489bc5: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x489bc8: mov dword ptr [edx + 4], esi
  W32((uint32_t)(edx+0x4u),esi);
  // 0x489bcb: mov esi, dword ptr [ecx + 8]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x489bce: mov dword ptr [edx + 8], esi
  W32((uint32_t)(edx+0x8u),esi);
  // 0x489bd1: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x489bd4: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x489bd7: mov edx, dword ptr [eax*4 + 0x712dfac]
  edx=(uint32_t)(R32((uint32_t)(eax*4u+0x712dfacu)));
  // 0x489bde: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x489be0: mov cl, byte ptr [edx + 0x35]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x35u)))&0xffu);
  // 0x489be3: mov byte ptr [eax + 0x35], cl
  W8((uint32_t)(eax+0x35u),(ecx&0xffu));
  // 0x489be6: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x489be8: movsx eax, byte ptr [edx + 0x35]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edx+0x35u)));
  // 0x489bec: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489bef: ja 0x489c1a
  if ((fa>fb)) goto L_00489c1a;
  // 0x489bf1: jmp dword ptr [eax*4 + 0x489f9c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x489f9cu)); switch (t) { case 0x489bf8u: goto L_00489bf8; case 0x489c01u: goto L_00489c01; case 0x489c0au: goto L_00489c0a; case 0x489c13u: goto L_00489c13; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00489bf8:;
  // 0x489bf8: inc word ptr [0x712df84]
  { uint32_t r=(R16((uint32_t)(0x712df84u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712df84u),r); }
  // 0x489bff: jmp 0x489c1a
  goto L_00489c1a;
L_00489c01:;
  // 0x489c01: inc word ptr [0x712df88]
  { uint32_t r=(R16((uint32_t)(0x712df88u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712df88u),r); }
  // 0x489c08: jmp 0x489c1a
  goto L_00489c1a;
L_00489c0a:;
  // 0x489c0a: inc word ptr [0x712df8a]
  { uint32_t r=(R16((uint32_t)(0x712df8au))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712df8au),r); }
  // 0x489c11: jmp 0x489c1a
  goto L_00489c1a;
L_00489c13:;
  // 0x489c13: inc word ptr [0x712df8e]
  { uint32_t r=(R16((uint32_t)(0x712df8eu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712df8eu),r); }
L_00489c1a:;
  // 0x489c1a: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x489c1d: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x489c20: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489c22: jne 0x489b10
  if ((fa!=fb)) goto L_00489b10;
L_00489c28:;
  // 0x489c28: mov ax, word ptr [0x6b84a4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x6b84a4u)))&0xffffu);
  // 0x489c2e: push 0x712cb00
  { uint32_t v=0x712cb00u; esp-=4; W32(esp,v); }
  // 0x489c33: mov word ptr [0x712df96], ax
  W16((uint32_t)(0x712df96u),(eax&0xffffu));
  // 0x489c39: call 0x488ab0
  esp-=4; W32(esp,0x489c3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00488ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489c3e: mov eax, dword ptr [0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(0x712dfacu)));
  // 0x489c43: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489c46: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x489c48: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489c4a: je 0x489cdd
  if ((fa==fb)) goto L_00489cdd;
  // 0x489c50: mov edi, 0x712dfac
  edi=(uint32_t)(0x712dfacu);
  // 0x489c55: mov esi, edi
  esi=(uint32_t)(edi);
L_00489c57:;
  // 0x489c57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x489c58: call 0x487710
  esp-=4; W32(esp,0x489c5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00487710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489c5d: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x489c5f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x489c61: mov ax, word ptr [ecx + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x4u)))&0xffffu);
  // 0x489c65: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489c68: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489c6c: jne 0x489c76
  if ((fa!=fb)) goto L_00489c76;
  // 0x489c6e: mov dword ptr [esp + 0x14], 1
  W32((uint32_t)(esp+0x14u),0x1u);
L_00489c76:;
  // 0x489c76: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x489c7b: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489c7f: jne 0x489c85
  if ((fa!=fb)) goto L_00489c85;
  // 0x489c81: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
L_00489c85:;
  // 0x489c85: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x489c88: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x489c8b: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x489c8c: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489c8e: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x489c90: jne 0x489c57
  if ((fa!=fb)) goto L_00489c57;
  // 0x489c92: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x489c96: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489c98: jl 0x489cdd
  if (((int32_t)fa<(int32_t)fb)) goto L_00489cdd;
  // 0x489c9a: cmp dword ptr [esp + 0x14], ebx
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489c9e: jne 0x489cdd
  if ((fa!=fb)) goto L_00489cdd;
  // 0x489ca0: cmp dword ptr [0x6b84a8], ebx
  { uint32_t a=R32((uint32_t)(0x6b84a8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489ca6: je 0x489cdd
  if ((fa==fb)) goto L_00489cdd;
  // 0x489ca8: mov esi, dword ptr [eax*4 + 0x712dfac]
  esi=(uint32_t)(R32((uint32_t)(eax*4u+0x712dfacu)));
  // 0x489caf: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x489cb1: mov dx, word ptr [esi + 6]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x6u)))&0xffffu);
  // 0x489cb5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x489cb7: mov ax, word ptr [esi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x4u)))&0xffffu);
  // 0x489cbb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x489cbc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x489cbd: call 0x488370
  esp-=4; W32(esp,0x489cc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489cc2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x489cc4: mov cx, word ptr [esi + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x6u)))&0xffffu);
  // 0x489cc8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x489cca: mov dx, word ptr [esi + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x4u)))&0xffffu);
  // 0x489cce: push 0x3e7
  { uint32_t v=0x3e7u; esp-=4; W32(esp,v); }
  // 0x489cd3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x489cd4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x489cd5: call 0x4883e0
  esp-=4; W32(esp,0x489cdau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489cda: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00489cdd:;
  // 0x489cdd: cmp word ptr [0x712df98], bx
  { uint32_t a=R16((uint32_t)(0x712df98u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489ce4: je 0x489f60
  if ((fa==fb)) goto L_00489f60;
  // 0x489cea: cmp word ptr [0x712df80], bx
  { uint32_t a=R16((uint32_t)(0x712df80u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489cf1: je 0x489f60
  if ((fa==fb)) goto L_00489f60;
  // 0x489cf7: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x489cfb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x489cfc: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x489d00: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x489d01: call 0x4cc540
  esp-=4; W32(esp,0x489d06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489d06: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x489d0a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x489d0b: call 0x471800
  esp-=4; W32(esp,0x489d10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489d10: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x489d15: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489d18: cmp word ptr [0x712df80], di
  { uint32_t a=R16((uint32_t)(0x712df80u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489d1f: jne 0x489ef5
  if ((fa!=fb)) goto L_00489ef5;
  // 0x489d25: call 0x487bb0
  esp-=4; W32(esp,0x489d2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00487bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489d2a: cmp word ptr [0x712df84], bx
  { uint32_t a=R16((uint32_t)(0x712df84u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489d31: jle 0x489d81
  if (((int16_t)fa<=(int16_t)fb)) goto L_00489d81;
  // 0x489d33: push 0x712d060
  { uint32_t v=0x712d060u; esp-=4; W32(esp,v); }
  // 0x489d38: call 0x4d1170
  esp-=4; W32(esp,0x489d3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489d3d: push 0x8c9368
  { uint32_t v=0x8c9368u; esp-=4; W32(esp,v); }
  // 0x489d42: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x489d47: push 0x712d060
  { uint32_t v=0x712d060u; esp-=4; W32(esp,v); }
  // 0x489d4c: call 0x4d11e0
  esp-=4; W32(esp,0x489d51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d11e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489d51: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489d54: cmp word ptr [0x712df90], bx
  { uint32_t a=R16((uint32_t)(0x712df90u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489d5b: jle 0x489d81
  if (((int16_t)fa<=(int16_t)fb)) goto L_00489d81;
  // 0x489d5d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x489d5f: nop 
L_00489d60:;
  // 0x489d60: mov eax, dword ptr [esi*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x489d67: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489d69: je 0x489d7b
  if ((fa==fb)) goto L_00489d7b;
  // 0x489d6b: cmp byte ptr [eax + 9], 1
  { uint32_t a=R8((uint32_t)(eax+0x9u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489d6f: jne 0x489d7b
  if ((fa!=fb)) goto L_00489d7b;
  // 0x489d71: cmp byte ptr [eax + 0x35], bl
  { uint32_t a=R8((uint32_t)(eax+0x35u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489d74: jne 0x489d7b
  if ((fa!=fb)) goto L_00489d7b;
  // 0x489d76: call 0x487d50
  esp-=4; W32(esp,0x489d7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00487d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00489d7b:;
  // 0x489d7b: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x489d7c: cmp esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489d7f: jl 0x489d60
  if (((int32_t)fa<(int32_t)fb)) goto L_00489d60;
L_00489d81:;
  // 0x489d81: cmp word ptr [0x712df8e], bx
  { uint32_t a=R16((uint32_t)(0x712df8eu)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489d88: jle 0x489de2
  if (((int16_t)fa<=(int16_t)fb)) goto L_00489de2;
  // 0x489d8a: push 0x712ce60
  { uint32_t v=0x712ce60u; esp-=4; W32(esp,v); }
  // 0x489d8f: call 0x4d1170
  esp-=4; W32(esp,0x489d94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489d94: push 0x8c9368
  { uint32_t v=0x8c9368u; esp-=4; W32(esp,v); }
  // 0x489d99: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x489d9e: push 0x712ce60
  { uint32_t v=0x712ce60u; esp-=4; W32(esp,v); }
  // 0x489da3: call 0x4d11e0
  esp-=4; W32(esp,0x489da8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d11e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489da8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489dab: cmp word ptr [0x712df90], bx
  { uint32_t a=R16((uint32_t)(0x712df90u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489db2: jle 0x489de2
  if (((int16_t)fa<=(int16_t)fb)) goto L_00489de2;
  // 0x489db4: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x489db6: jmp 0x489dc0
  goto L_00489dc0;
L_00489dc0:;
  // 0x489dc0: mov eax, dword ptr [esi*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x489dc7: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489dc9: je 0x489ddc
  if ((fa==fb)) goto L_00489ddc;
  // 0x489dcb: cmp byte ptr [eax + 9], 1
  { uint32_t a=R8((uint32_t)(eax+0x9u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489dcf: jne 0x489ddc
  if ((fa!=fb)) goto L_00489ddc;
  // 0x489dd1: cmp byte ptr [eax + 0x35], 4
  { uint32_t a=R8((uint32_t)(eax+0x35u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489dd5: jne 0x489ddc
  if ((fa!=fb)) goto L_00489ddc;
  // 0x489dd7: call 0x487d50
  esp-=4; W32(esp,0x489ddcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00487d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00489ddc:;
  // 0x489ddc: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x489ddd: cmp esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489de0: jl 0x489dc0
  if (((int32_t)fa<(int32_t)fb)) goto L_00489dc0;
L_00489de2:;
  // 0x489de2: cmp dword ptr [0x8e2380], ebx
  { uint32_t a=R32((uint32_t)(0x8e2380u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489de8: je 0x489e97
  if ((fa==fb)) goto L_00489e97;
  // 0x489dee: cmp word ptr [0x712df84], bx
  { uint32_t a=R16((uint32_t)(0x712df84u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489df5: jg 0x489e00
  if (((int16_t)fa>(int16_t)fb)) goto L_00489e00;
  // 0x489df7: cmp word ptr [0x712df8e], bx
  { uint32_t a=R16((uint32_t)(0x712df8eu)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489dfe: jle 0x489e31
  if (((int16_t)fa<=(int16_t)fb)) goto L_00489e31;
L_00489e00:;
  // 0x489e00: cmp word ptr [0x712df96], di
  { uint32_t a=R16((uint32_t)(0x712df96u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489e07: jne 0x489e31
  if ((fa!=fb)) goto L_00489e31;
  // 0x489e09: push 0x712d660
  { uint32_t v=0x712d660u; esp-=4; W32(esp,v); }
  // 0x489e0e: call 0x4d1230
  esp-=4; W32(esp,0x489e13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489e13: push 0x8c936c
  { uint32_t v=0x8c936cu; esp-=4; W32(esp,v); }
  // 0x489e18: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x489e1d: push 0x712d660
  { uint32_t v=0x712d660u; esp-=4; W32(esp,v); }
  // 0x489e22: call 0x4d12a0
  esp-=4; W32(esp,0x489e27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d12a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489e27: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489e2a: call 0x4880a0
  esp-=4; W32(esp,0x489e2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004880a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489e2f: jmp 0x489e97
  goto L_00489e97;
L_00489e31:;
  // 0x489e31: mov eax, 0x712dfb0
  eax=(uint32_t)(0x712dfb0u);
L_00489e36:;
  // 0x489e36: mov ecx, dword ptr [eax - 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x489e39: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489e3b: je 0x489e97
  if ((fa==fb)) goto L_00489e97;
  // 0x489e3d: mov word ptr [ecx + 0x18], bx
  W16((uint32_t)(ecx+0x18u),(ebx&0xffffu));
  // 0x489e41: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x489e43: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489e45: je 0x489e97
  if ((fa==fb)) goto L_00489e97;
  // 0x489e47: mov word ptr [ecx + 0x18], bx
  W16((uint32_t)(ecx+0x18u),(ebx&0xffffu));
  // 0x489e4b: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x489e4e: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489e50: je 0x489e97
  if ((fa==fb)) goto L_00489e97;
  // 0x489e52: mov word ptr [ecx + 0x18], bx
  W16((uint32_t)(ecx+0x18u),(ebx&0xffffu));
  // 0x489e56: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x489e59: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489e5b: je 0x489e97
  if ((fa==fb)) goto L_00489e97;
  // 0x489e5d: mov word ptr [ecx + 0x18], bx
  W16((uint32_t)(ecx+0x18u),(ebx&0xffffu));
  // 0x489e61: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x489e64: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489e66: je 0x489e97
  if ((fa==fb)) goto L_00489e97;
  // 0x489e68: mov word ptr [ecx + 0x18], bx
  W16((uint32_t)(ecx+0x18u),(ebx&0xffffu));
  // 0x489e6c: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x489e6f: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489e71: je 0x489e97
  if ((fa==fb)) goto L_00489e97;
  // 0x489e73: mov word ptr [ecx + 0x18], bx
  W16((uint32_t)(ecx+0x18u),(ebx&0xffffu));
  // 0x489e77: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x489e7a: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489e7c: je 0x489e97
  if ((fa==fb)) goto L_00489e97;
  // 0x489e7e: mov word ptr [ecx + 0x18], bx
  W16((uint32_t)(ecx+0x18u),(ebx&0xffffu));
  // 0x489e82: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x489e85: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489e87: je 0x489e97
  if ((fa==fb)) goto L_00489e97;
  // 0x489e89: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x489e8c: cmp eax, 0x712dff0
  { uint32_t a=eax, b=0x712dff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489e91: mov word ptr [ecx + 0x18], bx
  W16((uint32_t)(ecx+0x18u),(ebx&0xffffu));
  // 0x489e95: jl 0x489e36
  if (((int32_t)fa<(int32_t)fb)) goto L_00489e36;
L_00489e97:;
  // 0x489e97: cmp word ptr [0x712df88], bx
  { uint32_t a=R16((uint32_t)(0x712df88u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489e9e: jle 0x489ec6
  if (((int16_t)fa<=(int16_t)fb)) goto L_00489ec6;
  // 0x489ea0: push 0x712d960
  { uint32_t v=0x712d960u; esp-=4; W32(esp,v); }
  // 0x489ea5: call 0x4d1170
  esp-=4; W32(esp,0x489eaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489eaa: push 0x89eb64
  { uint32_t v=0x89eb64u; esp-=4; W32(esp,v); }
  // 0x489eaf: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x489eb4: push 0x712d960
  { uint32_t v=0x712d960u; esp-=4; W32(esp,v); }
  // 0x489eb9: call 0x4d11e0
  esp-=4; W32(esp,0x489ebeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d11e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489ebe: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489ec1: call 0x4893a0
  esp-=4; W32(esp,0x489ec6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004893a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00489ec6:;
  // 0x489ec6: cmp word ptr [0x712df8a], bx
  { uint32_t a=R16((uint32_t)(0x712df8au)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489ecd: jle 0x489ef5
  if (((int16_t)fa<=(int16_t)fb)) goto L_00489ef5;
  // 0x489ecf: push 0x712db60
  { uint32_t v=0x712db60u; esp-=4; W32(esp,v); }
  // 0x489ed4: call 0x4d1170
  esp-=4; W32(esp,0x489ed9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489ed9: push 0x89eb64
  { uint32_t v=0x89eb64u; esp-=4; W32(esp,v); }
  // 0x489ede: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x489ee3: push 0x712db60
  { uint32_t v=0x712db60u; esp-=4; W32(esp,v); }
  // 0x489ee8: call 0x4d11e0
  esp-=4; W32(esp,0x489eedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d11e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489eed: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489ef0: call 0x487ec0
  esp-=4; W32(esp,0x489ef5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00487ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00489ef5:;
  // 0x489ef5: mov eax, dword ptr [0x712e00c]
  eax=(uint32_t)(R32((uint32_t)(0x712e00cu)));
  // 0x489efa: mov ecx, dword ptr [0x712e014]
  ecx=(uint32_t)(R32((uint32_t)(0x712e014u)));
  // 0x489f00: mov edx, dword ptr [0x712e018]
  edx=(uint32_t)(R32((uint32_t)(0x712e018u)));
  // 0x489f06: mov ebx, dword ptr [0x712e004]
  ebx=(uint32_t)(R32((uint32_t)(0x712e004u)));
  // 0x489f0c: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x489f0e: mov eax, dword ptr [0x712e01c]
  eax=(uint32_t)(R32((uint32_t)(0x712e01cu)));
  // 0x489f13: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x489f15: mov dword ptr [0x712e020], ecx
  W32((uint32_t)(0x712e020u),ecx);
  // 0x489f1b: mov ecx, dword ptr [0x712e010]
  ecx=(uint32_t)(R32((uint32_t)(0x712e010u)));
  // 0x489f21: lea edx, [eax + ecx + 0x10]
  edx=(uint32_t)((uint32_t)(eax+ecx+0x10u));
  // 0x489f25: mov eax, dword ptr [0x712e000]
  eax=(uint32_t)(R32((uint32_t)(0x712e000u)));
  // 0x489f2a: mov ecx, dword ptr [0x712e008]
  ecx=(uint32_t)(R32((uint32_t)(0x712e008u)));
  // 0x489f30: mov dword ptr [0x712e024], edx
  W32((uint32_t)(0x712e024u),edx);
  // 0x489f36: sub eax, dword ptr [0x712dffc]
  { uint32_t a=eax, b=R32((uint32_t)(0x712dffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x489f3c: sar eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x489f3f: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x489f42: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x489f44: mov dword ptr [0x712e028], eax
  W32((uint32_t)(0x712e028u),eax);
  // 0x489f49: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x489f4c: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x489f4e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x489f4f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x489f50: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x489f51: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x489f54: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x489f55: mov dword ptr [0x712e02c], ecx
  W32((uint32_t)(0x712e02cu),ecx);
  // 0x489f5b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x489f5c: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489f5f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00489f60:;
  // 0x489f60: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x489f61: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x489f62: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x489f63: mov word ptr [0x712df84], bx
  W16((uint32_t)(0x712df84u),(ebx&0xffffu));
  // 0x489f6a: mov word ptr [0x712df88], bx
  W16((uint32_t)(0x712df88u),(ebx&0xffffu));
  // 0x489f71: mov word ptr [0x712df8a], bx
  W16((uint32_t)(0x712df8au),(ebx&0xffffu));
  // 0x489f78: mov word ptr [0x712df8e], bx
  W16((uint32_t)(0x712df8eu),(ebx&0xffffu));
  // 0x489f7f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x489f81: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x489f82: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489f85: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00489fb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x489fb0: sub esp, 0xf0
  { uint32_t a=esp, b=0xf0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489fb6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x489fb7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x489fb8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x489fb9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x489fba: call 0x466fd0
  esp-=4; W32(esp,0x489fbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489fbf: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x489fc3: lea eax, [esp + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x489fc7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x489fc8: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x489fcc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x489fcd: call 0x4cc540
  esp-=4; W32(esp,0x489fd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489fd2: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x489fd6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x489fd7: call 0x471800
  esp-=4; W32(esp,0x489fdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x489fdc: mov ebx, dword ptr [esp + 0x118]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x118u)));
  // 0x489fe3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x489fe6: cmp word ptr [0x712df86], 0
  { uint32_t a=R16((uint32_t)(0x712df86u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x489fee: jle 0x48a0c7
  if (((int16_t)fa<=(int16_t)fb)) goto L_0048a0c7;
  // 0x489ff4: mov ebp, dword ptr [esp + 0x38]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x489ff8: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x48a000: mov edi, 0x712dfec
  edi=(uint32_t)(0x712dfecu);
L_0048a005:;
  // 0x48a005: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x48a007: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48a009: je 0x48a0b8
  if ((fr==0)) goto L_0048a0b8;
  // 0x48a00f: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x48a013: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48a015: jne 0x48a083
  if ((fr!=0)) goto L_0048a083;
  // 0x48a017: fld dword ptr [esp + 0x3c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x48a01b: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x48a01f: fsub dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); ST(0)=ST(0)-v; }
  // 0x48a022: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a023: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x48a027: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a028: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)ST(0))); FPOP();
  // 0x48a02c: mov dword ptr [esp + 0x28], 1
  W32((uint32_t)(esp+0x28u),0x1u);
  // 0x48a034: fld dword ptr [esp + 0x4c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x48a038: mov dword ptr [esp + 0x38], 0
  W32((uint32_t)(esp+0x38u),0x0u);
  // 0x48a040: fsub dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); ST(0)=ST(0)-v; }
  // 0x48a043: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x48a04b: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a04f: call 0x62a5f0
  esp-=4; W32(esp,0x48a054u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a054: fld dword ptr [esp + 0x2c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x48a058: fmul dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); ST(0)=ST(0)*v; }
  // 0x48a05b: fld dword ptr [esp + 0x28]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x48a05f: fmul dword ptr [esi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x34u))); ST(0)=ST(0)*v; }
  // 0x48a062: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x48a064: fld dword ptr [esp + 0x24]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x48a068: fmul dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); ST(0)=ST(0)*v; }
  // 0x48a06b: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x48a06d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x48a073: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x48a075: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48a078: jne 0x48a081
  if ((fr!=0)) goto L_0048a081;
  // 0x48a07a: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x48a07f: jmp 0x48a083
  goto L_0048a083;
L_0048a081:;
  // 0x48a081: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0048a083:;
  // 0x48a083: mov eax, dword ptr [esp + 0x104]
  eax=(uint32_t)(R32((uint32_t)(esp+0x104u)));
  // 0x48a08a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48a08b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48a08c: lea edx, [esp + 0x88]
  edx=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x48a093: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a094: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a095: push 0x712d260
  { uint32_t v=0x712d260u; esp-=4; W32(esp,v); }
  // 0x48a09a: call 0x4d1550
  esp-=4; W32(esp,0x48a09fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a09f: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x48a0a1: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48a0a4: cmp word ptr [eax + 0x1e], 0
  { uint32_t a=R16((uint32_t)(eax+0x1eu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a0a9: jne 0x48a0b8
  if ((fa!=fb)) goto L_0048a0b8;
  // 0x48a0ab: lea ecx, [eax + 0x20]
  ecx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x48a0ae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a0af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a0b0: call 0x4cd1b0
  esp-=4; W32(esp,0x48a0b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a0b5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048a0b8:;
  // 0x48a0b8: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x48a0bb: cmp edi, 0x712dffc
  { uint32_t a=edi, b=0x712dffcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a0c1: jl 0x48a005
  if (((int32_t)fa<(int32_t)fb)) goto L_0048a005;
L_0048a0c7:;
  // 0x48a0c7: mov eax, dword ptr [0x8e2380]
  eax=(uint32_t)(R32((uint32_t)(0x8e2380u)));
  // 0x48a0cc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48a0ce: je 0x48a0f9
  if ((fr==0)) goto L_0048a0f9;
  // 0x48a0d0: cmp word ptr [0x712df94], 0
  { uint32_t a=R16((uint32_t)(0x712df94u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a0d8: je 0x48a0f9
  if ((fa==fb)) goto L_0048a0f9;
  // 0x48a0da: mov eax, dword ptr [esp + 0x104]
  eax=(uint32_t)(R32((uint32_t)(esp+0x104u)));
  // 0x48a0e1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48a0e3: lea edx, [esp + 0x84]
  edx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x48a0ea: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a0eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a0ec: push 0x712e080
  { uint32_t v=0x712e080u; esp-=4; W32(esp,v); }
  // 0x48a0f1: call 0x4d15d0
  esp-=4; W32(esp,0x48a0f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d15d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a0f6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048a0f9:;
  // 0x48a0f9: cmp word ptr [0x712df8c], 0
  { uint32_t a=R16((uint32_t)(0x712df8cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a101: jle 0x48a243
  if (((int16_t)fa<=(int16_t)fb)) goto L_0048a243;
  // 0x48a107: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48a109: mov esi, 0x712dfec
  esi=(uint32_t)(0x712dfecu);
  // 0x48a10e: mov ebp, 3
  ebp=(uint32_t)(0x3u);
L_0048a113:;
  // 0x48a113: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x48a115: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48a117: je 0x48a234
  if ((fr==0)) goto L_0048a234;
  // 0x48a11d: cmp word ptr [eax + 0x1e], bp
  { uint32_t a=R16((uint32_t)(eax+0x1eu)), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a121: jne 0x48a234
  if ((fa!=fb)) goto L_0048a234;
  // 0x48a127: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48a129: jne 0x48a225
  if ((fr!=0)) goto L_0048a225;
  // 0x48a12f: mov ecx, dword ptr [eax + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x48a132: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x48a136: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48a13a: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); ST(0)=ST(0)*v; }
  // 0x48a140: mov edx, dword ptr [eax + 0x34]
  edx=(uint32_t)(R32((uint32_t)(eax+0x34u)));
  // 0x48a143: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x48a147: mov ecx, dword ptr [eax + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x48a14a: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x48a14e: mov edx, dword ptr [eax + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x3cu)));
  // 0x48a151: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a155: fld dword ptr [esp + 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x48a159: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x48a15d: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); ST(0)=ST(0)*v; }
  // 0x48a163: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48a165: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48a167: push 0x3c23d70a
  { uint32_t v=0x3c23d70au; esp-=4; W32(esp,v); }
  // 0x48a16c: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a170: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48a172: fld dword ptr [esp + 0x28]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x48a176: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x48a17b: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); ST(0)=ST(0)*v; }
  // 0x48a181: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a185: fld dword ptr [esp + 0x2c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x48a189: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); ST(0)=ST(0)*v; }
  // 0x48a18f: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)ST(0))); FPOP();
  // 0x48a193: fld dword ptr [esp + 0x20]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x48a197: fmul dword ptr [0x68ed88]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed88u))); ST(0)=ST(0)*v; }
  // 0x48a19d: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a1a0: fld dword ptr [esp + 0x24]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x48a1a4: fmul dword ptr [0x68ed88]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed88u))); ST(0)=ST(0)*v; }
  // 0x48a1aa: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a1ad: fld dword ptr [esp + 0x28]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x48a1b1: fmul dword ptr [0x68ed88]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed88u))); ST(0)=ST(0)*v; }
  // 0x48a1b7: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a1ba: fld dword ptr [esp + 0x2c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x48a1be: fmul dword ptr [0x68ed88]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed88u))); ST(0)=ST(0)*v; }
  // 0x48a1c4: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)ST(0))); FPOP();
  // 0x48a1c7: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x48a1c9: mov ecx, dword ptr [eax + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x54u)));
  // 0x48a1cc: fld dword ptr [ecx + 0x30]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+0x30u))));
  // 0x48a1cf: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x48a1d2: fadd dword ptr [eax + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x20u))); ST(0)=ST(0)+v; }
  // 0x48a1d5: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a1d8: fld dword ptr [eax + 0x24]
  FPUSH((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x48a1db: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); ST(0)=ST(0)+v; }
  // 0x48a1de: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a1e1: fld dword ptr [eax + 0x28]
  FPUSH((double)rt_f32(R32((uint32_t)(eax+0x28u))));
  // 0x48a1e4: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); ST(0)=ST(0)+v; }
  // 0x48a1e7: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a1ea: fld dword ptr [eax + 0x2c]
  FPUSH((double)rt_f32(R32((uint32_t)(eax+0x2cu))));
  // 0x48a1ed: fadd dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); ST(0)=ST(0)+v; }
  // 0x48a1f0: lea ecx, [esp + 0x90]
  ecx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x48a1f7: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)ST(0))); FPOP();
  // 0x48a1fa: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x48a1fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a1ff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a200: call 0x4163a0
  esp-=4; W32(esp,0x48a205u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004163a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a205: mov eax, dword ptr [esp + 0x11c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x11cu)));
  // 0x48a20c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48a20d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48a20f: lea edx, [esp + 0xa0]
  edx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x48a216: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a217: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a218: push 0x712dd60
  { uint32_t v=0x712dd60u; esp-=4; W32(esp,v); }
  // 0x48a21d: call 0x4d1550
  esp-=4; W32(esp,0x48a222u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a222: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048a225:;
  // 0x48a225: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x48a227: lea ecx, [eax + 0x20]
  ecx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x48a22a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a22b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a22c: call 0x4cd360
  esp-=4; W32(esp,0x48a231u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a231: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048a234:;
  // 0x48a234: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48a237: cmp esi, 0x712dffc
  { uint32_t a=esi, b=0x712dffcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a23d: jl 0x48a113
  if (((int32_t)fa<(int32_t)fb)) goto L_0048a113;
L_0048a243:;
  // 0x48a243: cmp word ptr [0x712df84], 0
  { uint32_t a=R16((uint32_t)(0x712df84u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a24b: mov ebp, dword ptr [esp + 0x104]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x104u)));
  // 0x48a252: jle 0x48a407
  if (((int16_t)fa<=(int16_t)fb)) goto L_0048a407;
  // 0x48a258: mov edx, dword ptr [esp + 0x108]
  edx=(uint32_t)(R32((uint32_t)(esp+0x108u)));
  // 0x48a25f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a260: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48a262: lea eax, [esp + 0x88]
  eax=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x48a269: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a26a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48a26b: push 0x712d060
  { uint32_t v=0x712d060u; esp-=4; W32(esp,v); }
  // 0x48a270: call 0x4d1550
  esp-=4; W32(esp,0x48a275u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a275: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48a278: cmp word ptr [0x712df90], 0
  { uint32_t a=R16((uint32_t)(0x712df90u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a280: jle 0x48a407
  if (((int16_t)fa<=(int16_t)fb)) goto L_0048a407;
  // 0x48a286: mov edi, 0x712dfac
  edi=(uint32_t)(0x712dfacu);
  // 0x48a28b: mov ebx, 0x201
  ebx=(uint32_t)(0x201u);
L_0048a290:;
  // 0x48a290: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x48a292: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48a294: je 0x48a3f8
  if ((fr==0)) goto L_0048a3f8;
  // 0x48a29a: mov al, byte ptr [esi + 0x35]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x35u)))&0xffu);
  // 0x48a29d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48a29f: jne 0x48a3f8
  if ((fr!=0)) goto L_0048a3f8;
  // 0x48a2a5: fld dword ptr [esp + 0x3c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x48a2a9: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x48a2ad: fsub dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); ST(0)=ST(0)-v; }
  // 0x48a2b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a2b1: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x48a2b5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a2b6: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)ST(0))); FPOP();
  // 0x48a2ba: mov dword ptr [esp + 0x38], 0
  W32((uint32_t)(esp+0x38u),0x0u);
  // 0x48a2c2: fld dword ptr [esp + 0x4c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x48a2c6: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x48a2ce: fsub dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); ST(0)=ST(0)-v; }
  // 0x48a2d1: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a2d5: call 0x62a5f0
  esp-=4; W32(esp,0x48a2dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a2da: fld dword ptr [esp + 0x28]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x48a2de: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x48a2e0: cmp word ptr [ecx + 4], bx
  { uint32_t a=R16((uint32_t)(ecx+0x4u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a2e4: fmul dword ptr [esi + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4cu))); ST(0)=ST(0)*v; }
  // 0x48a2e7: fld dword ptr [esp + 0x2c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x48a2eb: fmul dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); ST(0)=ST(0)*v; }
  // 0x48a2ee: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x48a2f0: fld dword ptr [esp + 0x24]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x48a2f4: fmul dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); ST(0)=ST(0)*v; }
  // 0x48a2f7: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x48a2f9: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a2fd: jne 0x48a37d
  if ((fa!=fb)) goto L_0048a37d;
  // 0x48a2ff: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x48a301: fld dword ptr [edx + 0x8c]
  FPUSH((double)rt_f32(R32((uint32_t)(edx+0x8cu))));
  // 0x48a307: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x48a30d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x48a30f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48a312: jne 0x48a37d
  if ((fr!=0)) goto L_0048a37d;
  // 0x48a314: fld dword ptr [edx]
  FPUSH((double)rt_f32(R32((uint32_t)(edx))));
  // 0x48a316: fsub dword ptr [ecx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x38u))); ST(0)=ST(0)-v; }
  // 0x48a319: fld dword ptr [edx + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x48a31c: fsub dword ptr [ecx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x3cu))); ST(0)=ST(0)-v; }
  // 0x48a31f: fld dword ptr [edx + 8]
  FPUSH((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x48a322: fsub dword ptr [ecx + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x40u))); ST(0)=ST(0)-v; }
  // 0x48a325: fld st(2)
  { double v=ST(2); FPUSH(v); }
  // 0x48a327: fmulp st(3)
  ST(3)=ST(3)*ST(0); FPOP();
  // 0x48a329: fld st(0)
  { double v=ST(0); FPUSH(v); }
  // 0x48a32b: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x48a32d: faddp st(3)
  ST(3)=ST(3)+ST(0); FPOP();
  // 0x48a32f: fld st(1)
  { double v=ST(1); FPUSH(v); }
  // 0x48a331: fmul st(2)
  { double v=ST(2); ST(0)=ST(0)*v; }
  // 0x48a333: faddp st(3)
  ST(3)=ST(3)+ST(0); FPOP();
  // 0x48a335: fxch st(2)
  { double v=ST(0); ST(0)=ST(2); ST(2)=v; }
  // 0x48a337: fsqrt 
  ST(0)=sqrt(ST(0));
  // 0x48a339: fstp st(2)
  ST(2)=ST(0); FPOP();
  // 0x48a33b: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x48a33d: fcom dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); rt_fcom(c, ST(0), v);  }
  // 0x48a343: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x48a345: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48a348: jp 0x48a37b
  if (pf) goto L_0048a37b;
  // 0x48a34a: fmul dword ptr [0x690970]
  { double v=(double)rt_f32(R32((uint32_t)(0x690970u))); ST(0)=ST(0)*v; }
  // 0x48a350: fsubr dword ptr [0x69096c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69096cu))); ST(0)=v-ST(0); }
  // 0x48a356: fcom dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); rt_fcom(c, ST(0), v);  }
  // 0x48a35c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x48a35e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48a361: jne 0x48a36b
  if ((fr!=0)) goto L_0048a36b;
  // 0x48a363: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x48a365: fld dword ptr [0x68ed18]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68ed18u))));
L_0048a36b:;
  // 0x48a36b: fld dword ptr [ecx + 0x3c]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+0x3cu))));
  // 0x48a36e: fsub st(1)
  { double v=ST(1); ST(0)=ST(0)-v; }
  // 0x48a370: fstp dword ptr [ecx + 0x3c]
  W32((uint32_t)(ecx+0x3cu), rt_u32f((float)ST(0))); FPOP();
  // 0x48a373: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x48a375: mov word ptr [eax + 0x1c], 0
  W16((uint32_t)(eax+0x1cu),0x0u);
L_0048a37b:;
  // 0x48a37b: fstp st(0)
  ST(0)=ST(0); FPOP();
L_0048a37d:;
  // 0x48a37d: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x48a37f: call 0x4894d0
  esp-=4; W32(esp,0x48a384u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004894d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a384: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a387: jne 0x48a3e9
  if ((fa!=fb)) goto L_0048a3e9;
  // 0x48a389: cmp dword ptr [0x6b84b4], 1
  { uint32_t a=R32((uint32_t)(0x6b84b4u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a390: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x48a392: jne 0x48a3c6
  if ((fa!=fb)) goto L_0048a3c6;
  // 0x48a394: cmp word ptr [ecx + 0x1c], 0
  { uint32_t a=R16((uint32_t)(ecx+0x1cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a399: je 0x48a3e9
  if ((fa==fb)) goto L_0048a3e9;
  // 0x48a39b: fld dword ptr [esp + 0x20]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x48a39f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x48a3a5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x48a3a7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48a3aa: jp 0x48a3b4
  if (pf) goto L_0048a3b4;
  // 0x48a3ac: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
L_0048a3b4:;
  // 0x48a3b4: fld dword ptr [esp + 0x20]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x48a3b8: fmul dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); ST(0)=ST(0)*v; }
  // 0x48a3be: fsubr dword ptr [ecx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x3cu))); ST(0)=v-ST(0); }
  // 0x48a3c1: fstp dword ptr [ecx + 0x3c]
  W32((uint32_t)(ecx+0x3cu), rt_u32f((float)ST(0))); FPOP();
  // 0x48a3c4: jmp 0x48a3e9
  goto L_0048a3e9;
L_0048a3c6:;
  // 0x48a3c6: cmp word ptr [ecx + 0x1c], 0
  { uint32_t a=R16((uint32_t)(ecx+0x1cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a3cb: je 0x48a3e9
  if ((fa==fb)) goto L_0048a3e9;
  // 0x48a3cd: lea eax, [ecx + 0x38]
  eax=(uint32_t)((uint32_t)(ecx+0x38u));
  // 0x48a3d0: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x48a3d2: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x48a3d6: call 0x489440
  esp-=4; W32(esp,0x48a3dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00489440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a3db: fmul dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); ST(0)=ST(0)*v; }
  // 0x48a3e1: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x48a3e3: fsubr dword ptr [eax + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x3cu))); ST(0)=v-ST(0); }
  // 0x48a3e6: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)ST(0))); FPOP();
L_0048a3e9:;
  // 0x48a3e9: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x48a3eb: lea ecx, [eax + 0x38]
  ecx=(uint32_t)((uint32_t)(eax+0x38u));
  // 0x48a3ee: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a3ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a3f0: call 0x4d0040
  esp-=4; W32(esp,0x48a3f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d0040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a3f5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048a3f8:;
  // 0x48a3f8: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x48a3fb: cmp edi, 0x712dfec
  { uint32_t a=edi, b=0x712dfecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a401: jl 0x48a290
  if (((int32_t)fa<(int32_t)fb)) goto L_0048a290;
L_0048a407:;
  // 0x48a407: cmp word ptr [0x712df8e], 0
  { uint32_t a=R16((uint32_t)(0x712df8eu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a40f: jle 0x48a464
  if (((int16_t)fa<=(int16_t)fb)) goto L_0048a464;
  // 0x48a411: mov edx, dword ptr [esp + 0x108]
  edx=(uint32_t)(R32((uint32_t)(esp+0x108u)));
  // 0x48a418: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a419: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48a41b: lea eax, [esp + 0x88]
  eax=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x48a422: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a423: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48a424: push 0x712ce60
  { uint32_t v=0x712ce60u; esp-=4; W32(esp,v); }
  // 0x48a429: call 0x4d1550
  esp-=4; W32(esp,0x48a42eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a42e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48a431: cmp word ptr [0x712df90], 0
  { uint32_t a=R16((uint32_t)(0x712df90u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a439: jle 0x48a464
  if (((int16_t)fa<=(int16_t)fb)) goto L_0048a464;
  // 0x48a43b: mov esi, 0x712dfac
  esi=(uint32_t)(0x712dfacu);
L_0048a440:;
  // 0x48a440: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x48a442: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48a444: je 0x48a459
  if ((fr==0)) goto L_0048a459;
  // 0x48a446: cmp byte ptr [eax + 0x35], 4
  { uint32_t a=R8((uint32_t)(eax+0x35u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a44a: jne 0x48a459
  if ((fa!=fb)) goto L_0048a459;
  // 0x48a44c: lea ecx, [eax + 0x38]
  ecx=(uint32_t)((uint32_t)(eax+0x38u));
  // 0x48a44f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a450: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a451: call 0x4cfdf0
  esp-=4; W32(esp,0x48a456u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cfdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a456: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048a459:;
  // 0x48a459: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48a45c: cmp esi, 0x712dfec
  { uint32_t a=esi, b=0x712dfecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a462: jl 0x48a440
  if (((int32_t)fa<(int32_t)fb)) goto L_0048a440;
L_0048a464:;
  // 0x48a464: mov eax, dword ptr [0x8e2380]
  eax=(uint32_t)(R32((uint32_t)(0x8e2380u)));
  // 0x48a469: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48a46b: je 0x48a48f
  if ((fr==0)) goto L_0048a48f;
  // 0x48a46d: cmp word ptr [0x712df96], 0
  { uint32_t a=R16((uint32_t)(0x712df96u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a475: je 0x48a48f
  if ((fa==fb)) goto L_0048a48f;
  // 0x48a477: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48a479: lea edx, [esp + 0x84]
  edx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x48a480: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a481: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48a482: push 0x712d660
  { uint32_t v=0x712d660u; esp-=4; W32(esp,v); }
  // 0x48a487: call 0x4d15d0
  esp-=4; W32(esp,0x48a48cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d15d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a48c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048a48f:;
  // 0x48a48f: cmp word ptr [0x712df88], 0
  { uint32_t a=R16((uint32_t)(0x712df88u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a497: jle 0x48a67b
  if (((int16_t)fa<=(int16_t)fb)) goto L_0048a67b;
  // 0x48a49d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x48a49f: mov edi, 0x100
  edi=(uint32_t)(0x100u);
L_0048a4a4:;
  // 0x48a4a4: mov eax, dword ptr [esi*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x48a4ab: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48a4ad: je 0x48a4b5
  if ((fr==0)) goto L_0048a4b5;
  // 0x48a4af: cmp word ptr [eax + 4], di
  { uint32_t a=R16((uint32_t)(eax+0x4u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a4b3: je 0x48a4c0
  if ((fa==fb)) goto L_0048a4c0;
L_0048a4b5:;
  // 0x48a4b5: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x48a4b6: cmp esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a4b9: jl 0x48a4a4
  if (((int32_t)fa<(int32_t)fb)) goto L_0048a4a4;
  // 0x48a4bb: jmp 0x48a635
  goto L_0048a635;
L_0048a4c0:;
  // 0x48a4c0: mov eax, dword ptr [esi*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x48a4c7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48a4c9: mov cx, word ptr [eax + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x6u)))&0xffffu);
  // 0x48a4cd: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x48a4cf: mov dx, word ptr [eax + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x4u)))&0xffffu);
  // 0x48a4d3: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x48a4d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a4d8: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x48a4dc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a4dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a4de: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a4df: lea edx, [esp + 0x80]
  edx=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x48a4e6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a4e7: call 0x46a220
  esp-=4; W32(esp,0x48a4ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a220(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a4ec: fld dword ptr [esp + 0x34]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x48a4f0: fadd dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); ST(0)=ST(0)+v; }
  // 0x48a4f6: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x48a4fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a4fb: lea ecx, [esp + 0x88]
  ecx=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x48a502: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a503: fstp dword ptr [esp + 0x90]
  W32((uint32_t)(esp+0x90u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a50a: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x48a50e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a50f: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x48a517: mov dword ptr [esp + 0x48], 0xbf800000
  W32((uint32_t)(esp+0x48u),0xbf800000u);
  // 0x48a51f: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x48a527: call 0x489670
  esp-=4; W32(esp,0x48a52cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00489670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a52c: mov eax, dword ptr [esi*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x48a533: mov ax, word ptr [eax + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x4u)))&0xffffu);
  // 0x48a537: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48a53a: cmp ax, di
  { uint32_t a=(eax&0xffffu), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a53d: jne 0x48a58e
  if ((fa!=fb)) goto L_0048a58e;
  // 0x48a53f: fld dword ptr [esp + 0x74]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x74u))));
  // 0x48a543: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x48a54b: fsub dword ptr [0x68ed88]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed88u))); ST(0)=ST(0)-v; }
  // 0x48a551: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48a555: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x48a55d: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x48a565: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48a569: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a56d: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48a571: mov dword ptr [0x712df60], ecx
  W32((uint32_t)(0x712df60u),ecx);
  // 0x48a577: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x48a57b: mov dword ptr [0x712df64], edx
  W32((uint32_t)(0x712df64u),edx);
  // 0x48a581: mov dword ptr [0x712df68], eax
  W32((uint32_t)(0x712df68u),eax);
  // 0x48a586: mov dword ptr [0x712df6c], ecx
  W32((uint32_t)(0x712df6cu),ecx);
  // 0x48a58c: jmp 0x48a5c0
  goto L_0048a5c0;
L_0048a58e:;
  // 0x48a58e: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48a593: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a597: jne 0x48a5c0
  if ((fa!=fb)) goto L_0048a5c0;
  // 0x48a599: mov edx, dword ptr [0x712df60]
  edx=(uint32_t)(R32((uint32_t)(0x712df60u)));
  // 0x48a59f: mov eax, dword ptr [0x712df64]
  eax=(uint32_t)(R32((uint32_t)(0x712df64u)));
  // 0x48a5a4: mov ecx, dword ptr [0x712df68]
  ecx=(uint32_t)(R32((uint32_t)(0x712df68u)));
  // 0x48a5aa: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x48a5ae: mov edx, dword ptr [0x712df6c]
  edx=(uint32_t)(R32((uint32_t)(0x712df6cu)));
  // 0x48a5b4: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x48a5b8: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x48a5bc: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
L_0048a5c0:;
  // 0x48a5c0: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48a5c4: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48a5c8: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48a5cc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48a5ce: mov dword ptr [esp + 0x64], ecx
  W32((uint32_t)(esp+0x64u),ecx);
  // 0x48a5d2: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x48a5d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a5d7: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x48a5db: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48a5df: mov dword ptr [esp + 0x6c], edx
  W32((uint32_t)(esp+0x6cu),edx);
  // 0x48a5e3: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x48a5e7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a5e8: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x48a5ec: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x48a5f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a5f1: lea ecx, [esp + 0x6c]
  ecx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x48a5f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a5f6: lea edx, [esp + 0x94]
  edx=(uint32_t)((uint32_t)(esp+0x94u));
  // 0x48a5fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a5fe: call 0x4163a0
  esp-=4; W32(esp,0x48a603u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004163a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a603: mov eax, dword ptr [esp + 0x120]
  eax=(uint32_t)(R32((uint32_t)(esp+0x120u)));
  // 0x48a60a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a60b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48a60d: lea ecx, [esp + 0xa0]
  ecx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x48a614: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a615: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48a616: push 0x712d960
  { uint32_t v=0x712d960u; esp-=4; W32(esp,v); }
  // 0x48a61b: call 0x4d1550
  esp-=4; W32(esp,0x48a620u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a620: mov eax, dword ptr [esi*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x712dfacu)));
  // 0x48a627: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x48a62b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a62c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a62d: call 0x4cf000
  esp-=4; W32(esp,0x48a632u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cf000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a632: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048a635:;
  // 0x48a635: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48a637: jmp 0x48a640
  goto L_0048a640;
L_0048a640:;
  // 0x48a640: mov eax, dword ptr [ecx*4 + 0x712dfac]
  eax=(uint32_t)(R32((uint32_t)(ecx*4u+0x712dfacu)));
  // 0x48a647: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48a649: je 0x48a65e
  if ((fr==0)) goto L_0048a65e;
  // 0x48a64b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x48a64d: mov dx, word ptr [eax + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x4u)))&0xffffu);
  // 0x48a651: and edx, 0xffffff00
  { uint32_t r=edx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x48a657: cmp dx, 0x800
  { uint32_t a=(edx&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a65c: je 0x48a666
  if ((fa==fb)) goto L_0048a666;
L_0048a65e:;
  // 0x48a65e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48a65f: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a662: jl 0x48a640
  if (((int32_t)fa<(int32_t)fb)) goto L_0048a640;
  // 0x48a664: jmp 0x48a67b
  goto L_0048a67b;
L_0048a666:;
  // 0x48a666: mov ecx, dword ptr [ecx*4 + 0x712dfac]
  ecx=(uint32_t)(R32((uint32_t)(ecx*4u+0x712dfacu)));
  // 0x48a66d: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x48a671: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a672: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a673: call 0x4cf000
  esp-=4; W32(esp,0x48a678u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cf000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a678: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048a67b:;
  // 0x48a67b: cmp word ptr [0x712df8a], 0
  { uint32_t a=R16((uint32_t)(0x712df8au)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a683: jle 0x48a866
  if (((int16_t)fa<=(int16_t)fb)) goto L_0048a866;
  // 0x48a689: mov edi, dword ptr [esp + 0x34]
  edi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x48a68d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x48a68f: mov esi, 0x712dfac
  esi=(uint32_t)(0x712dfacu);
L_0048a694:;
  // 0x48a694: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x48a696: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48a698: je 0x48a857
  if ((fr==0)) goto L_0048a857;
  // 0x48a69e: cmp byte ptr [eax + 0x35], 3
  { uint32_t a=R8((uint32_t)(eax+0x35u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a6a2: jne 0x48a857
  if ((fa!=fb)) goto L_0048a857;
  // 0x48a6a8: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48a6aa: jne 0x48a828
  if ((fr!=0)) goto L_0048a828;
  // 0x48a6b0: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x48a6b4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a6b5: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x48a6b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a6ba: call 0x4cc540
  esp-=4; W32(esp,0x48a6bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a6bf: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x48a6c1: mov ecx, dword ptr [eax + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x48a6c4: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x48a6c8: fld dword ptr [esp + 0x18]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x48a6cc: mov edx, dword ptr [eax + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x48a6cf: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); ST(0)=ST(0)*v; }
  // 0x48a6d5: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x48a6d9: mov ecx, dword ptr [eax + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x50u)));
  // 0x48a6dc: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x48a6e0: mov edx, dword ptr [eax + 0x54]
  edx=(uint32_t)(R32((uint32_t)(eax+0x54u)));
  // 0x48a6e3: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a6e7: fld dword ptr [esp + 0x1c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x48a6eb: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x48a6ef: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); ST(0)=ST(0)*v; }
  // 0x48a6f5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48a6f8: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48a6fa: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x48a6ff: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a703: fld dword ptr [esp + 0x18]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x48a707: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); ST(0)=ST(0)*v; }
  // 0x48a70d: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a711: fld dword ptr [esp + 0x1c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x48a715: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); ST(0)=ST(0)*v; }
  // 0x48a71b: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)ST(0))); FPOP();
  // 0x48a71f: je 0x48a73b
  if ((fr==0)) goto L_0048a73b;
  // 0x48a721: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48a723: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48a725: push 0x42c80000
  { uint32_t v=0x42c80000u; esp-=4; W32(esp,v); }
  // 0x48a72a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48a72c: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x48a730: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a731: lea ecx, [esp + 0x94]
  ecx=(uint32_t)((uint32_t)(esp+0x94u));
  // 0x48a738: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a739: jmp 0x48a775
  goto L_0048a775;
L_0048a73b:;
  // 0x48a73b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x48a73d: mov dx, word ptr [eax + 6]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x6u)))&0xffffu);
  // 0x48a741: movzx eax, word ptr [eax + 4]
  eax=(uint32_t)(R16((uint32_t)(eax+0x4u)));
  // 0x48a745: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x48a749: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a74a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a74b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a74c: call 0x473600
  esp-=4; W32(esp,0x48a751u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a751: fld dword ptr [0x68a754]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x48a757: fdiv dword ptr [esp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x5cu))); ST(0)=ST(0)/v; }
  // 0x48a75b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48a75e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48a760: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48a762: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a763: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x48a767: lea eax, [esp + 0x8c]
  eax=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x48a76e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x48a771: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48a773: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a774: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_0048a775:;
  // 0x48a775: call 0x4163a0
  esp-=4; W32(esp,0x48a77au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004163a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a77a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x48a77c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48a77e: mov cx, word ptr [eax + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x6u)))&0xffffu);
  // 0x48a782: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x48a784: mov dx, word ptr [eax + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x4u)))&0xffffu);
  // 0x48a788: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48a78b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48a78d: lea eax, [esp + 0xc4]
  eax=(uint32_t)((uint32_t)(esp+0xc4u));
  // 0x48a794: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a795: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a796: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a797: call 0x46a050
  esp-=4; W32(esp,0x48a79cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a79c: fld dword ptr [esp + 0x20]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x48a7a0: fmul dword ptr [0x68ed88]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed88u))); ST(0)=ST(0)*v; }
  // 0x48a7a6: mov ecx, dword ptr [esp + 0x118]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x118u)));
  // 0x48a7ad: fld dword ptr [esp + 0x24]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x48a7b1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a7b2: fmul dword ptr [0x68ed88]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed88u))); ST(0)=ST(0)*v; }
  // 0x48a7b8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48a7ba: fld dword ptr [esp + 0x30]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x48a7be: lea edx, [esp + 0x98]
  edx=(uint32_t)((uint32_t)(esp+0x98u));
  // 0x48a7c5: fmul dword ptr [0x68ed88]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed88u))); ST(0)=ST(0)*v; }
  // 0x48a7cb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a7cc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48a7cd: push 0x712db60
  { uint32_t v=0x712db60u; esp-=4; W32(esp,v); }
  // 0x48a7d2: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a7d6: fld dword ptr [esp + 0x40]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x48a7da: fmul dword ptr [0x68ed88]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed88u))); ST(0)=ST(0)*v; }
  // 0x48a7e0: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a7e4: fld dword ptr [esp + 0x114]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x114u))));
  // 0x48a7eb: fadd st(2)
  { double v=ST(2); ST(0)=ST(0)+v; }
  // 0x48a7ed: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a7f1: fld dword ptr [esp + 0x118]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x118u))));
  // 0x48a7f8: fadd st(1)
  { double v=ST(1); ST(0)=ST(0)+v; }
  // 0x48a7fa: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)ST(0))); FPOP();
  // 0x48a7fe: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x48a800: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x48a802: fld dword ptr [esp + 0x11c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x11cu))));
  // 0x48a809: fadd dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); ST(0)=ST(0)+v; }
  // 0x48a80d: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a811: fld dword ptr [esp + 0x120]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x120u))));
  // 0x48a818: fadd dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); ST(0)=ST(0)+v; }
  // 0x48a81c: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)ST(0))); FPOP();
  // 0x48a820: call 0x4d1550
  esp-=4; W32(esp,0x48a825u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a825: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048a828:;
  // 0x48a828: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x48a82a: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48a82e: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x48a832: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48a835: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x48a837: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x48a83b: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x48a83e: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x48a842: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x48a845: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x48a848: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x48a84a: lea ecx, [eax + 0x38]
  ecx=(uint32_t)((uint32_t)(eax+0x38u));
  // 0x48a84d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a84e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a84f: call 0x4cf000
  esp-=4; W32(esp,0x48a854u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cf000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a854: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048a857:;
  // 0x48a857: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48a85a: cmp esi, 0x712dfec
  { uint32_t a=esi, b=0x712dfecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a860: jl 0x48a694
  if (((int32_t)fa<(int32_t)fb)) goto L_0048a694;
L_0048a866:;
  // 0x48a866: call 0x4881e0
  esp-=4; W32(esp,0x48a86bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004881e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48a86b: mov edx, 0x712d482
  edx=(uint32_t)(0x712d482u);
  // 0x48a870: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0048a873:;
  // 0x48a873: mov word ptr [edx - 0x22], si
  W16((uint32_t)(edx+0xffffffdeu),(esi&0xffffu));
  // 0x48a877: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x48a879: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x48a87e: mov edi, edi
  edi=(uint32_t)(edi);
L_0048a880:;
  // 0x48a880: mov word ptr [eax - 0x20], si
  W16((uint32_t)(eax+0xffffffe0u),(esi&0xffffu));
  // 0x48a884: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x48a887: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48a88a: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48a88b: jne 0x48a880
  if (!zf) goto L_0048a880;
  // 0x48a88d: add edx, 0x42
  { uint32_t a=edx, b=0x42u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x48a890: cmp edx, 0x712d58a
  { uint32_t a=edx, b=0x712d58au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a896: jl 0x48a873
  if (((int32_t)fa<(int32_t)fb)) goto L_0048a873;
  // 0x48a898: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48a899: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48a89a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48a89b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48a89c: add esp, 0xf0
  { uint32_t a=esp, b=0xf0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48a8a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
