#include "x86rt.h"
#include "x86_funcs.h"

void F_006324fd(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6324fd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6324fe: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x632500: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x632503: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x632506: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y1=y1*v; }
  // 0x632509: fld dword ptr [ebp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x63250c: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x63250f: fld dword ptr [ebp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x632512: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y3=y3*v; }
  // 0x632515: fld dword ptr [ebp + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x632518: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4*v; }
  // 0x63251a: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y4)); (void)0;
  // 0x63251c: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x63251f: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x632522: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x632525: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x632526: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00632529(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x632529: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63252c: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x63252f: mov eax, dword ptr [eax + 0x18]
  eax=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x632532: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x632536: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x632538: mov edx, dword ptr [eax + 0x105c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x105cu)));
  // 0x63253e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63253f: mov ebx, dword ptr [eax + 0x1050]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x1050u)));
  // 0x632545: imul edx, ebx
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x632548: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x632549: mov esi, dword ptr [eax + 0x18]
  esi=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x63254c: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63254e: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632550: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x632554: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x632558: jae 0x632645
  if ((fa>=fb)) goto L_00632645;
  // 0x63255e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63255f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x632560: mov edi, 0x7c1f
  edi=(uint32_t)(0x7c1fu);
L_00632565:;
  // 0x632565: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x632569: mov eax, dword ptr [eax + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x63256f: lea eax, [esi + eax*2]
  eax=(uint32_t)((uint32_t)(esi+eax*2u));
  // 0x632572: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x632576: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x632578: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63257a: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x63257c: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x632580: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x632584: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x632588: jae 0x632623
  if ((fa>=fb)) goto L_00632623;
L_0063258e:;
  // 0x63258e: movzx ecx, word ptr [ebp]
  ecx=(uint32_t)(R16((uint32_t)(ebp)));
  // 0x632592: movzx edx, word ptr [ebp + 2]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x2u)));
  // 0x632596: movzx eax, word ptr [ebx + 2]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x2u)));
  // 0x63259a: movzx ebx, word ptr [ebx]
  ebx=(uint32_t)(R16((uint32_t)(ebx)));
  // 0x63259d: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x63259f: and ebp, 0xffff03e0
  { uint32_t r=ebp&0xffff03e0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x6325a5: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x6325a9: and ecx, 0xffff03e0
  { uint32_t r=ecx&0xffff03e0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6325af: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6325b1: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x6325b3: and ecx, 0xffff03e0
  { uint32_t r=ecx&0xffff03e0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6325b9: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6325bb: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6325bd: and ecx, 0xffff03e0
  { uint32_t r=ecx&0xffff03e0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6325c3: lea ebp, [ecx + ebp + 0x40]
  ebp=(uint32_t)((uint32_t)(ecx+ebp+0x40u));
  // 0x6325c7: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x6325cb: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6325cd: and ecx, edi
  { uint32_t r=ecx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6325cf: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6325d1: and ebx, edi
  { uint32_t r=ebx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6325d3: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6325d5: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x6325d9: and edx, edi
  { uint32_t r=edx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6325db: lea eax, [eax + edx + 0x802]
  eax=(uint32_t)((uint32_t)(eax+edx+0x802u));
  // 0x6325e2: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6325e5: and ax, di
  { uint32_t r=(eax&0xffffu)&(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x6325e8: shr ebp, 2
  { uint32_t n=0x2u, a=ebp, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x6325eb: and ebp, 0xffff03e0
  { uint32_t r=ebp&0xffff03e0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x6325f1: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6325f4: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x6325f8: or ebp, eax
  { uint32_t r=ebp|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x6325fa: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6325fe: add dword ptr [esp + 0x10], 2
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x10u),r); }
  // 0x632603: mov word ptr [eax], bp
  W16((uint32_t)(eax),(ebp&0xffffu));
  // 0x632606: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x63260a: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x63260d: cmp ebp, dword ptr [esp + 0x24]
  { uint32_t a=ebp, b=R32((uint32_t)(esp+0x24u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632611: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x632615: jb 0x63258e
  if ((fa<fb)) goto L_0063258e;
  // 0x63261b: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x63261f: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
L_00632623:;
  // 0x632623: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x632626: mov eax, dword ptr [eax + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1050u)));
  // 0x63262c: add dword ptr [esp + 0x14], eax
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x14u),r); }
  // 0x632630: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x632632: mov ebx, dword ptr [eax + 0x1050]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x1050u)));
  // 0x632638: lea esi, [esi + ebx*2]
  esi=(uint32_t)((uint32_t)(esi+ebx*2u));
  // 0x63263b: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63263d: jb 0x632565
  if ((fa<fb)) goto L_00632565;
  // 0x632643: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x632644: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_00632645:;
  // 0x632645: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x632646: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x632648: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x632649: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63264c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063264d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63264d: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x632650: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x632653: mov eax, dword ptr [eax + 0x18]
  eax=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x632656: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x632657: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x632658: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x63265a: mov ebp, dword ptr [esi + 0x105c]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x105cu)));
  // 0x632660: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x632663: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x632664: mov edi, dword ptr [esi + 0x1050]
  edi=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x63266a: imul ebp, edi
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x63266d: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x63266f: cmp edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632671: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x632675: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x632679: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x63267d: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x632681: jae 0x632793
  if ((fa>=fb)) goto L_00632793;
  // 0x632687: mov eax, 0x83e0
  eax=(uint32_t)(0x83e0u);
  // 0x63268c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_0063268d:;
  // 0x63268d: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x632691: mov esi, dword ptr [esi + 0x1058]
  esi=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x632697: lea esi, [edx + esi*2]
  esi=(uint32_t)((uint32_t)(edx+esi*2u));
  // 0x63269a: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x63269e: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6326a0: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6326a2: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x6326a4: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x6326a8: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x6326ac: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x6326b0: jae 0x63276e
  if ((fa>=fb)) goto L_0063276e;
L_006326b6:;
  // 0x6326b6: movzx ecx, word ptr [ebx]
  ecx=(uint32_t)(R16((uint32_t)(ebx)));
  // 0x6326b9: movzx esi, word ptr [ebx + 2]
  esi=(uint32_t)(R16((uint32_t)(ebx+0x2u)));
  // 0x6326bd: movzx edx, word ptr [edi + 2]
  edx=(uint32_t)(R16((uint32_t)(edi+0x2u)));
  // 0x6326c1: movzx edi, word ptr [edi]
  edi=(uint32_t)(R16((uint32_t)(edi)));
  // 0x6326c4: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x6326c6: and ebp, eax
  { uint32_t r=ebp&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x6326c8: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x6326ca: and ebx, eax
  { uint32_t r=ebx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6326cc: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6326ce: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x6326d0: and ebp, eax
  { uint32_t r=ebp&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x6326d2: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6326d4: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x6326d8: and ecx, 0x7c1f
  { uint32_t r=ecx&0x7c1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6326de: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x6326e0: and ebp, eax
  { uint32_t r=ebp&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x6326e2: lea ebx, [ebx + ebp + 0x10040]
  ebx=(uint32_t)((uint32_t)(ebx+ebp+0x10040u));
  // 0x6326e9: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x6326eb: and ebp, 0x7c1f
  { uint32_t r=ebp&0x7c1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x6326f1: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6326f3: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6326f5: and ecx, 0x7c1f
  { uint32_t r=ecx&0x7c1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6326fb: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6326fd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6326ff: and ecx, 0x7c1f
  { uint32_t r=ecx&0x7c1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x632705: lea ecx, [ecx + ebp + 0x802]
  ecx=(uint32_t)((uint32_t)(ecx+ebp+0x802u));
  // 0x63270c: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63270f: shr ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x632712: xor ebx, ecx
  { uint32_t r=ebx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632714: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x632718: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63271a: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63271c: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63271e: and edi, eax
  { uint32_t r=edi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632720: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x632722: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x632726: and esi, eax
  { uint32_t r=esi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x632728: and ebx, 0xffff7c1f
  { uint32_t r=ebx&0xffff7c1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63272e: lea ecx, [edx + esi + 0x10040]
  ecx=(uint32_t)((uint32_t)(edx+esi+0x10040u));
  // 0x632735: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x632738: xor ebx, ecx
  { uint32_t r=ebx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63273a: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x63273e: add dword ptr [esp + 0x10], 2
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x10u),r); }
  // 0x632743: mov word ptr [ecx], bx
  W16((uint32_t)(ecx),(ebx&0xffffu));
  // 0x632746: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x63274a: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x63274d: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x632750: cmp ebx, dword ptr [esp + 0x28]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632754: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x632758: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x63275c: jb 0x6326b6
  if ((fa<fb)) goto L_006326b6;
  // 0x632762: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x632766: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x63276a: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
L_0063276e:;
  // 0x63276e: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x632771: mov esi, dword ptr [esi + 0x1050]
  esi=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x632777: add dword ptr [esp + 0x14], esi
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x14u),r); }
  // 0x63277b: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x63277d: mov edi, dword ptr [esi + 0x1050]
  edi=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x632783: lea edx, [edx + edi*2]
  edx=(uint32_t)((uint32_t)(edx+edi*2u));
  // 0x632786: cmp edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632788: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x63278c: jb 0x63268d
  if ((fa<fb)) goto L_0063268d;
  // 0x632792: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00632793:;
  // 0x632793: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x632794: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x632795: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x632797: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x632798: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63279b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063279c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63279c: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63279f: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x6327a2: mov eax, dword ptr [eax + 0x18]
  eax=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x6327a5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6327a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6327a7: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6327a9: mov ebp, dword ptr [esi + 0x105c]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x105cu)));
  // 0x6327af: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6327b0: mov edi, dword ptr [esi + 0x1050]
  edi=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x6327b6: imul ebp, edi
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x6327b9: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x6327bd: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x6327c0: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6327c2: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6327c4: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x6327c8: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x6327cc: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x6327d0: jae 0x6328e6
  if ((fa>=fb)) goto L_006328e6;
  // 0x6327d6: mov edx, 0xf0f0
  edx=(uint32_t)(0xf0f0u);
  // 0x6327db: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_006327dc:;
  // 0x6327dc: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6327e0: mov esi, dword ptr [esi + 0x1058]
  esi=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x6327e6: lea esi, [eax + esi*2]
  esi=(uint32_t)((uint32_t)(eax+esi*2u));
  // 0x6327e9: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x6327ed: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6327ef: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6327f1: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6327f3: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x6327f7: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x6327fb: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x6327ff: jae 0x6328c1
  if ((fa>=fb)) goto L_006328c1;
L_00632805:;
  // 0x632805: movzx ecx, word ptr [ebx]
  ecx=(uint32_t)(R16((uint32_t)(ebx)));
  // 0x632808: movzx esi, word ptr [ebx + 2]
  esi=(uint32_t)(R16((uint32_t)(ebx+0x2u)));
  // 0x63280c: movzx eax, word ptr [edi + 2]
  eax=(uint32_t)(R16((uint32_t)(edi+0x2u)));
  // 0x632810: movzx edi, word ptr [edi]
  edi=(uint32_t)(R16((uint32_t)(edi)));
  // 0x632813: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x632815: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x632817: and bx, dx
  { uint32_t r=(ebx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x63281a: and bp, dx
  { uint32_t r=(ebp&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebp=(ebp&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x63281d: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x632821: and ecx, 0xffff0f0f
  { uint32_t r=ecx&0xffff0f0fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x632827: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x632829: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x63282b: and bp, dx
  { uint32_t r=(ebp&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebp=(ebp&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x63282e: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x632830: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x632832: and bp, dx
  { uint32_t r=(ebp&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebp=(ebp&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632835: lea ebx, [ebx + ebp + 0x2020]
  ebx=(uint32_t)((uint32_t)(ebx+ebp+0x2020u));
  // 0x63283c: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x63283e: and ebp, 0xffff0f0f
  { uint32_t r=ebp&0xffff0f0fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x632844: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x632846: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x632848: and ecx, 0xffff0f0f
  { uint32_t r=ecx&0xffff0f0fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63284e: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x632850: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x632852: and ecx, 0xffff0f0f
  { uint32_t r=ecx&0xffff0f0fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x632858: shr ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x63285b: lea ecx, [ecx + ebp + 0x202]
  ecx=(uint32_t)((uint32_t)(ecx+ebp+0x202u));
  // 0x632862: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x632865: xor ebx, ecx
  { uint32_t r=ebx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632867: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x63286b: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63286d: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63286f: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x632871: and edi, edx
  { uint32_t r=edi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632873: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x632875: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x632879: and esi, edx
  { uint32_t r=esi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63287b: and ebx, 0xffff0f0f
  { uint32_t r=ebx&0xffff0f0fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632881: lea eax, [eax + esi + 0x2020]
  eax=(uint32_t)((uint32_t)(eax+esi+0x2020u));
  // 0x632888: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63288b: xor ebx, eax
  { uint32_t r=ebx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63288d: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x632891: add dword ptr [esp + 0x10], 2
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x10u),r); }
  // 0x632896: mov word ptr [eax], bx
  W16((uint32_t)(eax),(ebx&0xffffu));
  // 0x632899: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x63289d: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6328a0: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6328a3: cmp ebx, dword ptr [esp + 0x28]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6328a7: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x6328ab: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x6328af: jb 0x632805
  if ((fa<fb)) goto L_00632805;
  // 0x6328b5: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x6328b9: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x6328bd: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
L_006328c1:;
  // 0x6328c1: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x6328c4: mov esi, dword ptr [esi + 0x1050]
  esi=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x6328ca: add dword ptr [esp + 0x14], esi
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x14u),r); }
  // 0x6328ce: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6328d0: mov edi, dword ptr [esi + 0x1050]
  edi=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x6328d6: lea eax, [eax + edi*2]
  eax=(uint32_t)((uint32_t)(eax+edi*2u));
  // 0x6328d9: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6328db: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x6328df: jb 0x6327dc
  if ((fa<fb)) goto L_006327dc;
  // 0x6328e5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006328e6:;
  // 0x6328e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6328e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6328e8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6328ea: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6328eb: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6328ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006328ef(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6328ef: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6328f2: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6328f4: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x6328f7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6328f8: mov ebp, dword ptr [eax + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x6328fb: mov eax, dword ptr [edx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edx+0x18u)));
  // 0x6328fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6328ff: mov esi, dword ptr [edx + 0x105c]
  esi=(uint32_t)(R32((uint32_t)(edx+0x105cu)));
  // 0x632905: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x632906: mov edi, dword ptr [edx + 0x1050]
  edi=(uint32_t)(R32((uint32_t)(edx+0x1050u)));
  // 0x63290c: imul esi, edi
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x63290f: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x632911: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632913: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x632917: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x63291b: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x63291f: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x632923: jae 0x632a25
  if ((fa>=fb)) goto L_00632a25;
  // 0x632929: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_0063292a:;
  // 0x63292a: mov edx, dword ptr [edx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(edx+0x1058u)));
  // 0x632930: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x632932: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x632934: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632936: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x632938: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x63293c: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x632940: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x632944: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x632948: jae 0x632a00
  if ((fa>=fb)) goto L_00632a00;
L_0063294e:;
  // 0x63294e: movzx ebp, byte ptr [ebx]
  ebp=(uint32_t)(R8((uint32_t)(ebx)));
  // 0x632951: movzx esi, byte ptr [ebx + 1]
  esi=(uint32_t)(R8((uint32_t)(ebx+0x1u)));
  // 0x632955: movzx eax, byte ptr [edi + 1]
  eax=(uint32_t)(R8((uint32_t)(edi+0x1u)));
  // 0x632959: movzx edi, byte ptr [edi]
  edi=(uint32_t)(R8((uint32_t)(edi)));
  // 0x63295c: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x63295e: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x632960: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x632961: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x632963: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x632965: and ebx, ecx
  { uint32_t r=ebx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632967: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x632969: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x63296b: and ebx, ecx
  { uint32_t r=ebx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63296d: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63296f: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x632971: and ebx, ecx
  { uint32_t r=ebx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632973: lea edx, [edx + ebx + 8]
  edx=(uint32_t)((uint32_t)(edx+ebx+0x8u));
  // 0x632977: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x632979: and ecx, 0xffff00e3
  { uint32_t r=ecx&0xffff00e3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63297f: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x632981: and ebx, 0xffff00e3
  { uint32_t r=ebx&0xffff00e3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632987: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x632989: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x63298b: and ebx, 0xffff00e3
  { uint32_t r=ebx&0xffff00e3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632991: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x632993: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x632995: and ebx, 0xffff00e3
  { uint32_t r=ebx&0xffff00e3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63299b: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x63299e: lea ecx, [ecx + ebx + 0x42]
  ecx=(uint32_t)((uint32_t)(ecx+ebx+0x42u));
  // 0x6329a2: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6329a6: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6329a9: xor dl, cl
  { uint32_t r=(edx&0xffu)^(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6329ab: mov ecx, 0xe3
  ecx=(uint32_t)(0xe3u);
  // 0x6329b0: and ax, cx
  { uint32_t r=(eax&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x6329b3: and bp, cx
  { uint32_t r=(ebp&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebp=(ebp&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x6329b6: and di, cx
  { uint32_t r=(edi&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x6329b9: and si, cx
  { uint32_t r=(esi&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x6329bc: and dl, 0x1c
  { uint32_t r=(edx&0xffu)&0x1cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6329bf: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6329c1: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6329c3: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6329c7: lea eax, [eax + esi + 0x42]
  eax=(uint32_t)((uint32_t)(eax+esi+0x42u));
  // 0x6329cb: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6329ce: xor dl, al
  { uint32_t r=(edx&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6329d0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6329d4: inc dword ptr [esp + 0x10]
  { uint32_t r=(R32((uint32_t)(esp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
  // 0x6329d8: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6329d9: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6329da: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6329db: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6329dc: cmp ebx, dword ptr [esp + 0x24]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x24u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6329e0: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x6329e2: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x6329e6: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x6329ea: jb 0x63294e
  if ((fa<fb)) goto L_0063294e;
  // 0x6329f0: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x6329f4: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x6329f8: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x6329fc: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
L_00632a00:;
  // 0x632a00: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x632a03: add ebp, dword ptr [edx + 0x1050]
  { uint32_t a=ebp, b=R32((uint32_t)(edx+0x1050u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x632a09: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x632a0b: mov edi, dword ptr [edx + 0x1050]
  edi=(uint32_t)(R32((uint32_t)(edx+0x1050u)));
  // 0x632a11: lea eax, [eax + edi*2]
  eax=(uint32_t)((uint32_t)(eax+edi*2u));
  // 0x632a14: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632a16: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x632a1a: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x632a1e: jb 0x63292a
  if ((fa<fb)) goto L_0063292a;
  // 0x632a24: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00632a25:;
  // 0x632a25: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x632a26: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x632a27: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x632a29: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x632a2a: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x632a2d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00632a2e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x632a2e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x632a2f: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x632a31: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x632a34: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x632a37: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x632a38: mov ebx, dword ptr [eax + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x632a3b: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x632a3d: mov edx, dword ptr [eax + 0x18]
  edx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x632a40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x632a41: mov esi, dword ptr [eax + 0x105c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x105cu)));
  // 0x632a47: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x632a48: mov edi, dword ptr [eax + 0x1050]
  edi=(uint32_t)(R32((uint32_t)(eax+0x1050u)));
  // 0x632a4e: imul esi, edi
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x632a51: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x632a53: jmp 0x632abb
  goto L_00632abb;
L_00632a55:;
  // 0x632a55: mov eax, dword ptr [eax + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x632a5b: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x632a5d: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x632a5f: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x632a62: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x632a65: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632a67: jmp 0x632a9f
  goto L_00632a9f;
L_00632a69:;
  // 0x632a69: movzx edi, byte ptr [edi + 1]
  edi=(uint32_t)(R8((uint32_t)(edi+0x1u)));
  // 0x632a6d: mov ebx, dword ptr [ebp - 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x632a70: movzx ebx, byte ptr [ebx + 1]
  ebx=(uint32_t)(R8((uint32_t)(ebx+0x1u)));
  // 0x632a74: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x632a76: mov ebx, dword ptr [ebp - 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x632a79: movzx ebx, byte ptr [ebx]
  ebx=(uint32_t)(R8((uint32_t)(ebx)));
  // 0x632a7c: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x632a7e: mov ebx, dword ptr [ebp - 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x632a81: movzx ebx, byte ptr [ebx]
  ebx=(uint32_t)(R8((uint32_t)(ebx)));
  // 0x632a84: add dword ptr [ebp - 4], 2
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x632a88: lea ebx, [edi + ebx + 2]
  ebx=(uint32_t)((uint32_t)(edi+ebx+0x2u));
  // 0x632a8c: mov edi, dword ptr [ebp - 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x632a8f: shr ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x632a92: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x632a95: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x632a97: mov edi, dword ptr [ebp - 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x632a9a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632a9b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632a9c: cmp dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_00632a9f:;
  // 0x632a9f: mov dword ptr [ebp - 0xc], edi
  W32((uint32_t)(ebp+0xfffffff4u),edi);
  // 0x632aa2: jb 0x632a69
  if (cf) goto L_00632a69;
  // 0x632aa4: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x632aa7: mov ebx, dword ptr [ebp - 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x632aaa: add ebx, dword ptr [eax + 0x1050]
  { uint32_t a=ebx, b=R32((uint32_t)(eax+0x1050u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x632ab0: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x632ab2: mov edi, dword ptr [eax + 0x1050]
  edi=(uint32_t)(R32((uint32_t)(eax+0x1050u)));
  // 0x632ab8: lea edx, [edx + edi*2]
  edx=(uint32_t)((uint32_t)(edx+edi*2u));
L_00632abb:;
  // 0x632abb: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632abd: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
  // 0x632ac0: jb 0x632a55
  if ((fa<fb)) goto L_00632a55;
  // 0x632ac2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x632ac3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x632ac4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x632ac6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x632ac7: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x632ac8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00632ac9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x632ac9: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x632acc: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x632ace: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x632ad1: mov eax, dword ptr [eax + 0x18]
  eax=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x632ad4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x632ad5: mov ebp, dword ptr [edx + 0x1050]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x1050u)));
  // 0x632adb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x632adc: mov edi, dword ptr [edx + 0x105c]
  edi=(uint32_t)(R32((uint32_t)(edx+0x105cu)));
  // 0x632ae2: imul edi, ebp
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x632ae5: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x632ae9: mov eax, dword ptr [edx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edx+0x18u)));
  // 0x632aec: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x632aee: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632af0: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x632af4: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x632af8: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x632afc: jae 0x632c0d
  if ((fa>=fb)) goto L_00632c0d;
  // 0x632b02: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x632b03: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x632b04: mov esi, 0xff1c
  esi=(uint32_t)(0xff1cu);
L_00632b09:;
  // 0x632b09: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x632b0d: mov edx, dword ptr [edx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(edx+0x1058u)));
  // 0x632b13: lea edx, [eax + edx*2]
  edx=(uint32_t)((uint32_t)(eax+edx*2u));
  // 0x632b16: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x632b1a: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x632b1c: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632b1e: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x632b20: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x632b24: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x632b28: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x632b2c: jae 0x632be7
  if ((fa>=fb)) goto L_00632be7;
L_00632b32:;
  // 0x632b32: movzx edx, word ptr [ebx]
  edx=(uint32_t)(R16((uint32_t)(ebx)));
  // 0x632b35: movzx edi, word ptr [ebx + 2]
  edi=(uint32_t)(R16((uint32_t)(ebx+0x2u)));
  // 0x632b39: movzx eax, word ptr [ebp + 2]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x2u)));
  // 0x632b3d: movzx ebp, word ptr [ebp]
  ebp=(uint32_t)(R16((uint32_t)(ebp)));
  // 0x632b41: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x632b45: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x632b47: mov ecx, 0xe3
  ecx=(uint32_t)(0xe3u);
  // 0x632b4c: and bx, cx
  { uint32_t r=(ebx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632b4f: and dx, cx
  { uint32_t r=(edx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632b52: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x632b54: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x632b56: and dx, cx
  { uint32_t r=(edx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632b59: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x632b5b: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x632b5d: and dx, cx
  { uint32_t r=(edx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632b60: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x632b62: and cx, si
  { uint32_t r=(ecx&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632b65: and eax, esi
  { uint32_t r=eax&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x632b67: lea edx, [ebx + edx + 0x42]
  edx=(uint32_t)((uint32_t)(ebx+edx+0x42u));
  // 0x632b6b: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x632b6f: and bx, si
  { uint32_t r=(ebx&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632b72: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x632b75: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x632b77: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x632b79: and bx, si
  { uint32_t r=(ebx&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632b7c: and ebp, esi
  { uint32_t r=ebp&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x632b7e: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x632b80: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x632b82: and bx, si
  { uint32_t r=(ebx&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632b85: and edi, esi
  { uint32_t r=edi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632b87: lea ecx, [ecx + ebx + 0x208]
  ecx=(uint32_t)((uint32_t)(ecx+ebx+0x208u));
  // 0x632b8e: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x632b92: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x632b95: xor dl, cl
  { uint32_t r=(edx&0xffu)^(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x632b97: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x632b9b: and ecx, esi
  { uint32_t r=ecx&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x632b9d: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x632b9f: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x632ba1: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x632ba5: lea eax, [eax + edi + 0x208]
  eax=(uint32_t)((uint32_t)(eax+edi+0x208u));
  // 0x632bac: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x632baf: and edx, 0xffff00e3
  { uint32_t r=edx&0xffff00e3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x632bb5: xor edx, eax
  { uint32_t r=edx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x632bb7: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x632bbb: add dword ptr [esp + 0x10], 2
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x10u),r); }
  // 0x632bc0: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x632bc3: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x632bc6: cmp ebx, dword ptr [esp + 0x28]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632bca: mov word ptr [eax], dx
  W16((uint32_t)(eax),(edx&0xffffu));
  // 0x632bcd: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x632bd1: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x632bd5: jb 0x632b32
  if ((fa<fb)) goto L_00632b32;
  // 0x632bdb: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x632bdf: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x632be3: mov edi, dword ptr [esp + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
L_00632be7:;
  // 0x632be7: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x632bea: mov edx, dword ptr [edx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(edx+0x1050u)));
  // 0x632bf0: add dword ptr [esp + 0x14], edx
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x14u),r); }
  // 0x632bf4: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x632bf6: mov ebp, dword ptr [edx + 0x1050]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x1050u)));
  // 0x632bfc: lea eax, [eax + ebp*2]
  eax=(uint32_t)((uint32_t)(eax+ebp*2u));
  // 0x632bff: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632c01: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x632c05: jb 0x632b09
  if ((fa<fb)) goto L_00632b09;
  // 0x632c0b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x632c0c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00632c0d:;
  // 0x632c0d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x632c0e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x632c10: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x632c11: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x632c14: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00632c15(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x632c15: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x632c18: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x632c1b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x632c1c: mov ebp, dword ptr [eax + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x632c1f: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x632c21: mov edx, dword ptr [eax + 0x105c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x105cu)));
  // 0x632c27: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x632c28: mov esi, dword ptr [eax + 0x18]
  esi=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x632c2b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x632c2c: mov edi, dword ptr [eax + 0x1050]
  edi=(uint32_t)(R32((uint32_t)(eax+0x1050u)));
  // 0x632c32: imul edx, edi
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x632c35: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x632c37: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632c39: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x632c3d: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x632c41: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x632c45: jae 0x632d2d
  if ((fa>=fb)) goto L_00632d2d;
  // 0x632c4b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_00632c4c:;
  // 0x632c4c: mov eax, dword ptr [eax + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x632c52: lea eax, [esi + eax*2]
  eax=(uint32_t)((uint32_t)(esi+eax*2u));
  // 0x632c55: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x632c57: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632c59: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x632c5b: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x632c5f: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x632c63: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x632c67: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x632c6b: jae 0x632d0c
  if ((fa>=fb)) goto L_00632d0c;
L_00632c71:;
  // 0x632c71: movzx edx, word ptr [ebx + 2]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x2u)));
  // 0x632c75: movzx eax, word ptr [edi + 2]
  eax=(uint32_t)(R16((uint32_t)(edi+0x2u)));
  // 0x632c79: movzx ebx, word ptr [ebx]
  ebx=(uint32_t)(R16((uint32_t)(ebx)));
  // 0x632c7c: movzx edi, word ptr [edi]
  edi=(uint32_t)(R16((uint32_t)(edi)));
  // 0x632c7f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x632c81: mov ebp, ebx
  ebp=(uint32_t)(ebx);
  // 0x632c83: and ebp, 0xffff00f0
  { uint32_t r=ebp&0xffff00f0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x632c89: and ecx, 0xffff00f0
  { uint32_t r=ecx&0xffff00f0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x632c8f: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x632c91: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x632c93: and ebp, 0xffff00f0
  { uint32_t r=ebp&0xffff00f0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x632c99: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x632c9b: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x632c9d: and ebp, 0xffff00f0
  { uint32_t r=ebp&0xffff00f0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x632ca3: lea ebp, [ecx + ebp + 0x20]
  ebp=(uint32_t)((uint32_t)(ecx+ebp+0x20u));
  // 0x632ca7: mov ecx, 0xf0f
  ecx=(uint32_t)(0xf0fu);
  // 0x632cac: and ax, cx
  { uint32_t r=(eax&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632caf: and bx, cx
  { uint32_t r=(ebx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632cb2: and di, cx
  { uint32_t r=(edi&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632cb5: and dx, cx
  { uint32_t r=(edx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632cb8: shr ebp, 2
  { uint32_t n=0x2u, a=ebp, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x632cbb: and ebp, 0xffff00f0
  { uint32_t r=ebp&0xffff00f0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x632cc1: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x632cc3: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x632cc7: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x632cc9: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x632ccd: lea eax, [eax + edx + 0x202]
  eax=(uint32_t)((uint32_t)(eax+edx+0x202u));
  // 0x632cd4: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x632cd7: and ax, cx
  { uint32_t r=(eax&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632cda: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x632cdd: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x632ce0: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x632ce4: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x632ce8: or ebp, eax
  { uint32_t r=ebp|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x632cea: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x632cee: add dword ptr [esp + 0x10], 2
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x10u),r); }
  // 0x632cf3: cmp ebx, dword ptr [esp + 0x20]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632cf7: mov word ptr [eax], bp
  W16((uint32_t)(eax),(ebp&0xffffu));
  // 0x632cfa: jb 0x632c71
  if ((fa<fb)) goto L_00632c71;
  // 0x632d00: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x632d04: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x632d08: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
L_00632d0c:;
  // 0x632d0c: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x632d0f: add ebp, dword ptr [eax + 0x1050]
  { uint32_t a=ebp, b=R32((uint32_t)(eax+0x1050u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x632d15: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x632d17: mov edi, dword ptr [eax + 0x1050]
  edi=(uint32_t)(R32((uint32_t)(eax+0x1050u)));
  // 0x632d1d: lea esi, [esi + edi*2]
  esi=(uint32_t)((uint32_t)(esi+edi*2u));
  // 0x632d20: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632d22: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x632d26: jb 0x632c4c
  if ((fa<fb)) goto L_00632c4c;
  // 0x632d2c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00632d2d:;
  // 0x632d2d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x632d2e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x632d2f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x632d31: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x632d32: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x632d35: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00632d42(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x632d42: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x632d45: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x632d47: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x632d4a: mov eax, dword ptr [eax + 0x18]
  eax=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x632d4d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x632d4e: mov ebp, dword ptr [edx + 0x1050]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x1050u)));
  // 0x632d54: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x632d55: mov edi, dword ptr [edx + 0x105c]
  edi=(uint32_t)(R32((uint32_t)(edx+0x105cu)));
  // 0x632d5b: imul edi, ebp
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x632d5e: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x632d62: mov eax, dword ptr [edx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edx+0x18u)));
  // 0x632d65: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x632d67: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632d69: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x632d6d: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x632d71: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x632d75: jae 0x632e86
  if ((fa>=fb)) goto L_00632e86;
  // 0x632d7b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x632d7c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x632d7d: mov esi, 0xff00
  esi=(uint32_t)(0xff00u);
L_00632d82:;
  // 0x632d82: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x632d86: mov edx, dword ptr [edx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(edx+0x1058u)));
  // 0x632d8c: lea edx, [eax + edx*2]
  edx=(uint32_t)((uint32_t)(eax+edx*2u));
  // 0x632d8f: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x632d93: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x632d95: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632d97: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x632d99: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x632d9d: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x632da1: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x632da5: jae 0x632e60
  if ((fa>=fb)) goto L_00632e60;
L_00632dab:;
  // 0x632dab: movzx edx, word ptr [ebx]
  edx=(uint32_t)(R16((uint32_t)(ebx)));
  // 0x632dae: movzx edi, word ptr [ebx + 2]
  edi=(uint32_t)(R16((uint32_t)(ebx+0x2u)));
  // 0x632db2: movzx eax, word ptr [ebp + 2]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x2u)));
  // 0x632db6: movzx ebp, word ptr [ebp]
  ebp=(uint32_t)(R16((uint32_t)(ebp)));
  // 0x632dba: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x632dbe: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x632dc0: mov ecx, 0xff
  ecx=(uint32_t)(0xffu);
  // 0x632dc5: and bx, cx
  { uint32_t r=(ebx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632dc8: and dx, cx
  { uint32_t r=(edx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632dcb: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x632dcd: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x632dcf: and dx, cx
  { uint32_t r=(edx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632dd2: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x632dd4: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x632dd6: and dx, cx
  { uint32_t r=(edx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632dd9: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x632ddb: and cx, si
  { uint32_t r=(ecx&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632dde: and eax, esi
  { uint32_t r=eax&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x632de0: lea edx, [ebx + edx + 2]
  edx=(uint32_t)((uint32_t)(ebx+edx+0x2u));
  // 0x632de4: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x632de8: and bx, si
  { uint32_t r=(ebx&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632deb: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x632dee: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x632df0: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x632df2: and bx, si
  { uint32_t r=(ebx&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632df5: and ebp, esi
  { uint32_t r=ebp&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x632df7: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x632df9: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x632dfb: and bx, si
  { uint32_t r=(ebx&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632dfe: and edi, esi
  { uint32_t r=edi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632e00: lea ecx, [ecx + ebx + 0x200]
  ecx=(uint32_t)((uint32_t)(ecx+ebx+0x200u));
  // 0x632e07: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x632e0b: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x632e0e: xor dl, cl
  { uint32_t r=(edx&0xffu)^(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x632e10: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x632e14: and ecx, esi
  { uint32_t r=ecx&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x632e16: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x632e18: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x632e1a: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x632e1e: lea eax, [eax + edi + 0x200]
  eax=(uint32_t)((uint32_t)(eax+edi+0x200u));
  // 0x632e25: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x632e28: and edx, 0xffff00ff
  { uint32_t r=edx&0xffff00ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x632e2e: xor edx, eax
  { uint32_t r=edx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x632e30: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x632e34: add dword ptr [esp + 0x10], 2
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x10u),r); }
  // 0x632e39: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x632e3c: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x632e3f: cmp ebx, dword ptr [esp + 0x28]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632e43: mov word ptr [eax], dx
  W16((uint32_t)(eax),(edx&0xffffu));
  // 0x632e46: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x632e4a: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x632e4e: jb 0x632dab
  if ((fa<fb)) goto L_00632dab;
  // 0x632e54: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x632e58: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x632e5c: mov edi, dword ptr [esp + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
L_00632e60:;
  // 0x632e60: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x632e63: mov edx, dword ptr [edx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(edx+0x1050u)));
  // 0x632e69: add dword ptr [esp + 0x14], edx
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x14u),r); }
  // 0x632e6d: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x632e6f: mov ebp, dword ptr [edx + 0x1050]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x1050u)));
  // 0x632e75: lea eax, [eax + ebp*2]
  eax=(uint32_t)((uint32_t)(eax+ebp*2u));
  // 0x632e78: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632e7a: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x632e7e: jb 0x632d82
  if ((fa<fb)) goto L_00632d82;
  // 0x632e84: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x632e85: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00632e86:;
  // 0x632e86: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x632e87: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x632e89: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x632e8a: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x632e8d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00632e72(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00632e72;
L_00632d82:;
  // 0x632d82: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x632d86: mov edx, dword ptr [edx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(edx+0x1058u)));
  // 0x632d8c: lea edx, [eax + edx*2]
  edx=(uint32_t)((uint32_t)(eax+edx*2u));
  // 0x632d8f: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x632d93: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x632d95: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632d97: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x632d99: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x632d9d: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x632da1: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x632da5: jae 0x632e60
  if ((fa>=fb)) goto L_00632e60;
L_00632dab:;
  // 0x632dab: movzx edx, word ptr [ebx]
  edx=(uint32_t)(R16((uint32_t)(ebx)));
  // 0x632dae: movzx edi, word ptr [ebx + 2]
  edi=(uint32_t)(R16((uint32_t)(ebx+0x2u)));
  // 0x632db2: movzx eax, word ptr [ebp + 2]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x2u)));
  // 0x632db6: movzx ebp, word ptr [ebp]
  ebp=(uint32_t)(R16((uint32_t)(ebp)));
  // 0x632dba: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x632dbe: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x632dc0: mov ecx, 0xff
  ecx=(uint32_t)(0xffu);
  // 0x632dc5: and bx, cx
  { uint32_t r=(ebx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632dc8: and dx, cx
  { uint32_t r=(edx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632dcb: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x632dcd: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x632dcf: and dx, cx
  { uint32_t r=(edx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632dd2: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x632dd4: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x632dd6: and dx, cx
  { uint32_t r=(edx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632dd9: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x632ddb: and cx, si
  { uint32_t r=(ecx&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632dde: and eax, esi
  { uint32_t r=eax&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x632de0: lea edx, [ebx + edx + 2]
  edx=(uint32_t)((uint32_t)(ebx+edx+0x2u));
  // 0x632de4: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x632de8: and bx, si
  { uint32_t r=(ebx&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632deb: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x632dee: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x632df0: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x632df2: and bx, si
  { uint32_t r=(ebx&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632df5: and ebp, esi
  { uint32_t r=ebp&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x632df7: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x632df9: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x632dfb: and bx, si
  { uint32_t r=(ebx&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632dfe: and edi, esi
  { uint32_t r=edi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632e00: lea ecx, [ecx + ebx + 0x200]
  ecx=(uint32_t)((uint32_t)(ecx+ebx+0x200u));
  // 0x632e07: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x632e0b: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x632e0e: xor dl, cl
  { uint32_t r=(edx&0xffu)^(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x632e10: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x632e14: and ecx, esi
  { uint32_t r=ecx&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x632e16: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x632e18: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x632e1a: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x632e1e: lea eax, [eax + edi + 0x200]
  eax=(uint32_t)((uint32_t)(eax+edi+0x200u));
  // 0x632e25: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x632e28: and edx, 0xffff00ff
  { uint32_t r=edx&0xffff00ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x632e2e: xor edx, eax
  { uint32_t r=edx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x632e30: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x632e34: add dword ptr [esp + 0x10], 2
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x10u),r); }
  // 0x632e39: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x632e3c: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x632e3f: cmp ebx, dword ptr [esp + 0x28]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632e43: mov word ptr [eax], dx
  W16((uint32_t)(eax),(edx&0xffffu));
  // 0x632e46: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x632e4a: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x632e4e: jb 0x632dab
  if ((fa<fb)) goto L_00632dab;
  // 0x632e54: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x632e58: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x632e5c: mov edi, dword ptr [esp + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
L_00632e60:;
  // 0x632e60: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x632e63: mov edx, dword ptr [edx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(edx+0x1050u)));
  // 0x632e69: add dword ptr [esp + 0x14], edx
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x14u),r); }
  // 0x632e6d: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x632e6f: mov ebp, dword ptr [edx + 0x1050]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x1050u)));
  goto L_00632e75;
L_00632e72:;
  // 0x632e72: adc byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x632e74: add byte ptr [ebp - 0x38c497fc], cl
  { uint32_t a=R8((uint32_t)(ebp+0xc73b6804u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebp+0xc73b6804u),r); }
  goto L_00632e7a;
L_00632e75:;
  // 0x632e75: lea eax, [eax + ebp*2]
  eax=(uint32_t)((uint32_t)(eax+ebp*2u));
  // 0x632e78: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_00632e7a:;
  // 0x632e7a: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x632e7e: jb 0x632d82
  if (cf) goto L_00632d82;
  // 0x632e84: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x632e85: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x632e86: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x632e87: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x632e89: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x632e8a: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x632e8d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00632e8e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x632e8e: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x632e91: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x632e93: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x632e96: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x632e97: mov ebp, dword ptr [eax + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x632e9a: mov eax, dword ptr [edx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edx+0x18u)));
  // 0x632e9d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x632e9e: mov esi, dword ptr [edx + 0x105c]
  esi=(uint32_t)(R32((uint32_t)(edx+0x105cu)));
  // 0x632ea4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x632ea5: mov edi, dword ptr [edx + 0x1050]
  edi=(uint32_t)(R32((uint32_t)(edx+0x1050u)));
  // 0x632eab: imul esi, edi
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x632eae: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x632eb0: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632eb2: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x632eb6: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x632eba: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x632ebe: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x632ec2: jae 0x632fc4
  if ((fa>=fb)) goto L_00632fc4;
  // 0x632ec8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_00632ec9:;
  // 0x632ec9: mov edx, dword ptr [edx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(edx+0x1058u)));
  // 0x632ecf: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x632ed1: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x632ed3: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632ed5: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x632ed7: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x632edb: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x632edf: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x632ee3: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x632ee7: jae 0x632f9f
  if ((fa>=fb)) goto L_00632f9f;
L_00632eed:;
  // 0x632eed: movzx ebp, byte ptr [ebx]
  ebp=(uint32_t)(R8((uint32_t)(ebx)));
  // 0x632ef0: movzx esi, byte ptr [ebx + 1]
  esi=(uint32_t)(R8((uint32_t)(ebx+0x1u)));
  // 0x632ef4: movzx eax, byte ptr [edi + 1]
  eax=(uint32_t)(R8((uint32_t)(edi+0x1u)));
  // 0x632ef8: movzx edi, byte ptr [edi]
  edi=(uint32_t)(R8((uint32_t)(edi)));
  // 0x632efb: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x632efd: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x632eff: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x632f00: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x632f02: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x632f04: and ebx, ecx
  { uint32_t r=ebx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632f06: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x632f08: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x632f0a: and ebx, ecx
  { uint32_t r=ebx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632f0c: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x632f0e: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x632f10: and ebx, ecx
  { uint32_t r=ebx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632f12: lea edx, [edx + ebx + 2]
  edx=(uint32_t)((uint32_t)(edx+ebx+0x2u));
  // 0x632f16: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x632f18: and ecx, 0xffff00f0
  { uint32_t r=ecx&0xffff00f0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x632f1e: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x632f20: and ebx, 0xffff00f0
  { uint32_t r=ebx&0xffff00f0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632f26: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x632f28: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x632f2a: and ebx, 0xffff00f0
  { uint32_t r=ebx&0xffff00f0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632f30: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x632f32: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x632f34: and ebx, 0xffff00f0
  { uint32_t r=ebx&0xffff00f0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632f3a: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x632f3d: lea ecx, [ecx + ebx + 0x20]
  ecx=(uint32_t)((uint32_t)(ecx+ebx+0x20u));
  // 0x632f41: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x632f45: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x632f48: xor dl, cl
  { uint32_t r=(edx&0xffu)^(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x632f4a: mov ecx, 0xf0
  ecx=(uint32_t)(0xf0u);
  // 0x632f4f: and ax, cx
  { uint32_t r=(eax&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632f52: and bp, cx
  { uint32_t r=(ebp&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebp=(ebp&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632f55: and di, cx
  { uint32_t r=(edi&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632f58: and si, cx
  { uint32_t r=(esi&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x632f5b: and dl, 0xf
  { uint32_t r=(edx&0xffu)&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x632f5e: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x632f60: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x632f62: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x632f66: lea eax, [eax + esi + 0x20]
  eax=(uint32_t)((uint32_t)(eax+esi+0x20u));
  // 0x632f6a: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x632f6d: xor dl, al
  { uint32_t r=(edx&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x632f6f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x632f73: inc dword ptr [esp + 0x10]
  { uint32_t r=(R32((uint32_t)(esp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
  // 0x632f77: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632f78: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x632f79: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632f7a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x632f7b: cmp ebx, dword ptr [esp + 0x24]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x24u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632f7f: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x632f81: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x632f85: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x632f89: jb 0x632eed
  if ((fa<fb)) goto L_00632eed;
  // 0x632f8f: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x632f93: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x632f97: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x632f9b: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
L_00632f9f:;
  // 0x632f9f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x632fa2: add ebp, dword ptr [edx + 0x1050]
  { uint32_t a=ebp, b=R32((uint32_t)(edx+0x1050u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x632fa8: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x632faa: mov edi, dword ptr [edx + 0x1050]
  edi=(uint32_t)(R32((uint32_t)(edx+0x1050u)));
  // 0x632fb0: lea eax, [eax + edi*2]
  eax=(uint32_t)((uint32_t)(eax+edi*2u));
  // 0x632fb3: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x632fb5: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x632fb9: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x632fbd: jb 0x632ec9
  if ((fa<fb)) goto L_00632ec9;
  // 0x632fc3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00632fc4:;
  // 0x632fc4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x632fc5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x632fc6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x632fc8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x632fc9: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x632fcc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063300f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63300f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x633010: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x633012: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x633015: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x633016: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x633018: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x63301b: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x63301d: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x633020: cmp edx, dword ptr [ecx + 4]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633023: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633024: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x633027: je 0x633033
  if ((fa==fb)) goto L_00633033;
  // 0x633029: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x63302e: jmp 0x633143
  goto L_00633143;
L_00633033:;
  // 0x633033: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x633034: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x633036: cmp dword ptr [ecx + 0x10], esi
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633039: jne 0x63313d
  if ((fa!=fb)) goto L_0063313d;
  // 0x63303f: mov edx, dword ptr [eax + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x633045: cmp edx, dword ptr [ecx + 0x1058]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63304b: jne 0x63313d
  if ((fa!=fb)) goto L_0063313d;
  // 0x633051: mov edx, dword ptr [eax + 0x105c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x105cu)));
  // 0x633057: cmp edx, dword ptr [ecx + 0x105c]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x105cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63305d: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x633060: jne 0x63313d
  if ((fa!=fb)) goto L_0063313d;
  // 0x633066: mov edx, dword ptr [eax + 0x1060]
  edx=(uint32_t)(R32((uint32_t)(eax+0x1060u)));
  // 0x63306c: cmp edx, dword ptr [ecx + 0x1060]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x1060u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633072: jne 0x63313d
  if ((fa!=fb)) goto L_0063313d;
  // 0x633078: cmp dword ptr [eax + 0xc], esi
  { uint32_t a=R32((uint32_t)(eax+0xcu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63307b: jne 0x633089
  if ((fa!=fb)) goto L_00633089;
  // 0x63307d: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63307f: call 0x631de0
  esp-=4; W32(esp,0x633084u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00631de0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x633084: jmp 0x633142
  goto L_00633142;
L_00633089:;
  // 0x633089: cmp dword ptr [eax + 0x14], esi
  { uint32_t a=R32((uint32_t)(eax+0x14u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63308c: je 0x6330a7
  if ((fa==fb)) goto L_006330a7;
  // 0x63308e: lea esi, [eax + 0x30]
  esi=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x633091: lea edi, [ecx + 0x30]
  edi=(uint32_t)((uint32_t)(ecx+0x30u));
  // 0x633094: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633096: je 0x6330a7
  if ((fa==fb)) goto L_006330a7;
  // 0x633098: mov ecx, 0x100
  ecx=(uint32_t)(0x100u);
  // 0x63309d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63309f: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x6330a1: jne 0x63313d
  if (!zf) goto L_0063313d;
L_006330a7:;
  // 0x6330a7: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6330ab: cmp dword ptr [eax + 0x1060], 0
  { uint32_t a=R32((uint32_t)(eax+0x1060u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6330b2: jbe 0x633139
  if ((fa<=fb)) goto L_00633139;
  // 0x6330b8: jmp 0x6330bd
  goto L_006330bd;
L_006330ba:;
  // 0x6330ba: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_006330bd:;
  // 0x6330bd: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6330bf: mov ebx, dword ptr [ecx + 0x1054]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x6330c5: mov edx, dword ptr [eax + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(eax+0x1054u)));
  // 0x6330cb: imul ebx, dword ptr [ebp - 4]
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x6330cf: imul edx, dword ptr [ebp - 4]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x6330d3: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6330d6: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6330d8: add edx, dword ptr [eax + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(eax+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6330db: add ebx, dword ptr [ecx + 0x18]
  { uint32_t a=ebx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6330de: and dword ptr [ebp - 0xc], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x6330e2: cmp dword ptr [ebp - 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6330e6: jbe 0x633125
  if ((fa<=fb)) goto L_00633125;
L_006330e8:;
  // 0x6330e8: mov ecx, dword ptr [eax + 0x1064]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1064u)));
  // 0x6330ee: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6330f0: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6330f3: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x6330f5: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x6330f7: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x6330f9: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6330fb: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6330fe: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x633100: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x633103: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x633106: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x633108: add ebx, dword ptr [ecx + 0x1050]
  { uint32_t a=ebx, b=R32((uint32_t)(ecx+0x1050u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x63310e: add edx, dword ptr [eax + 0x1050]
  { uint32_t a=edx, b=R32((uint32_t)(eax+0x1050u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x633114: mov ecx, dword ptr [eax + 0x105c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x105cu)));
  // 0x63311a: inc dword ptr [ebp - 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x63311d: cmp dword ptr [ebp - 0xc], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633120: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x633123: jb 0x6330e8
  if ((fa<fb)) goto L_006330e8;
L_00633125:;
  // 0x633125: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x633128: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63312b: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x63312e: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x633131: cmp ecx, dword ptr [eax + 0x1060]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x1060u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633137: jb 0x6330ba
  if ((fa<fb)) goto L_006330ba;
L_00633139:;
  // 0x633139: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63313b: jmp 0x633142
  goto L_00633142;
L_0063313d:;
  // 0x63313d: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
L_00633142:;
  // 0x633142: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00633143:;
  // 0x633143: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x633144: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x633145: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x633146: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00633147(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x633147: mov eax, 0x689641
  eax=(uint32_t)(0x689641u);
  // 0x63314c: call 0x665c30
  esp-=4; W32(esp,0x633151u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x633151: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x633152: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x633153: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x633154: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x633156: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x633159: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x63315b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63315c: mov edi, dword ptr [eax + 0x1058]
  edi=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x633162: cmp edi, dword ptr [ecx + 0x1058]
  { uint32_t a=edi, b=R32((uint32_t)(ecx+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633168: jne 0x633224
  if ((fa!=fb)) goto L_00633224;
  // 0x63316e: mov edx, dword ptr [eax + 0x105c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x105cu)));
  // 0x633174: cmp edx, dword ptr [ecx + 0x105c]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x105cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63317a: jne 0x633224
  if ((fa!=fb)) goto L_00633224;
  // 0x633180: mov eax, dword ptr [eax + 0x1060]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1060u)));
  // 0x633186: cmp eax, dword ptr [ecx + 0x1060]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x1060u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63318c: jne 0x633224
  if ((fa!=fb)) goto L_00633224;
  // 0x633192: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x633194: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x633197: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633198: call 0x662062
  esp-=4; W32(esp,0x63319du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63319d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x63319f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6331a0: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
  // 0x6331a3: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6331a7: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6331a9: je 0x6331be
  if ((fr==0)) goto L_006331be;
  // 0x6331ab: push 0x626c04
  { uint32_t v=0x626c04u; esp-=4; W32(esp,v); }
  // 0x6331b0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6331b1: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6331b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6331b4: call 0x4142c0
  esp-=4; W32(esp,0x6331b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6331b9: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
  // 0x6331bc: jmp 0x6331c2
  goto L_006331c2;
L_006331be:;
  // 0x6331be: and dword ptr [ebp - 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
L_006331c2:;
  // 0x6331c2: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6331c6: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6331c8: cmp dword ptr [ebp - 0x10], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6331cb: je 0x633224
  if ((fa==fb)) goto L_00633224;
  // 0x6331cd: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6331d0: cmp dword ptr [eax + 0x1060], ebx
  { uint32_t a=R32((uint32_t)(eax+0x1060u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6331d6: jbe 0x633217
  if ((fa<=fb)) goto L_00633217;
  // 0x6331d8: mov eax, dword ptr [eax + 0x105c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x105cu)));
L_006331de:;
  // 0x6331de: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6331e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6331e2: jbe 0x63320b
  if ((fr==0)) goto L_0063320b;
L_006331e4:;
  // 0x6331e4: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x6331e7: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6331e9: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6331eb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6331ec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6331ed: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x6331f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6331f0: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x6331f3: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6331f6: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6331f8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6331f9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6331fa: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x6331fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6331fd: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x633200: mov eax, dword ptr [eax + 0x105c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x105cu)));
  // 0x633206: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x633207: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633209: jb 0x6331e4
  if ((fa<fb)) goto L_006331e4;
L_0063320b:;
  // 0x63320b: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x63320e: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63320f: cmp ebx, dword ptr [ecx + 0x1060]
  { uint32_t a=ebx, b=R32((uint32_t)(ecx+0x1060u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633215: jb 0x6331de
  if ((fa<fb)) goto L_006331de;
L_00633217:;
  // 0x633217: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x63321a: call 0x66205d
  esp-=4; W32(esp,0x63321fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63321f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633220: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x633222: jmp 0x633229
  goto L_00633229;
L_00633224:;
  // 0x633224: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
L_00633229:;
  // 0x633229: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63322c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63322d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63322e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63322f: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x633236: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x633237: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00633238(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x633238: mov eax, 0x68965f
  eax=(uint32_t)(0x68965fu);
  // 0x63323d: call 0x665c30
  esp-=4; W32(esp,0x633242u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x633242: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x633245: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x633246: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x633248: cmp byte ptr [esi + 8], 1
  { uint32_t a=R8((uint32_t)(esi+0x8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63324c: je 0x633258
  if ((fa==fb)) goto L_00633258;
  // 0x63324e: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x633253: jmp 0x63342d
  goto L_0063342d;
L_00633258:;
  // 0x633258: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x63325b: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x63325d: mov edx, dword ptr [eax + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x633263: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x633264: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633265: mov edi, dword ptr [ecx + 0x1058]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x63326b: cmp edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63326d: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x633270: ja 0x633275
  if ((fa>fb)) goto L_00633275;
  // 0x633272: mov dword ptr [ebp - 0x18], edi
  W32((uint32_t)(ebp+0xffffffe8u),edi);
L_00633275:;
  // 0x633275: mov edx, dword ptr [eax + 0x105c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x105cu)));
  // 0x63327b: mov edi, dword ptr [ecx + 0x105c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x105cu)));
  // 0x633281: cmp edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633283: mov dword ptr [ebp - 0x20], edx
  W32((uint32_t)(ebp+0xffffffe0u),edx);
  // 0x633286: jb 0x63328b
  if ((fa<fb)) goto L_0063328b;
  // 0x633288: mov dword ptr [ebp - 0x20], edi
  W32((uint32_t)(ebp+0xffffffe0u),edi);
L_0063328b:;
  // 0x63328b: mov eax, dword ptr [eax + 0x1060]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1060u)));
  // 0x633291: mov ecx, dword ptr [ecx + 0x1060]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x1060u)));
  // 0x633297: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633299: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x63329c: jb 0x6332a1
  if ((fa<fb)) goto L_006332a1;
  // 0x63329e: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
L_006332a1:;
  // 0x6332a1: mov edi, dword ptr [ebp - 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x6332a4: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6332a7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6332a8: call 0x662062
  esp-=4; W32(esp,0x6332adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6332ad: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6332ae: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x6332b1: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6332b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6332b7: mov ebx, 0x626c04
  ebx=(uint32_t)(0x626c04u);
  // 0x6332bc: je 0x6332d2
  if ((fr==0)) goto L_006332d2;
  // 0x6332be: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6332bf: push dword ptr [ebp - 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,v); }
  // 0x6332c2: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6332c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6332c5: call 0x4142c0
  esp-=4; W32(esp,0x6332cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6332ca: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6332cd: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x6332d0: jmp 0x6332d6
  goto L_006332d6;
L_006332d2:;
  // 0x6332d2: and dword ptr [ebp - 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
L_006332d6:;
  // 0x6332d6: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6332da: cmp dword ptr [ebp - 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6332de: jne 0x6332ea
  if ((fa!=fb)) goto L_006332ea;
  // 0x6332e0: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x6332e5: jmp 0x63342b
  goto L_0063342b;
L_006332ea:;
  // 0x6332ea: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6332ed: mov eax, dword ptr [eax + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x6332f3: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x6332f6: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6332f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6332fa: call 0x662062
  esp-=4; W32(esp,0x6332ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6332ff: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633300: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x633303: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x633305: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x63330c: je 0x633322
  if ((fr==0)) goto L_00633322;
  // 0x63330e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63330f: push dword ptr [ebp - 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,v); }
  // 0x633312: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x633314: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633315: call 0x4142c0
  esp-=4; W32(esp,0x63331au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63331a: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63331d: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x633320: jmp 0x633326
  goto L_00633326;
L_00633322:;
  // 0x633322: and dword ptr [ebp - 0x18], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
L_00633326:;
  // 0x633326: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63332a: cmp dword ptr [ebp - 0x18], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63332e: jne 0x633342
  if ((fa!=fb)) goto L_00633342;
  // 0x633330: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x633333: call 0x66205d
  esp-=4; W32(esp,0x633338u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x633338: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x63333d: jmp 0x63342a
  goto L_0063342a;
L_00633342:;
  // 0x633342: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x633344: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x633347: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x633349: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63334c: mov ebx, dword ptr [ebp - 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x63334f: and dword ptr [ebp - 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x633353: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x633355: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x633357: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x633359: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63335c: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x63335e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x633361: mov ecx, dword ptr [eax + 0x1058]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x633367: mov edi, dword ptr [ebp - 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x63336a: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63336d: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x63336f: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x633372: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x633374: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x633376: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x633378: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63337b: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63337d: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x63337f: jbe 0x6333dc
  if ((cf|zf)) goto L_006333dc;
L_00633381:;
  // 0x633381: mov ebx, dword ptr [ebp - 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x633384: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x633386: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x633388: jbe 0x6333ac
  if ((fr==0)) goto L_006333ac;
L_0063338a:;
  // 0x63338a: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x63338d: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x63338f: push dword ptr [ebp - 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffecu)); esp-=4; W32(esp,v); }
  // 0x633392: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x633394: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633395: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x633398u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x633398: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x63339b: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x63339e: push dword ptr [ebp - 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffecu)); esp-=4; W32(esp,v); }
  // 0x6333a1: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6333a3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6333a4: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x6333a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6333a7: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6333a8: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6333aa: jb 0x63338a
  if ((fa<fb)) goto L_0063338a;
L_006333ac:;
  // 0x6333ac: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6333af: cmp ebx, dword ptr [ecx + 0x105c]
  { uint32_t a=ebx, b=R32((uint32_t)(ecx+0x105cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6333b5: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x6333b7: jae 0x6333d1
  if ((fa>=fb)) goto L_006333d1;
L_006333b9:;
  // 0x6333b9: push dword ptr [ebp - 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,v); }
  // 0x6333bc: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6333be: push dword ptr [ebp - 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffecu)); esp-=4; W32(esp,v); }
  // 0x6333c1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6333c2: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x6333c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6333c5: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6333c8: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6333c9: cmp edi, dword ptr [ecx + 0x105c]
  { uint32_t a=edi, b=R32((uint32_t)(ecx+0x105cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6333cf: jb 0x6333b9
  if ((fa<fb)) goto L_006333b9;
L_006333d1:;
  // 0x6333d1: mov ebx, dword ptr [ebp - 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x6333d4: inc dword ptr [ebp - 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffecu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x6333d7: cmp dword ptr [ebp - 0x14], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6333da: jb 0x633381
  if ((fa<fb)) goto L_00633381;
L_006333dc:;
  // 0x6333dc: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6333df: cmp ebx, dword ptr [ecx + 0x1060]
  { uint32_t a=ebx, b=R32((uint32_t)(ecx+0x1060u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6333e5: jae 0x633417
  if ((fa>=fb)) goto L_00633417;
  // 0x6333e7: mov eax, dword ptr [ecx + 0x105c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x105cu)));
L_006333ed:;
  // 0x6333ed: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6333ef: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6333f1: jbe 0x63340b
  if ((fr==0)) goto L_0063340b;
L_006333f3:;
  // 0x6333f3: push dword ptr [ebp - 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,v); }
  // 0x6333f6: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6333f8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6333f9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6333fa: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x6333fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6333fd: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x633400: mov eax, dword ptr [ecx + 0x105c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x105cu)));
  // 0x633406: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x633407: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633409: jb 0x6333f3
  if ((fa<fb)) goto L_006333f3;
L_0063340b:;
  // 0x63340b: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x63340e: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63340f: cmp ebx, dword ptr [ecx + 0x1060]
  { uint32_t a=ebx, b=R32((uint32_t)(ecx+0x1060u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633415: jb 0x6333ed
  if ((fa<fb)) goto L_006333ed;
L_00633417:;
  // 0x633417: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x63341a: call 0x66205d
  esp-=4; W32(esp,0x63341fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63341f: push dword ptr [ebp - 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,v); }
  // 0x633422: call 0x66205d
  esp-=4; W32(esp,0x633427u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x633427: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633428: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063342a:;
  // 0x63342a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063342b:;
  // 0x63342b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63342c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0063342d:;
  // 0x63342d: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x633430: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x633431: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x633438: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x633439: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063343a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63343a: mov eax, 0x68967d
  eax=(uint32_t)(0x68967du);
  // 0x63343f: call 0x665c30
  esp-=4; W32(esp,0x633444u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x633444: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x633447: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x633448: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x63344a: cmp byte ptr [ebx + 8], 2
  { uint32_t a=R8((uint32_t)(ebx+0x8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63344e: je 0x63345a
  if ((fa==fb)) goto L_0063345a;
  // 0x633450: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x633455: jmp 0x633631
  goto L_00633631;
L_0063345a:;
  // 0x63345a: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x63345c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63345d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63345e: mov edi, dword ptr [eax + 0x1058]
  edi=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x633464: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x633466: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x633469: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63346a: call 0x662062
  esp-=4; W32(esp,0x63346fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63346f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633470: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x633473: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x633477: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x633479: mov esi, 0x626c04
  esi=(uint32_t)(0x626c04u);
  // 0x63347e: je 0x633492
  if ((fr==0)) goto L_00633492;
  // 0x633480: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x633481: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633482: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x633484: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633485: call 0x4142c0
  esp-=4; W32(esp,0x63348au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63348a: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x63348d: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x633490: jmp 0x633496
  goto L_00633496;
L_00633492:;
  // 0x633492: and dword ptr [ebp - 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
L_00633496:;
  // 0x633496: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63349a: cmp dword ptr [ebp - 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63349e: jne 0x6334aa
  if ((fa!=fb)) goto L_006334aa;
  // 0x6334a0: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x6334a5: jmp 0x63362f
  goto L_0063362f;
L_006334aa:;
  // 0x6334aa: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6334ad: mov edi, dword ptr [eax + 0x1058]
  edi=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x6334b3: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6334b5: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6334b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6334b9: call 0x662062
  esp-=4; W32(esp,0x6334beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6334be: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6334bf: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x6334c2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6334c4: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x6334cb: je 0x6334df
  if ((fr==0)) goto L_006334df;
  // 0x6334cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6334ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6334cf: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6334d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6334d2: call 0x4142c0
  esp-=4; W32(esp,0x6334d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6334d7: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x6334da: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x6334dd: jmp 0x6334e3
  goto L_006334e3;
L_006334df:;
  // 0x6334df: and dword ptr [ebp - 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
L_006334e3:;
  // 0x6334e3: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6334e7: cmp dword ptr [ebp - 0x14], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6334eb: jne 0x6334ff
  if ((fa!=fb)) goto L_006334ff;
  // 0x6334ed: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x6334f0: call 0x66205d
  esp-=4; W32(esp,0x6334f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6334f5: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x6334fa: jmp 0x63362e
  goto L_0063362e;
L_006334ff:;
  // 0x6334ff: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633501: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633504: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x63350a: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63350d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63350f: div dword ptr [esi + 0x1058]
  { uint32_t d=R32((uint32_t)(esi+0x1058u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x63350fu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x633515: mov edi, dword ptr [esi + 0x105c]
  edi=(uint32_t)(R32((uint32_t)(esi+0x105cu)));
  // 0x63351b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63351d: mov esi, dword ptr [esi + 0x1060]
  esi=(uint32_t)(R32((uint32_t)(esi+0x1060u)));
  // 0x633523: and dword ptr [ebp - 0x28], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffd8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd8u),r); }
  // 0x633527: and dword ptr [ebp - 0x1c], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x63352b: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
  // 0x63352e: mov eax, dword ptr [ecx + 0x105c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x105cu)));
  // 0x633534: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x633537: div edi
  { uint32_t d=edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x633537u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x633539: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63353b: mov dword ptr [ebp - 0x38], eax
  W32((uint32_t)(ebp+0xffffffc8u),eax);
  // 0x63353e: mov eax, dword ptr [ecx + 0x1060]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1060u)));
  // 0x633544: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x633547: div esi
  { uint32_t d=esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x633547u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x633549: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63354b: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x63354e: jbe 0x63361b
  if ((fr==0)) goto L_0063361b;
L_00633554:;
  // 0x633554: or dword ptr [ebp - 0x2c], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xffffffd4u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd4u),r); }
  // 0x633558: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63355a: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63355c: mov dword ptr [ebp - 0x30], esi
  W32((uint32_t)(ebp+0xffffffd0u),esi);
  // 0x63355f: mov dword ptr [ebp - 0x18], esi
  W32((uint32_t)(ebp+0xffffffe8u),esi);
  // 0x633562: jbe 0x633600
  if ((fa<=fb)) goto L_00633600;
L_00633568:;
  // 0x633568: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x63356b: and dword ptr [ebp - 0x20], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); }
  // 0x63356f: and dword ptr [ebp - 0x24], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffdcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x633573: xor eax, esi
  { uint32_t r=eax^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x633575: test eax, 0xffff0000
  { uint32_t r=eax&0xffff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63357a: je 0x633596
  if ((fr==0)) goto L_00633596;
  // 0x63357c: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x63357f: mov edx, dword ptr [ebp - 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x633582: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633584: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x633586: shr edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x633589: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63358a: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x63358c: shr edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x63358f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x633590: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x633593u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x633593: mov dword ptr [ebp - 0x2c], esi
  W32((uint32_t)(ebp+0xffffffd4u),esi);
L_00633596:;
  // 0x633596: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633599: cmp dword ptr [eax + 0x1058], 0
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6335a0: jbe 0x6335d1
  if ((fa<=fb)) goto L_006335d1;
  // 0x6335a2: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
L_006335a5:;
  // 0x6335a5: mov esi, dword ptr [ebp - 0x20]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x6335a8: mov ecx, dword ptr [ebp - 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x6335ab: add dword ptr [ebp - 0x20], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe0u),r); }
  // 0x6335ae: shr esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x6335b1: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x6335b4: add esi, dword ptr [ebp - 0x10]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6335b7: inc dword ptr [ebp - 0x24]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffdcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x6335ba: mov edx, dword ptr [ebp - 0x24]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x6335bd: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6335bf: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6335c0: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6335c1: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6335c2: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6335c3: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6335c6: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6335c9: cmp edx, dword ptr [ecx + 0x1058]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6335cf: jb 0x6335a5
  if ((fa<fb)) goto L_006335a5;
L_006335d1:;
  // 0x6335d1: push dword ptr [ebp - 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffecu)); esp-=4; W32(esp,v); }
  // 0x6335d4: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6335d7: push dword ptr [ebp - 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x6335da: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6335dc: push dword ptr [ebp - 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,v); }
  // 0x6335df: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x6335e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6335e2: mov esi, dword ptr [ebp - 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x6335e5: add esi, dword ptr [ebp - 0x38]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0xffffffc8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6335e8: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6335eb: inc dword ptr [ebp - 0x18]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x6335ee: mov edi, dword ptr [eax + 0x105c]
  edi=(uint32_t)(R32((uint32_t)(eax+0x105cu)));
  // 0x6335f4: cmp dword ptr [ebp - 0x18], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6335f7: mov dword ptr [ebp - 0x30], esi
  W32((uint32_t)(ebp+0xffffffd0u),esi);
  // 0x6335fa: jb 0x633568
  if ((fa<fb)) goto L_00633568;
L_00633600:;
  // 0x633600: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x633603: add dword ptr [ebp - 0x28], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffd8u),r); }
  // 0x633606: inc dword ptr [ebp - 0x1c]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x633609: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x63360c: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x63360f: cmp ecx, dword ptr [eax + 0x1060]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x1060u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633615: jb 0x633554
  if ((fa<fb)) goto L_00633554;
L_0063361b:;
  // 0x63361b: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x63361e: call 0x66205d
  esp-=4; W32(esp,0x633623u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x633623: push dword ptr [ebp - 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffecu)); esp-=4; W32(esp,v); }
  // 0x633626: call 0x66205d
  esp-=4; W32(esp,0x63362bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63362b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63362c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063362e:;
  // 0x63362e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063362f:;
  // 0x63362f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x633630: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00633631:;
  // 0x633631: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x633634: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x633635: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x63363c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63363d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063363e(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63363e: mov eax, 0x6896a5
  eax=(uint32_t)(0x6896a5u);
  // 0x633643: call 0x665c30
  esp-=4; W32(esp,0x633648u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633648: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63364b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63364c: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x63364e: cmp byte ptr [ebx + 8], 5
  { uint32_t a=R8((uint32_t)(ebx+0x8u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633652: je 0x63365e
  if ((fa==fb)) goto L_0063365e;
  // 0x633654: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x633659: jmp 0x633a34
  goto L_00633a34;
L_0063365e:;
  // 0x63365e: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633660: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x633666: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633669: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63366a: mov esi, dword ptr [edx + 0x1058]
  esi=(uint32_t)(R32((uint32_t)(edx+0x1058u)));
  // 0x633670: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633671: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x633673: shr edi, 1
  { uint32_t n=0x1u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x633675: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633677: je 0x63368a
  if ((fa==fb)) goto L_0063368a;
  // 0x633679: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63367c: jne 0x633a2d
  if ((fa!=fb)) goto L_00633a2d;
  // 0x633682: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633684: jne 0x633a2d
  if ((fa!=fb)) goto L_00633a2d;
L_0063368a:;
  // 0x63368a: mov edi, dword ptr [ecx + 0x105c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x105cu)));
  // 0x633690: mov esi, dword ptr [edx + 0x105c]
  esi=(uint32_t)(R32((uint32_t)(edx+0x105cu)));
  // 0x633696: shr edi, 1
  { uint32_t n=0x1u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x633698: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63369a: je 0x6336b1
  if ((fa==fb)) goto L_006336b1;
  // 0x63369c: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63369f: jne 0x633a2d
  if ((fa!=fb)) goto L_00633a2d;
  // 0x6336a5: cmp dword ptr [ecx + 0x105c], esi
  { uint32_t a=R32((uint32_t)(ecx+0x105cu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6336ab: jne 0x633a2d
  if ((fa!=fb)) goto L_00633a2d;
L_006336b1:;
  // 0x6336b1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6336b3: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6336b4: cmp dword ptr [edx + 0x1060], esi
  { uint32_t a=R32((uint32_t)(edx+0x1060u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6336ba: jne 0x633a2d
  if ((fa!=fb)) goto L_00633a2d;
  // 0x6336c0: cmp dword ptr [ecx + 0x1060], esi
  { uint32_t a=R32((uint32_t)(ecx+0x1060u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6336c6: jne 0x633a2d
  if ((fa!=fb)) goto L_00633a2d;
  // 0x6336cc: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6336ce: jbe 0x6336eb
  if ((fa<=fb)) goto L_006336eb;
  // 0x6336d0: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6336d2: je 0x6336eb
  if ((fr==0)) goto L_006336eb;
  // 0x6336d4: and eax, 0xfffffffe
  { uint32_t r=eax&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6336d7: mov dword ptr [ecx + 0x1058], eax
  W32((uint32_t)(ecx+0x1058u),eax);
  // 0x6336dd: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6336df: mov ecx, dword ptr [eax + 0x1068]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1068u)));
  // 0x6336e5: sub dword ptr [eax + 0x1064], ecx
  { uint32_t a=R32((uint32_t)(eax+0x1064u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax+0x1064u),r); }
L_006336eb:;
  // 0x6336eb: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6336ed: lea ecx, [eax + 0x105c]
  ecx=(uint32_t)((uint32_t)(eax+0x105cu));
  // 0x6336f3: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6336f5: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6336f7: jbe 0x6336fe
  if ((fa<=fb)) goto L_006336fe;
  // 0x6336f9: and eax, 0xfffffffe
  { uint32_t r=eax&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6336fc: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_006336fe:;
  // 0x6336fe: test byte ptr [ebx + 0xa], 8
  { uint32_t r=R8((uint32_t)(ebx+0xau))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x633702: jne 0x6337dd
  if ((fr!=0)) goto L_006337dd;
  // 0x633708: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x63370a: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x63370d: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633710: cmp ecx, dword ptr [edx + 4]
  { uint32_t a=ecx, b=R32((uint32_t)(edx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633713: jne 0x6337dd
  if ((fa!=fb)) goto L_006337dd;
  // 0x633719: cmp dword ptr [eax + 0x1058], 2
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633720: jb 0x6337dd
  if ((fa<fb)) goto L_006337dd;
  // 0x633726: cmp dword ptr [eax + 0x105c], 2
  { uint32_t a=R32((uint32_t)(eax+0x105cu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63372d: jb 0x6337dd
  if ((fa<fb)) goto L_006337dd;
  // 0x633733: cmp ecx, 0x1c
  { uint32_t a=ecx, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633736: jg 0x63378c
  if (((int32_t)fa>(int32_t)fb)) goto L_0063378c;
  // 0x633738: je 0x6337b9
  if ((fa==fb)) goto L_006337b9;
  // 0x63373a: sub ecx, 0x14
  { uint32_t a=ecx, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63373d: cmp ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633740: ja 0x6337dd
  if ((fa>fb)) goto L_006337dd;
  // 0x633746: jmp dword ptr [ecx*4 + 0x633a41]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x633a41u)); switch (t) { case 0x63374du: goto L_0063374d; case 0x633756u: goto L_00633756; case 0x63375fu: goto L_0063375f; case 0x633768u: goto L_00633768; case 0x633771u: goto L_00633771; case 0x63377au: goto L_0063377a; case 0x633783u: goto L_00633783; case 0x6337ddu: goto L_006337dd; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0063374d:;
  // 0x63374d: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63374f: call 0x63209a
  esp-=4; W32(esp,0x633754u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063209a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633754: jmp 0x6337d2
  goto L_006337d2;
L_00633756:;
  // 0x633756: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x633758: call 0x632350
  esp-=4; W32(esp,0x63375du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00632350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63375d: jmp 0x6337d2
  goto L_006337d2;
L_0063375f:;
  // 0x63375f: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x633761: call 0x632381
  esp-=4; W32(esp,0x633766u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00632381(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633766: jmp 0x6337d2
  goto L_006337d2;
L_00633768:;
  // 0x633768: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63376a: call 0x632529
  esp-=4; W32(esp,0x63376fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00632529(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63376f: jmp 0x6337d2
  goto L_006337d2;
L_00633771:;
  // 0x633771: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x633773: call 0x63264d
  esp-=4; W32(esp,0x633778u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063264d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633778: jmp 0x6337d2
  goto L_006337d2;
L_0063377a:;
  // 0x63377a: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63377c: call 0x63279c
  esp-=4; W32(esp,0x633781u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063279c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633781: jmp 0x6337d2
  goto L_006337d2;
L_00633783:;
  // 0x633783: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x633785: call 0x6328ef
  esp-=4; W32(esp,0x63378au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006328ef(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63378a: jmp 0x6337d2
  goto L_006337d2;
L_0063378c:;
  // 0x63378c: sub ecx, 0x1d
  { uint32_t a=ecx, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63378f: je 0x6337cb
  if ((fa==fb)) goto L_006337cb;
  // 0x633791: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x633792: je 0x6337c2
  if (zf) goto L_006337c2;
  // 0x633794: sub ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633797: je 0x6337dd
  if ((fa==fb)) goto L_006337dd;
  // 0x633799: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63379a: je 0x6337dd
  if (zf) goto L_006337dd;
  // 0x63379c: sub ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63379f: je 0x6337b9
  if ((fa==fb)) goto L_006337b9;
  // 0x6337a1: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6337a2: je 0x6337b0
  if (zf) goto L_006337b0;
  // 0x6337a4: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6337a5: jne 0x6337dd
  if (!zf) goto L_006337dd;
  // 0x6337a7: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x6337a9: call 0x632e8e
  esp-=4; W32(esp,0x6337aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00632e8e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6337ae: jmp 0x6337d2
  goto L_006337d2;
L_006337b0:;
  // 0x6337b0: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x6337b2: call 0x632d42
  esp-=4; W32(esp,0x6337b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00632d42(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6337b7: jmp 0x6337d2
  goto L_006337d2;
L_006337b9:;
  // 0x6337b9: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x6337bb: call 0x632a2e
  esp-=4; W32(esp,0x6337c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00632a2e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6337c0: jmp 0x6337d2
  goto L_006337d2;
L_006337c2:;
  // 0x6337c2: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x6337c4: call 0x632c15
  esp-=4; W32(esp,0x6337c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00632c15(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6337c9: jmp 0x6337d2
  goto L_006337d2;
L_006337cb:;
  // 0x6337cb: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x6337cd: call 0x632ac9
  esp-=4; W32(esp,0x6337d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00632ac9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_006337d2:;
  // 0x6337d2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6337d4: jl 0x6337dd
  if ((((fr>>31)&1u))) goto L_006337dd;
  // 0x6337d6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6337d8: jmp 0x633a32
  goto L_00633a32;
L_006337dd:;
  // 0x6337dd: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6337e0: mov esi, dword ptr [eax + 0x1058]
  esi=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x6337e6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6337e8: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6337eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6337ec: call 0x662062
  esp-=4; W32(esp,0x6337f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6337f1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6337f2: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x6337f5: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6337f9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6337fb: mov edi, 0x626c04
  edi=(uint32_t)(0x626c04u);
  // 0x633800: je 0x633814
  if ((fr==0)) goto L_00633814;
  // 0x633802: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633803: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x633804: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x633806: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633807: call 0x4142c0
  esp-=4; W32(esp,0x63380cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63380c: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x63380f: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x633812: jmp 0x633818
  goto L_00633818;
L_00633814:;
  // 0x633814: and dword ptr [ebp - 0x1c], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
L_00633818:;
  // 0x633818: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63381c: cmp dword ptr [ebp - 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633820: jne 0x63382c
  if ((fa!=fb)) goto L_0063382c;
  // 0x633822: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x633827: jmp 0x633a32
  goto L_00633a32;
L_0063382c:;
  // 0x63382c: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x63382e: cmp dword ptr [eax + 0x105c], 1
  { uint32_t a=R32((uint32_t)(eax+0x105cu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633835: mov esi, dword ptr [eax + 0x1058]
  esi=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x63383b: jne 0x633874
  if ((fa!=fb)) goto L_00633874;
  // 0x63383d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63383f: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x633842: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633843: call 0x662062
  esp-=4; W32(esp,0x633848u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633848: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633849: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x63384c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63384e: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x633855: je 0x633866
  if ((fr==0)) goto L_00633866;
  // 0x633857: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633858: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x633859: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x63385b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63385c: call 0x4142c0
  esp-=4; W32(esp,0x633861u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633861: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x633864: jmp 0x633868
  goto L_00633868;
L_00633866:;
  // 0x633866: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00633868:;
  // 0x633868: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63386c: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x63386f: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x633872: jmp 0x6338b8
  goto L_006338b8;
L_00633874:;
  // 0x633874: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x633876: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x633878: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63387b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63387c: call 0x662062
  esp-=4; W32(esp,0x633881u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633881: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633882: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x633885: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x633887: mov dword ptr [ebp - 4], 2
  W32((uint32_t)(ebp+0xfffffffcu),0x2u);
  // 0x63388e: je 0x63389f
  if ((fr==0)) goto L_0063389f;
  // 0x633890: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633891: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x633892: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x633894: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633895: call 0x4142c0
  esp-=4; W32(esp,0x63389au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63389a: mov ecx, dword ptr [ebp - 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x63389d: jmp 0x6338a1
  goto L_006338a1;
L_0063389f:;
  // 0x63389f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_006338a1:;
  // 0x6338a1: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6338a3: mov eax, dword ptr [eax + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x6338a9: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6338ad: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6338b0: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
  // 0x6338b3: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x6338b6: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_006338b8:;
  // 0x6338b8: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x6338bb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6338bd: cmp dword ptr [ebp - 0x24], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6338c0: jne 0x6338cc
  if ((fa!=fb)) goto L_006338cc;
  // 0x6338c2: mov esi, 0x8007000e
  esi=(uint32_t)(0x8007000eu);
  // 0x6338c7: jmp 0x633a20
  goto L_00633a20;
L_006338cc:;
  // 0x6338cc: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6338ce: cmp dword ptr [ecx + 0x1058], 1
  { uint32_t a=R32((uint32_t)(ecx+0x1058u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6338d5: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6338d8: jne 0x6338e2
  if ((fa!=fb)) goto L_006338e2;
  // 0x6338da: mov dword ptr [ebp - 0x28], ecx
  W32((uint32_t)(ebp+0xffffffd8u),ecx);
  // 0x6338dd: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6338e0: jmp 0x6338ee
  goto L_006338ee;
L_006338e2:;
  // 0x6338e2: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6338e5: mov dword ptr [ebp - 0x28], ecx
  W32((uint32_t)(ebp+0xffffffd8u),ecx);
  // 0x6338e8: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6338eb: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_006338ee:;
  // 0x6338ee: mov dword ptr [ebp - 0x2c], ecx
  W32((uint32_t)(ebp+0xffffffd4u),ecx);
  // 0x6338f1: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6338f4: cmp dword ptr [ecx + 0x105c], eax
  { uint32_t a=R32((uint32_t)(ecx+0x105cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6338fa: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x6338fd: jbe 0x633a15
  if ((fa<=fb)) goto L_00633a15;
L_00633903:;
  // 0x633903: mov edi, dword ptr [ebp - 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x633906: mov esi, dword ptr [ebp - 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x633909: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x63390b: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x63390d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63390e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x633910: add esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x633912: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x633913: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x633916u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x633916: cmp dword ptr [ebp - 0x10], edi
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633919: je 0x633929
  if ((fa==fb)) goto L_00633929;
  // 0x63391b: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x63391e: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633920: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x633922: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x633924: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x633925: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x633926: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x633929u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00633929:;
  // 0x633929: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x63392c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63392e: cmp dword ptr [eax + 0x1058], edx
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633934: jbe 0x6339f0
  if ((fa<=fb)) goto L_006339f0;
  // 0x63393a: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x63393d: fld dword ptr [0x68f030]
  y1=((double)rt_f32(R32((uint32_t)(0x68f030u))));
  // 0x633943: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
L_00633946:;
  // 0x633946: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x633949: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63394c: lea esi, [edx + edx]
  esi=(uint32_t)((uint32_t)(edx+edx));
  // 0x63394f: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x633952: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x633954: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x633956: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633958: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2+v; }
  // 0x63395a: mov edi, dword ptr [ebp - 0x20]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x63395d: fld dword ptr [eax + 4]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x633960: add dword ptr [ebp - 0x20], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe0u),r); }
  // 0x633964: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y3=y3+v; }
  // 0x633967: fld dword ptr [eax + 8]
  y4=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x63396a: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y4=y4+v; }
  // 0x63396d: fstp dword ptr [ebp - 0x44]
  W32((uint32_t)(ebp+0xffffffbcu), rt_u32f((float)y4)); (void)0;
  // 0x633970: fld dword ptr [eax + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x633973: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x633976: fadd dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y4=y4+v; }
  // 0x633979: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63397b: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y4)); (void)0;
  // 0x63397e: fld st(1)
  { double v=y2; y4=(v); }
  // 0x633980: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y4=y4+v; }
  // 0x633982: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)y4)); (void)0;
  // 0x633985: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y3=y3+v; }
  // 0x633988: fstp st(1)
  y2=y3; (void)0;
  // 0x63398a: fld dword ptr [ebp - 0x44]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x63398d: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y3=y3+v; }
  // 0x633990: fld dword ptr [ebp - 0x40]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x633993: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y4=y4+v; }
  // 0x633996: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x633999: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63399b: lea esi, [ebp - 0x3c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x63399e: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y4)); (void)0;
  // 0x6339a1: fld dword ptr [ebp - 0x5c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))));
  // 0x6339a4: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6339a5: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y4=y4+v; }
  // 0x6339a7: fstp dword ptr [ebp - 0x6c]
  W32((uint32_t)(ebp+0xffffff94u), rt_u32f((float)y4)); (void)0;
  // 0x6339aa: fld st(1)
  { double v=y2; y4=(v); }
  // 0x6339ac: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y4=y4+v; }
  // 0x6339af: fstp dword ptr [ebp - 0x68]
  W32((uint32_t)(ebp+0xffffff98u), rt_u32f((float)y4)); (void)0;
  // 0x6339b2: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y3=y3+v; }
  // 0x6339b5: fstp st(1)
  y2=y3; (void)0;
  // 0x6339b7: fld dword ptr [ebp - 0x50]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))));
  // 0x6339ba: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y3=y3+v; }
  // 0x6339bd: fld dword ptr [ebp - 0x6c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff94u))));
  // 0x6339c0: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x6339c2: fstp dword ptr [ebp - 0x3c]
  W32((uint32_t)(ebp+0xffffffc4u), rt_u32f((float)y4)); (void)0;
  // 0x6339c5: fld dword ptr [ebp - 0x68]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff98u))));
  // 0x6339c8: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x6339ca: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y4)); (void)0;
  // 0x6339cd: fld st(1)
  { double v=y2; y4=(v); }
  // 0x6339cf: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x6339d1: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y4)); (void)0;
  // 0x6339d4: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x6339d6: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y3)); (void)0;
  // 0x6339d9: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6339da: fstp st(0)
  y2=y2; (void)0;
  // 0x6339dc: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6339dd: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6339de: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6339df: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6339e2: cmp edx, dword ptr [eax + 0x1058]
  { uint32_t a=edx, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6339e8: jb 0x633946
  if ((fa<fb)) goto L_00633946;
  // 0x6339ee: fstp st(0)
  y1=y1; (void)0;
L_006339f0:;
  // 0x6339f0: push dword ptr [ebp - 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x6339f3: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6339f6: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6339f8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6339fa: push dword ptr [ebp - 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,v); }
  // 0x6339fd: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x633a00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x633a00: inc dword ptr [ebp - 0x18]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x633a03: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633a06: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x633a09: cmp ecx, dword ptr [eax + 0x105c]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x105cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633a0f: jb 0x633903
  if ((fa<fb)) goto L_00633903;
L_00633a15:;
  // 0x633a15: push dword ptr [ebp - 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffdcu)); esp-=4; W32(esp,v); }
  // 0x633a18: call 0x66205d
  esp-=4; W32(esp,0x633a1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633a1d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633a1e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00633a20:;
  // 0x633a20: push dword ptr [ebp - 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x633a23: call 0x66205d
  esp-=4; W32(esp,0x633a28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633a28: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633a29: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x633a2b: jmp 0x633a32
  goto L_00633a32;
L_00633a2d:;
  // 0x633a2d: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
L_00633a32:;
  // 0x633a32: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x633a33: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00633a34:;
  // 0x633a34: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x633a37: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x633a38: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x633a3f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x633a40: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00633a61(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x633a61: mov eax, 0x6896cd
  eax=(uint32_t)(0x6896cdu);
  // 0x633a66: call 0x665c30
  esp-=4; W32(esp,0x633a6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633a6b: sub esp, 0xb8
  { uint32_t a=esp, b=0xb8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x633a71: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x633a72: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x633a74: cmp byte ptr [ebx + 8], 5
  { uint32_t a=R8((uint32_t)(ebx+0x8u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633a78: je 0x633a84
  if ((fa==fb)) goto L_00633a84;
  // 0x633a7a: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x633a7f: jmp 0x633ee6
  goto L_00633ee6;
L_00633a84:;
  // 0x633a84: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633a86: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x633a8c: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633a8f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x633a90: mov esi, dword ptr [edx + 0x1058]
  esi=(uint32_t)(R32((uint32_t)(edx+0x1058u)));
  // 0x633a96: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633a97: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x633a99: shr edi, 1
  { uint32_t n=0x1u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x633a9b: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633a9d: je 0x633ab2
  if ((fa==fb)) goto L_00633ab2;
  // 0x633a9f: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633aa2: jne 0x633aa8
  if ((fa!=fb)) goto L_00633aa8;
  // 0x633aa4: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633aa6: je 0x633ab2
  if ((fa==fb)) goto L_00633ab2;
L_00633aa8:;
  // 0x633aa8: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x633aad: jmp 0x633ee4
  goto L_00633ee4;
L_00633ab2:;
  // 0x633ab2: mov edi, dword ptr [ecx + 0x105c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x105cu)));
  // 0x633ab8: mov esi, dword ptr [edx + 0x105c]
  esi=(uint32_t)(R32((uint32_t)(edx+0x105cu)));
  // 0x633abe: shr edi, 1
  { uint32_t n=0x1u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x633ac0: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633ac2: je 0x633ad1
  if ((fa==fb)) goto L_00633ad1;
  // 0x633ac4: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633ac7: jne 0x633aa8
  if ((fa!=fb)) goto L_00633aa8;
  // 0x633ac9: cmp dword ptr [ecx + 0x105c], esi
  { uint32_t a=R32((uint32_t)(ecx+0x105cu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633acf: jne 0x633aa8
  if ((fa!=fb)) goto L_00633aa8;
L_00633ad1:;
  // 0x633ad1: mov esi, dword ptr [ecx + 0x1060]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x1060u)));
  // 0x633ad7: shr esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x633ad9: cmp dword ptr [edx + 0x1060], esi
  { uint32_t a=R32((uint32_t)(edx+0x1060u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633adf: jne 0x633aa8
  if ((fa!=fb)) goto L_00633aa8;
  // 0x633ae1: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633ae4: jbe 0x633b01
  if ((fa<=fb)) goto L_00633b01;
  // 0x633ae6: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x633ae8: je 0x633b01
  if ((fr==0)) goto L_00633b01;
  // 0x633aea: and eax, 0xfffffffe
  { uint32_t r=eax&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x633aed: mov dword ptr [ecx + 0x1058], eax
  W32((uint32_t)(ecx+0x1058u),eax);
  // 0x633af3: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633af5: mov ecx, dword ptr [eax + 0x1068]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1068u)));
  // 0x633afb: sub dword ptr [eax + 0x1064], ecx
  { uint32_t a=R32((uint32_t)(eax+0x1064u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax+0x1064u),r); }
L_00633b01:;
  // 0x633b01: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633b03: lea ecx, [eax + 0x105c]
  ecx=(uint32_t)((uint32_t)(eax+0x105cu));
  // 0x633b09: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x633b0b: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633b0e: jbe 0x633b15
  if ((fa<=fb)) goto L_00633b15;
  // 0x633b10: and eax, 0xfffffffe
  { uint32_t r=eax&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x633b13: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_00633b15:;
  // 0x633b15: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633b17: lea ecx, [eax + 0x1060]
  ecx=(uint32_t)((uint32_t)(eax+0x1060u));
  // 0x633b1d: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x633b1f: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633b22: jbe 0x633b29
  if ((fa<=fb)) goto L_00633b29;
  // 0x633b24: and eax, 0xfffffffe
  { uint32_t r=eax&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x633b27: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_00633b29:;
  // 0x633b29: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633b2c: mov esi, dword ptr [eax + 0x1058]
  esi=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x633b32: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x633b34: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x633b37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633b38: call 0x662062
  esp-=4; W32(esp,0x633b3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633b3d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633b3e: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x633b41: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x633b45: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x633b47: mov edi, 0x626c04
  edi=(uint32_t)(0x626c04u);
  // 0x633b4c: je 0x633b60
  if ((fr==0)) goto L_00633b60;
  // 0x633b4e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633b4f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x633b50: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x633b52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633b53: call 0x4142c0
  esp-=4; W32(esp,0x633b58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633b58: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x633b5b: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x633b5e: jmp 0x633b64
  goto L_00633b64;
L_00633b60:;
  // 0x633b60: and dword ptr [ebp - 0x20], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); }
L_00633b64:;
  // 0x633b64: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x633b68: cmp dword ptr [ebp - 0x20], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633b6c: jne 0x633b78
  if ((fa!=fb)) goto L_00633b78;
  // 0x633b6e: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x633b73: jmp 0x633ee4
  goto L_00633ee4;
L_00633b78:;
  // 0x633b78: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633b7a: cmp dword ptr [eax + 0x105c], 1
  { uint32_t a=R32((uint32_t)(eax+0x105cu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633b81: mov esi, dword ptr [eax + 0x1058]
  esi=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x633b87: jne 0x633bdc
  if ((fa!=fb)) goto L_00633bdc;
  // 0x633b89: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x633b8b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x633b8d: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x633b90: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633b91: call 0x662062
  esp-=4; W32(esp,0x633b96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633b96: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633b97: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x633b9a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x633b9c: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x633ba3: je 0x633bb4
  if ((fr==0)) goto L_00633bb4;
  // 0x633ba5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633ba6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x633ba7: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x633ba9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633baa: call 0x4142c0
  esp-=4; W32(esp,0x633bafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633baf: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x633bb2: jmp 0x633bb6
  goto L_00633bb6;
L_00633bb4:;
  // 0x633bb4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00633bb6:;
  // 0x633bb6: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633bb8: mov eax, dword ptr [eax + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x633bbe: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x633bc2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x633bc4: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x633bc7: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x633bc9: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x633bcb: mov dword ptr [ebp - 0x38], ecx
  W32((uint32_t)(ebp+0xffffffc8u),ecx);
  // 0x633bce: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x633bd1: mov dword ptr [ebp - 0x30], esi
  W32((uint32_t)(ebp+0xffffffd0u),esi);
  // 0x633bd4: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x633bd7: mov dword ptr [ebp - 0x28], edx
  W32((uint32_t)(ebp+0xffffffd8u),edx);
  // 0x633bda: jmp 0x633c44
  goto L_00633c44;
L_00633bdc:;
  // 0x633bdc: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x633bdf: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x633be1: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x633be4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633be5: call 0x662062
  esp-=4; W32(esp,0x633beau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633bea: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633beb: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x633bee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x633bf0: mov dword ptr [ebp - 4], 2
  W32((uint32_t)(ebp+0xfffffffcu),0x2u);
  // 0x633bf7: je 0x633c08
  if ((fr==0)) goto L_00633c08;
  // 0x633bf9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633bfa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x633bfb: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x633bfd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633bfe: call 0x4142c0
  esp-=4; W32(esp,0x633c03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633c03: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x633c06: jmp 0x633c0a
  goto L_00633c0a;
L_00633c08:;
  // 0x633c08: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_00633c0a:;
  // 0x633c0a: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633c0c: mov eax, dword ptr [eax + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x633c12: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x633c16: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x633c18: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x633c1b: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633c1d: mov dword ptr [ebp - 0x30], ecx
  W32((uint32_t)(ebp+0xffffffd0u),ecx);
  // 0x633c20: mov esi, dword ptr [ebp - 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x633c23: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x633c25: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x633c28: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633c2a: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x633c2d: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x633c30: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x633c33: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633c35: mov dword ptr [ebp - 0x28], ecx
  W32((uint32_t)(ebp+0xffffffd8u),ecx);
  // 0x633c38: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x633c3b: mov dword ptr [ebp - 0x38], edx
  W32((uint32_t)(ebp+0xffffffc8u),edx);
  // 0x633c3e: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x633c41: mov edx, dword ptr [ebp - 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
L_00633c44:;
  // 0x633c44: cmp dword ptr [ebp - 0x38], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633c48: jne 0x633c54
  if ((fa!=fb)) goto L_00633c54;
  // 0x633c4a: mov esi, 0x8007000e
  esi=(uint32_t)(0x8007000eu);
  // 0x633c4f: jmp 0x633ed9
  goto L_00633ed9;
L_00633c54:;
  // 0x633c54: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633c57: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x633c5a: jne 0x633c64
  if ((fa!=fb)) goto L_00633c64;
  // 0x633c5c: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x633c5f: mov dword ptr [ebp - 0x40], esi
  W32((uint32_t)(ebp+0xffffffc0u),esi);
  // 0x633c62: jmp 0x633c76
  goto L_00633c76;
L_00633c64:;
  // 0x633c64: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x633c67: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x633c6a: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x633c6d: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633c70: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x633c73: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_00633c76:;
  // 0x633c76: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633c79: and dword ptr [ebp - 0x24], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffdcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x633c7d: cmp dword ptr [eax + 0x1060], 0
  { uint32_t a=R32((uint32_t)(eax+0x1060u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633c84: mov dword ptr [ebp - 0x44], ecx
  W32((uint32_t)(ebp+0xffffffbcu),ecx);
  // 0x633c87: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x633c8a: jbe 0x633ece
  if ((fa<=fb)) goto L_00633ece;
L_00633c90:;
  // 0x633c90: and dword ptr [ebp - 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x633c94: cmp dword ptr [eax + 0x105c], 0
  { uint32_t a=R32((uint32_t)(eax+0x105cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633c9b: jbe 0x633eb9
  if ((fa<=fb)) goto L_00633eb9;
L_00633ca1:;
  // 0x633ca1: push dword ptr [ebp - 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,v); }
  // 0x633ca4: mov edi, dword ptr [ebp - 0x24]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x633ca7: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x633caa: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633cac: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x633cae: add edi, edi
  { uint32_t a=edi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x633cb0: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x633cb2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633cb3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633cb4: call dword ptr [edx + 4]
  { uint32_t t=R32((uint32_t)(edx+0x4u)); esp-=4; W32(esp,0x633cb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x633cb7: cmp esi, dword ptr [ebp - 0x18]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633cba: je 0x633cce
  if ((fa==fb)) goto L_00633cce;
  // 0x633cbc: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633cbe: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x633cc0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x633cc1: lea eax, [edi + 1]
  eax=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x633cc4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633cc5: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x633cc8: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x633cca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633ccb: call dword ptr [edx + 4]
  { uint32_t t=R32((uint32_t)(edx+0x4u)); esp-=4; W32(esp,0x633cceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00633cce:;
  // 0x633cce: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x633cd1: cmp eax, dword ptr [ebp - 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633cd4: je 0x633ce6
  if ((fa==fb)) goto L_00633ce6;
  // 0x633cd6: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633cd8: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x633cda: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633cdb: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x633cde: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x633ce0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633ce1: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x633ce2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633ce3: call dword ptr [edx + 4]
  { uint32_t t=R32((uint32_t)(edx+0x4u)); esp-=4; W32(esp,0x633ce6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00633ce6:;
  // 0x633ce6: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x633ce9: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633ceb: je 0x633d03
  if ((fa==fb)) goto L_00633d03;
  // 0x633ced: cmp eax, dword ptr [ebp - 0x1c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffe4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633cf0: je 0x633d03
  if ((fa==fb)) goto L_00633d03;
  // 0x633cf2: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633cf4: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x633cf6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633cf7: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x633cfa: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x633cfb: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x633cfd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633cfe: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x633cff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633d00: call dword ptr [edx + 4]
  { uint32_t t=R32((uint32_t)(edx+0x4u)); esp-=4; W32(esp,0x633d03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00633d03:;
  // 0x633d03: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633d06: and dword ptr [ebp - 0x2c], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffd4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd4u),r); }
  // 0x633d0a: cmp dword ptr [eax + 0x1058], 0
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633d11: jbe 0x633e93
  if ((fa<=fb)) goto L_00633e93;
  // 0x633d17: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x633d1a: fld dword ptr [0x68ef18]
  y1=((double)rt_f32(R32((uint32_t)(0x68ef18u))));
  // 0x633d20: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
L_00633d23:;
  // 0x633d23: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x633d26: mov ecx, dword ptr [ebp - 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x633d29: mov edx, dword ptr [ebp - 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x633d2c: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x633d2e: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x633d31: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633d33: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x633d35: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x633d37: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2+v; }
  // 0x633d39: fld dword ptr [ecx + 4]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x633d3c: fadd dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y3=y3+v; }
  // 0x633d3f: fld dword ptr [ecx + 8]
  y4=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x633d42: fadd dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y4=y4+v; }
  // 0x633d45: fstp dword ptr [ebp - 0x8c]
  W32((uint32_t)(ebp+0xffffff74u), rt_u32f((float)y4)); (void)0;
  // 0x633d4b: fld dword ptr [ecx + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x633d4e: lea ecx, [eax + esi]
  ecx=(uint32_t)((uint32_t)(eax+esi));
  // 0x633d51: fadd dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y4=y4+v; }
  // 0x633d54: fstp dword ptr [ebp - 0x88]
  W32((uint32_t)(ebp+0xffffff78u), rt_u32f((float)y4)); (void)0;
  // 0x633d5a: fld st(1)
  { double v=y2; y4=(v); }
  // 0x633d5c: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4+v; }
  // 0x633d5e: fstp dword ptr [ebp - 0xb4]
  W32((uint32_t)(ebp+0xffffff4cu), rt_u32f((float)y4)); (void)0;
  // 0x633d64: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y3=y3+v; }
  // 0x633d67: fstp st(1)
  y2=y3; (void)0;
  // 0x633d69: fld dword ptr [ebp - 0x8c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff74u))));
  // 0x633d6f: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3+v; }
  // 0x633d72: fld dword ptr [ebp - 0x88]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff78u))));
  // 0x633d78: fadd dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y4=y4+v; }
  // 0x633d7b: mov ecx, dword ptr [ebp - 0x40]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x633d7e: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633d80: fstp dword ptr [ebp - 0xa8]
  W32((uint32_t)(ebp+0xffffff58u), rt_u32f((float)y4)); (void)0;
  // 0x633d86: fld dword ptr [ebp - 0xb4]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff4cu))));
  // 0x633d8c: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4+v; }
  // 0x633d8e: fstp dword ptr [ebp - 0x84]
  W32((uint32_t)(ebp+0xffffff7cu), rt_u32f((float)y4)); (void)0;
  // 0x633d94: fld st(1)
  { double v=y2; y4=(v); }
  // 0x633d96: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y4=y4+v; }
  // 0x633d99: fstp dword ptr [ebp - 0x80]
  W32((uint32_t)(ebp+0xffffff80u), rt_u32f((float)y4)); (void)0;
  // 0x633d9c: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3+v; }
  // 0x633d9f: fstp st(1)
  y2=y3; (void)0;
  // 0x633da1: fld dword ptr [ebp - 0xa8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff58u))));
  // 0x633da7: fadd dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y3=y3+v; }
  // 0x633daa: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x633dad: fld dword ptr [ebp - 0x84]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff7cu))));
  // 0x633db3: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633db5: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4+v; }
  // 0x633db7: fstp dword ptr [ebp - 0x54]
  W32((uint32_t)(ebp+0xffffffacu), rt_u32f((float)y4)); (void)0;
  // 0x633dba: fld dword ptr [ebp - 0x80]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff80u))));
  // 0x633dbd: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y4=y4+v; }
  // 0x633dc0: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y4)); (void)0;
  // 0x633dc3: fld st(1)
  { double v=y2; y4=(v); }
  // 0x633dc5: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y4=y4+v; }
  // 0x633dc8: fstp dword ptr [ebp - 0x4c]
  W32((uint32_t)(ebp+0xffffffb4u), rt_u32f((float)y4)); (void)0;
  // 0x633dcb: fadd dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y3=y3+v; }
  // 0x633dce: mov ecx, dword ptr [ebp - 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x633dd1: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633dd3: fstp st(1)
  y2=y3; (void)0;
  // 0x633dd5: fld dword ptr [ebp - 0x54]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))));
  // 0x633dd8: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3+v; }
  // 0x633dda: fld dword ptr [ebp - 0x50]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))));
  // 0x633ddd: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y4=y4+v; }
  // 0x633de0: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)y4)); (void)0;
  // 0x633de3: fld dword ptr [ebp - 0x4c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))));
  // 0x633de6: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y4=y4+v; }
  // 0x633de9: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)y4)); (void)0;
  // 0x633dec: fld st(1)
  { double v=y2; y4=(v); }
  // 0x633dee: fadd dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y4=y4+v; }
  // 0x633df1: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y4)); (void)0;
  // 0x633df4: mov ecx, dword ptr [ebp - 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x633df7: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633df9: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3+v; }
  // 0x633dfb: mov edi, dword ptr [ebp - 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x633dfe: add dword ptr [ebp - 0x34], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0xffffffccu)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffccu),r); }
  // 0x633e02: lea esi, [ebp - 0x74]
  esi=(uint32_t)((uint32_t)(ebp+0xffffff8cu));
  // 0x633e05: fstp st(1)
  y2=y3; (void)0;
  // 0x633e07: fld dword ptr [ebp - 0x60]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))));
  // 0x633e0a: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y3=y3+v; }
  // 0x633e0d: fld dword ptr [ebp - 0x5c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))));
  // 0x633e10: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y4=y4+v; }
  // 0x633e13: fstp dword ptr [ebp - 0x9c]
  W32((uint32_t)(ebp+0xffffff64u), rt_u32f((float)y4)); (void)0;
  // 0x633e19: fld dword ptr [ebp - 0x58]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x633e1c: fadd dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y4=y4+v; }
  // 0x633e1f: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x633e22: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x633e24: inc dword ptr [ebp - 0x2c]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd4u),r); }
  // 0x633e27: fstp dword ptr [ebp - 0x98]
  W32((uint32_t)(ebp+0xffffff68u), rt_u32f((float)y4)); (void)0;
  // 0x633e2d: fld st(1)
  { double v=y2; y4=(v); }
  // 0x633e2f: mov ecx, dword ptr [ebp - 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x633e32: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y4=y4+v; }
  // 0x633e34: fstp dword ptr [ebp - 0xc4]
  W32((uint32_t)(ebp+0xffffff3cu), rt_u32f((float)y4)); (void)0;
  // 0x633e3a: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y3=y3+v; }
  // 0x633e3d: fstp st(1)
  y2=y3; (void)0;
  // 0x633e3f: fld dword ptr [ebp - 0x9c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff64u))));
  // 0x633e45: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y3=y3+v; }
  // 0x633e48: fld dword ptr [ebp - 0x98]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff68u))));
  // 0x633e4e: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y4=y4+v; }
  // 0x633e51: fstp dword ptr [ebp - 0xb8]
  W32((uint32_t)(ebp+0xffffff48u), rt_u32f((float)y4)); (void)0;
  // 0x633e57: fld dword ptr [ebp - 0xc4]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff3cu))));
  // 0x633e5d: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x633e5f: fstp dword ptr [ebp - 0x74]
  W32((uint32_t)(ebp+0xffffff8cu), rt_u32f((float)y4)); (void)0;
  // 0x633e62: fld st(1)
  { double v=y2; y4=(v); }
  // 0x633e64: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x633e66: fstp dword ptr [ebp - 0x70]
  W32((uint32_t)(ebp+0xffffff90u), rt_u32f((float)y4)); (void)0;
  // 0x633e69: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x633e6b: fstp dword ptr [ebp - 0x6c]
  W32((uint32_t)(ebp+0xffffff94u), rt_u32f((float)y3)); (void)0;
  // 0x633e6e: fstp st(0)
  y2=y2; (void)0;
  // 0x633e70: fld dword ptr [ebp - 0xb8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff48u))));
  // 0x633e76: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x633e78: fstp dword ptr [ebp - 0x68]
  W32((uint32_t)(ebp+0xffffff98u), rt_u32f((float)y2)); (void)0;
  // 0x633e7b: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x633e7c: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x633e7d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x633e7e: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x633e7f: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633e82: cmp ecx, dword ptr [eax + 0x1058]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633e88: mov esi, dword ptr [ebp - 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x633e8b: jb 0x633d23
  if ((fa<fb)) goto L_00633d23;
  // 0x633e91: fstp st(0)
  y1=y1; (void)0;
L_00633e93:;
  // 0x633e93: push dword ptr [ebp - 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,v); }
  // 0x633e96: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633e99: push dword ptr [ebp - 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffdcu)); esp-=4; W32(esp,v); }
  // 0x633e9c: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x633e9e: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x633ea1: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x633ea4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x633ea4: inc dword ptr [ebp - 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x633ea7: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633eaa: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x633ead: cmp ecx, dword ptr [eax + 0x105c]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x105cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633eb3: jb 0x633ca1
  if ((fa<fb)) goto L_00633ca1;
L_00633eb9:;
  // 0x633eb9: inc dword ptr [ebp - 0x24]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffdcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x633ebc: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633ebf: mov ecx, dword ptr [ebp - 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x633ec2: cmp ecx, dword ptr [eax + 0x1060]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x1060u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633ec8: jb 0x633c90
  if ((fa<fb)) goto L_00633c90;
L_00633ece:;
  // 0x633ece: push dword ptr [ebp - 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc8u)); esp-=4; W32(esp,v); }
  // 0x633ed1: call 0x66205d
  esp-=4; W32(esp,0x633ed6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633ed6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633ed7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00633ed9:;
  // 0x633ed9: push dword ptr [ebp - 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,v); }
  // 0x633edc: call 0x66205d
  esp-=4; W32(esp,0x633ee1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633ee1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633ee2: mov eax, esi
  eax=(uint32_t)(esi);
L_00633ee4:;
  // 0x633ee4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x633ee5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00633ee6:;
  // 0x633ee6: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x633ee9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x633eea: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x633ef1: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x633ef2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00633ac6(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00633ac6;
L_00633aa8:;
  // 0x633aa8: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x633aad: jmp 0x633ee4
  goto L_00633ee4;
L_00633ac6:;
  // 0x633ac6: add dword ptr [ebp - 0x21], esi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdfu)), b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffdfu),r); }
  // 0x633ac9: cmp dword ptr [ecx + 0x105c], esi
  { uint32_t a=R32((uint32_t)(ecx+0x105cu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633acf: jne 0x633aa8
  if ((fa!=fb)) goto L_00633aa8;
  // 0x633ad1: mov esi, dword ptr [ecx + 0x1060]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x1060u)));
  // 0x633ad7: shr esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x633ad9: cmp dword ptr [edx + 0x1060], esi
  { uint32_t a=R32((uint32_t)(edx+0x1060u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633adf: jne 0x633aa8
  if ((fa!=fb)) goto L_00633aa8;
  // 0x633ae1: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633ae4: jbe 0x633b01
  if ((fa<=fb)) goto L_00633b01;
  // 0x633ae6: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x633ae8: je 0x633b01
  if ((fr==0)) goto L_00633b01;
  // 0x633aea: and eax, 0xfffffffe
  { uint32_t r=eax&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x633aed: mov dword ptr [ecx + 0x1058], eax
  W32((uint32_t)(ecx+0x1058u),eax);
  // 0x633af3: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633af5: mov ecx, dword ptr [eax + 0x1068]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1068u)));
  // 0x633afb: sub dword ptr [eax + 0x1064], ecx
  { uint32_t a=R32((uint32_t)(eax+0x1064u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax+0x1064u),r); }
L_00633b01:;
  // 0x633b01: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633b03: lea ecx, [eax + 0x105c]
  ecx=(uint32_t)((uint32_t)(eax+0x105cu));
  // 0x633b09: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x633b0b: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633b0e: jbe 0x633b15
  if ((fa<=fb)) goto L_00633b15;
  // 0x633b10: and eax, 0xfffffffe
  { uint32_t r=eax&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x633b13: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_00633b15:;
  // 0x633b15: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633b17: lea ecx, [eax + 0x1060]
  ecx=(uint32_t)((uint32_t)(eax+0x1060u));
  // 0x633b1d: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x633b1f: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633b22: jbe 0x633b29
  if ((fa<=fb)) goto L_00633b29;
  // 0x633b24: and eax, 0xfffffffe
  { uint32_t r=eax&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x633b27: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_00633b29:;
  // 0x633b29: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633b2c: mov esi, dword ptr [eax + 0x1058]
  esi=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x633b32: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x633b34: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x633b37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633b38: call 0x662062
  esp-=4; W32(esp,0x633b3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633b3d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633b3e: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x633b41: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x633b45: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x633b47: mov edi, 0x626c04
  edi=(uint32_t)(0x626c04u);
  // 0x633b4c: je 0x633b60
  if ((fr==0)) goto L_00633b60;
  // 0x633b4e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633b4f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x633b50: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x633b52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633b53: call 0x4142c0
  esp-=4; W32(esp,0x633b58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633b58: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x633b5b: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x633b5e: jmp 0x633b64
  goto L_00633b64;
L_00633b60:;
  // 0x633b60: and dword ptr [ebp - 0x20], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); }
L_00633b64:;
  // 0x633b64: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x633b68: cmp dword ptr [ebp - 0x20], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633b6c: jne 0x633b78
  if ((fa!=fb)) goto L_00633b78;
  // 0x633b6e: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x633b73: jmp 0x633ee4
  goto L_00633ee4;
L_00633b78:;
  // 0x633b78: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633b7a: cmp dword ptr [eax + 0x105c], 1
  { uint32_t a=R32((uint32_t)(eax+0x105cu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633b81: mov esi, dword ptr [eax + 0x1058]
  esi=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x633b87: jne 0x633bdc
  if ((fa!=fb)) goto L_00633bdc;
  // 0x633b89: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x633b8b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x633b8d: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x633b90: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633b91: call 0x662062
  esp-=4; W32(esp,0x633b96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633b96: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633b97: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x633b9a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x633b9c: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x633ba3: je 0x633bb4
  if ((fr==0)) goto L_00633bb4;
  // 0x633ba5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633ba6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x633ba7: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x633ba9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633baa: call 0x4142c0
  esp-=4; W32(esp,0x633bafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633baf: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x633bb2: jmp 0x633bb6
  goto L_00633bb6;
L_00633bb4:;
  // 0x633bb4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00633bb6:;
  // 0x633bb6: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633bb8: mov eax, dword ptr [eax + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x633bbe: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x633bc2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x633bc4: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x633bc7: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x633bc9: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x633bcb: mov dword ptr [ebp - 0x38], ecx
  W32((uint32_t)(ebp+0xffffffc8u),ecx);
  // 0x633bce: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x633bd1: mov dword ptr [ebp - 0x30], esi
  W32((uint32_t)(ebp+0xffffffd0u),esi);
  // 0x633bd4: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x633bd7: mov dword ptr [ebp - 0x28], edx
  W32((uint32_t)(ebp+0xffffffd8u),edx);
  // 0x633bda: jmp 0x633c44
  goto L_00633c44;
L_00633bdc:;
  // 0x633bdc: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x633bdf: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x633be1: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x633be4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633be5: call 0x662062
  esp-=4; W32(esp,0x633beau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633bea: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633beb: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x633bee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x633bf0: mov dword ptr [ebp - 4], 2
  W32((uint32_t)(ebp+0xfffffffcu),0x2u);
  // 0x633bf7: je 0x633c08
  if ((fr==0)) goto L_00633c08;
  // 0x633bf9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633bfa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x633bfb: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x633bfd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633bfe: call 0x4142c0
  esp-=4; W32(esp,0x633c03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633c03: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x633c06: jmp 0x633c0a
  goto L_00633c0a;
L_00633c08:;
  // 0x633c08: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_00633c0a:;
  // 0x633c0a: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633c0c: mov eax, dword ptr [eax + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x633c12: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x633c16: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x633c18: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x633c1b: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633c1d: mov dword ptr [ebp - 0x30], ecx
  W32((uint32_t)(ebp+0xffffffd0u),ecx);
  // 0x633c20: mov esi, dword ptr [ebp - 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x633c23: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x633c25: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x633c28: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633c2a: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x633c2d: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x633c30: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x633c33: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633c35: mov dword ptr [ebp - 0x28], ecx
  W32((uint32_t)(ebp+0xffffffd8u),ecx);
  // 0x633c38: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x633c3b: mov dword ptr [ebp - 0x38], edx
  W32((uint32_t)(ebp+0xffffffc8u),edx);
  // 0x633c3e: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x633c41: mov edx, dword ptr [ebp - 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
L_00633c44:;
  // 0x633c44: cmp dword ptr [ebp - 0x38], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633c48: jne 0x633c54
  if ((fa!=fb)) goto L_00633c54;
  // 0x633c4a: mov esi, 0x8007000e
  esi=(uint32_t)(0x8007000eu);
  // 0x633c4f: jmp 0x633ed9
  goto L_00633ed9;
L_00633c54:;
  // 0x633c54: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633c57: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x633c5a: jne 0x633c64
  if ((fa!=fb)) goto L_00633c64;
  // 0x633c5c: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x633c5f: mov dword ptr [ebp - 0x40], esi
  W32((uint32_t)(ebp+0xffffffc0u),esi);
  // 0x633c62: jmp 0x633c76
  goto L_00633c76;
L_00633c64:;
  // 0x633c64: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x633c67: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x633c6a: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x633c6d: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633c70: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x633c73: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_00633c76:;
  // 0x633c76: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633c79: and dword ptr [ebp - 0x24], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffdcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x633c7d: cmp dword ptr [eax + 0x1060], 0
  { uint32_t a=R32((uint32_t)(eax+0x1060u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633c84: mov dword ptr [ebp - 0x44], ecx
  W32((uint32_t)(ebp+0xffffffbcu),ecx);
  // 0x633c87: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x633c8a: jbe 0x633ece
  if ((fa<=fb)) goto L_00633ece;
L_00633c90:;
  // 0x633c90: and dword ptr [ebp - 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x633c94: cmp dword ptr [eax + 0x105c], 0
  { uint32_t a=R32((uint32_t)(eax+0x105cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633c9b: jbe 0x633eb9
  if ((fa<=fb)) goto L_00633eb9;
L_00633ca1:;
  // 0x633ca1: push dword ptr [ebp - 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,v); }
  // 0x633ca4: mov edi, dword ptr [ebp - 0x24]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x633ca7: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x633caa: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633cac: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x633cae: add edi, edi
  { uint32_t a=edi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x633cb0: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x633cb2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633cb3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633cb4: call dword ptr [edx + 4]
  { uint32_t t=R32((uint32_t)(edx+0x4u)); esp-=4; W32(esp,0x633cb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x633cb7: cmp esi, dword ptr [ebp - 0x18]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633cba: je 0x633cce
  if ((fa==fb)) goto L_00633cce;
  // 0x633cbc: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633cbe: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x633cc0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x633cc1: lea eax, [edi + 1]
  eax=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x633cc4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633cc5: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x633cc8: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x633cca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633ccb: call dword ptr [edx + 4]
  { uint32_t t=R32((uint32_t)(edx+0x4u)); esp-=4; W32(esp,0x633cceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00633cce:;
  // 0x633cce: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x633cd1: cmp eax, dword ptr [ebp - 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633cd4: je 0x633ce6
  if ((fa==fb)) goto L_00633ce6;
  // 0x633cd6: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633cd8: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x633cda: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633cdb: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x633cde: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x633ce0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633ce1: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x633ce2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633ce3: call dword ptr [edx + 4]
  { uint32_t t=R32((uint32_t)(edx+0x4u)); esp-=4; W32(esp,0x633ce6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00633ce6:;
  // 0x633ce6: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x633ce9: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633ceb: je 0x633d03
  if ((fa==fb)) goto L_00633d03;
  // 0x633ced: cmp eax, dword ptr [ebp - 0x1c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffe4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633cf0: je 0x633d03
  if ((fa==fb)) goto L_00633d03;
  // 0x633cf2: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x633cf4: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x633cf6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633cf7: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x633cfa: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x633cfb: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x633cfd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x633cfe: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x633cff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633d00: call dword ptr [edx + 4]
  { uint32_t t=R32((uint32_t)(edx+0x4u)); esp-=4; W32(esp,0x633d03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00633d03:;
  // 0x633d03: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633d06: and dword ptr [ebp - 0x2c], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffd4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd4u),r); }
  // 0x633d0a: cmp dword ptr [eax + 0x1058], 0
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633d11: jbe 0x633e93
  if ((fa<=fb)) goto L_00633e93;
  // 0x633d17: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x633d1a: fld dword ptr [0x68ef18]
  y1=((double)rt_f32(R32((uint32_t)(0x68ef18u))));
  // 0x633d20: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
L_00633d23:;
  // 0x633d23: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x633d26: mov ecx, dword ptr [ebp - 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x633d29: mov edx, dword ptr [ebp - 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x633d2c: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x633d2e: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x633d31: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633d33: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x633d35: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x633d37: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2+v; }
  // 0x633d39: fld dword ptr [ecx + 4]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x633d3c: fadd dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y3=y3+v; }
  // 0x633d3f: fld dword ptr [ecx + 8]
  y4=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x633d42: fadd dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y4=y4+v; }
  // 0x633d45: fstp dword ptr [ebp - 0x8c]
  W32((uint32_t)(ebp+0xffffff74u), rt_u32f((float)y4)); (void)0;
  // 0x633d4b: fld dword ptr [ecx + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x633d4e: lea ecx, [eax + esi]
  ecx=(uint32_t)((uint32_t)(eax+esi));
  // 0x633d51: fadd dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y4=y4+v; }
  // 0x633d54: fstp dword ptr [ebp - 0x88]
  W32((uint32_t)(ebp+0xffffff78u), rt_u32f((float)y4)); (void)0;
  // 0x633d5a: fld st(1)
  { double v=y2; y4=(v); }
  // 0x633d5c: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4+v; }
  // 0x633d5e: fstp dword ptr [ebp - 0xb4]
  W32((uint32_t)(ebp+0xffffff4cu), rt_u32f((float)y4)); (void)0;
  // 0x633d64: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y3=y3+v; }
  // 0x633d67: fstp st(1)
  y2=y3; (void)0;
  // 0x633d69: fld dword ptr [ebp - 0x8c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff74u))));
  // 0x633d6f: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3+v; }
  // 0x633d72: fld dword ptr [ebp - 0x88]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff78u))));
  // 0x633d78: fadd dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y4=y4+v; }
  // 0x633d7b: mov ecx, dword ptr [ebp - 0x40]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x633d7e: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633d80: fstp dword ptr [ebp - 0xa8]
  W32((uint32_t)(ebp+0xffffff58u), rt_u32f((float)y4)); (void)0;
  // 0x633d86: fld dword ptr [ebp - 0xb4]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff4cu))));
  // 0x633d8c: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4+v; }
  // 0x633d8e: fstp dword ptr [ebp - 0x84]
  W32((uint32_t)(ebp+0xffffff7cu), rt_u32f((float)y4)); (void)0;
  // 0x633d94: fld st(1)
  { double v=y2; y4=(v); }
  // 0x633d96: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y4=y4+v; }
  // 0x633d99: fstp dword ptr [ebp - 0x80]
  W32((uint32_t)(ebp+0xffffff80u), rt_u32f((float)y4)); (void)0;
  // 0x633d9c: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3+v; }
  // 0x633d9f: fstp st(1)
  y2=y3; (void)0;
  // 0x633da1: fld dword ptr [ebp - 0xa8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff58u))));
  // 0x633da7: fadd dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y3=y3+v; }
  // 0x633daa: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x633dad: fld dword ptr [ebp - 0x84]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff7cu))));
  // 0x633db3: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633db5: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4+v; }
  // 0x633db7: fstp dword ptr [ebp - 0x54]
  W32((uint32_t)(ebp+0xffffffacu), rt_u32f((float)y4)); (void)0;
  // 0x633dba: fld dword ptr [ebp - 0x80]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff80u))));
  // 0x633dbd: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y4=y4+v; }
  // 0x633dc0: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y4)); (void)0;
  // 0x633dc3: fld st(1)
  { double v=y2; y4=(v); }
  // 0x633dc5: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y4=y4+v; }
  // 0x633dc8: fstp dword ptr [ebp - 0x4c]
  W32((uint32_t)(ebp+0xffffffb4u), rt_u32f((float)y4)); (void)0;
  // 0x633dcb: fadd dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y3=y3+v; }
  // 0x633dce: mov ecx, dword ptr [ebp - 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x633dd1: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633dd3: fstp st(1)
  y2=y3; (void)0;
  // 0x633dd5: fld dword ptr [ebp - 0x54]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))));
  // 0x633dd8: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3+v; }
  // 0x633dda: fld dword ptr [ebp - 0x50]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))));
  // 0x633ddd: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y4=y4+v; }
  // 0x633de0: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)y4)); (void)0;
  // 0x633de3: fld dword ptr [ebp - 0x4c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))));
  // 0x633de6: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y4=y4+v; }
  // 0x633de9: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)y4)); (void)0;
  // 0x633dec: fld st(1)
  { double v=y2; y4=(v); }
  // 0x633dee: fadd dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y4=y4+v; }
  // 0x633df1: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y4)); (void)0;
  // 0x633df4: mov ecx, dword ptr [ebp - 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x633df7: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633df9: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3+v; }
  // 0x633dfb: mov edi, dword ptr [ebp - 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x633dfe: add dword ptr [ebp - 0x34], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0xffffffccu)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffccu),r); }
  // 0x633e02: lea esi, [ebp - 0x74]
  esi=(uint32_t)((uint32_t)(ebp+0xffffff8cu));
  // 0x633e05: fstp st(1)
  y2=y3; (void)0;
  // 0x633e07: fld dword ptr [ebp - 0x60]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))));
  // 0x633e0a: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y3=y3+v; }
  // 0x633e0d: fld dword ptr [ebp - 0x5c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))));
  // 0x633e10: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y4=y4+v; }
  // 0x633e13: fstp dword ptr [ebp - 0x9c]
  W32((uint32_t)(ebp+0xffffff64u), rt_u32f((float)y4)); (void)0;
  // 0x633e19: fld dword ptr [ebp - 0x58]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x633e1c: fadd dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y4=y4+v; }
  // 0x633e1f: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x633e22: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x633e24: inc dword ptr [ebp - 0x2c]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd4u),r); }
  // 0x633e27: fstp dword ptr [ebp - 0x98]
  W32((uint32_t)(ebp+0xffffff68u), rt_u32f((float)y4)); (void)0;
  // 0x633e2d: fld st(1)
  { double v=y2; y4=(v); }
  // 0x633e2f: mov ecx, dword ptr [ebp - 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x633e32: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y4=y4+v; }
  // 0x633e34: fstp dword ptr [ebp - 0xc4]
  W32((uint32_t)(ebp+0xffffff3cu), rt_u32f((float)y4)); (void)0;
  // 0x633e3a: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y3=y3+v; }
  // 0x633e3d: fstp st(1)
  y2=y3; (void)0;
  // 0x633e3f: fld dword ptr [ebp - 0x9c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff64u))));
  // 0x633e45: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y3=y3+v; }
  // 0x633e48: fld dword ptr [ebp - 0x98]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff68u))));
  // 0x633e4e: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y4=y4+v; }
  // 0x633e51: fstp dword ptr [ebp - 0xb8]
  W32((uint32_t)(ebp+0xffffff48u), rt_u32f((float)y4)); (void)0;
  // 0x633e57: fld dword ptr [ebp - 0xc4]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff3cu))));
  // 0x633e5d: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x633e5f: fstp dword ptr [ebp - 0x74]
  W32((uint32_t)(ebp+0xffffff8cu), rt_u32f((float)y4)); (void)0;
  // 0x633e62: fld st(1)
  { double v=y2; y4=(v); }
  // 0x633e64: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x633e66: fstp dword ptr [ebp - 0x70]
  W32((uint32_t)(ebp+0xffffff90u), rt_u32f((float)y4)); (void)0;
  // 0x633e69: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x633e6b: fstp dword ptr [ebp - 0x6c]
  W32((uint32_t)(ebp+0xffffff94u), rt_u32f((float)y3)); (void)0;
  // 0x633e6e: fstp st(0)
  y2=y2; (void)0;
  // 0x633e70: fld dword ptr [ebp - 0xb8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff48u))));
  // 0x633e76: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x633e78: fstp dword ptr [ebp - 0x68]
  W32((uint32_t)(ebp+0xffffff98u), rt_u32f((float)y2)); (void)0;
  // 0x633e7b: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x633e7c: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x633e7d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x633e7e: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x633e7f: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633e82: cmp ecx, dword ptr [eax + 0x1058]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633e88: mov esi, dword ptr [ebp - 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x633e8b: jb 0x633d23
  if ((fa<fb)) goto L_00633d23;
  // 0x633e91: fstp st(0)
  y1=y1; (void)0;
L_00633e93:;
  // 0x633e93: push dword ptr [ebp - 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,v); }
  // 0x633e96: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633e99: push dword ptr [ebp - 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffdcu)); esp-=4; W32(esp,v); }
  // 0x633e9c: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x633e9e: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x633ea1: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x633ea4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x633ea4: inc dword ptr [ebp - 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x633ea7: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633eaa: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x633ead: cmp ecx, dword ptr [eax + 0x105c]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x105cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633eb3: jb 0x633ca1
  if ((fa<fb)) goto L_00633ca1;
L_00633eb9:;
  // 0x633eb9: inc dword ptr [ebp - 0x24]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffdcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x633ebc: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x633ebf: mov ecx, dword ptr [ebp - 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x633ec2: cmp ecx, dword ptr [eax + 0x1060]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x1060u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633ec8: jb 0x633c90
  if ((fa<fb)) goto L_00633c90;
L_00633ece:;
  // 0x633ece: push dword ptr [ebp - 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc8u)); esp-=4; W32(esp,v); }
  // 0x633ed1: call 0x66205d
  esp-=4; W32(esp,0x633ed6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633ed6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633ed7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00633ed9:;
  // 0x633ed9: push dword ptr [ebp - 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,v); }
  // 0x633edc: call 0x66205d
  esp-=4; W32(esp,0x633ee1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633ee1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633ee2: mov eax, esi
  eax=(uint32_t)(esi);
L_00633ee4:;
  // 0x633ee4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x633ee5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x633ee6: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x633ee9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x633eea: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x633ef1: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x633ef2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00633ef3(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x633ef3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x633ef4: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x633ef6: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x633ef9: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x633efb: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x633efe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x633eff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x633f00: call 0x662062
  esp-=4; W32(esp,0x633f05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633f05: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x633f07: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x633f09: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633f0a: je 0x633ff0
  if ((fr==0)) goto L_00633ff0;
  // 0x633f10: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x633f12: mov dword ptr [ebp - 0x14], edi
  W32((uint32_t)(ebp+0xffffffecu),edi);
  // 0x633f15: fild dword ptr [ebp - 0x14]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xffffffecu)));
  // 0x633f18: mov dword ptr [ebp - 0x18], esi
  W32((uint32_t)(ebp+0xffffffe8u),esi);
  // 0x633f1b: jge 0x633f23
  if ((!((fr>>31)&1u))) goto L_00633f23;
  // 0x633f1d: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00633f23:;
  // 0x633f23: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x633f25: mov dword ptr [ebp - 0x14], ebx
  W32((uint32_t)(ebp+0xffffffecu),ebx);
  // 0x633f28: fild dword ptr [ebp - 0x14]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xffffffecu)));
  // 0x633f2b: jge 0x633f33
  if ((!((fr>>31)&1u))) goto L_00633f33;
  // 0x633f2d: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_00633f33:;
  // 0x633f33: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x633f35: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x633f38: fnstcw word ptr [ebp - 4]
  W16((uint32_t)(ebp+0xfffffffcu), c->fcw);
  // 0x633f3b: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x633f3e: or eax, 0xc00
  { uint32_t r=eax|0xc00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x633f43: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x633f46: fldcw word ptr [ebp - 0xc]
  c->fcw=R16((uint32_t)(ebp+0xfffffff4u));
  // 0x633f49: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x633f4c: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x633f50: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x633f52: mov dword ptr [0x70e8b14], eax
  W32((uint32_t)(0x70e8b14u),eax);
  // 0x633f57: jbe 0x633fe2
  if ((fr==0)) goto L_00633fe2;
L_00633f5d:;
  // 0x633f5d: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x633f60: fild dword ptr [ebp - 4]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x633f63: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x633f65: jge 0x633f6d
  if ((!((fr>>31)&1u))) goto L_00633f6d;
  // 0x633f67: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00633f6d:;
  // 0x633f6d: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1*v; }
  // 0x633f70: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x633f71: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x633f72: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x633f78: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x633f7b: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x633f7e: call 0x6634a0
  esp-=4; W32(esp,0x633f83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x633f83: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633f84: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x633f87: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x633f88: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x633f8b: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x633f8e: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x633f91: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x633f93: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x633f96: jge 0x633fa4
  if ((!((fr>>31)&1u))) goto L_00633fa4;
  // 0x633f98: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x633f9b: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x633f9d: lea edx, [edi - 1]
  edx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x633fa0: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x633fa2: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00633fa4:;
  // 0x633fa4: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633fa6: jb 0x633fb6
  if ((fa<fb)) goto L_00633fb6;
  // 0x633fa8: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x633fab: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x633fad: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x633faf: lea edx, [edi - 1]
  edx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x633fb2: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x633fb4: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00633fb6:;
  // 0x633fb6: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x633fb9: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x633fbb: fsub dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1-v; }
  // 0x633fbe: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x633fc1: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x633fc4: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x633fc7: cmp dword ptr [ebp - 4], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x633fca: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x633fd0: fst dword ptr [esi - 0xc]
  W32((uint32_t)(esi+0xfffffff4u), rt_u32f((float)y1));
  // 0x633fd3: fld1 
  y2=(1.0);
  // 0x633fd5: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x633fd7: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x633fda: fstp st(0)
  y1=y1; (void)0;
  // 0x633fdc: jb 0x633f5d
  if ((fa<fb)) goto L_00633f5d;
L_00633fe2:;
  // 0x633fe2: mov eax, dword ptr [0x70e8b14]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b14u)));
  // 0x633fe7: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x633fea: fldcw word ptr [ebp - 0x14]
  c->fcw=R16((uint32_t)(ebp+0xffffffecu));
  // 0x633fed: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
L_00633ff0:;
  // 0x633ff0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x633ff1: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x633ff2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00633ff3(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x633ff3: mov eax, 0x6896eb
  eax=(uint32_t)(0x6896ebu);
  // 0x633ff8: call 0x665c30
  esp-=4; W32(esp,0x633ffdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x633ffd: sub esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x634003: and dword ptr [ebp - 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x634007: and dword ptr [ebp - 0x1c], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x63400b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63400c: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63400e: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x634011: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634013: mov dword ptr [ebp - 0x40], esi
  W32((uint32_t)(ebp+0xffffffc0u),esi);
  // 0x634016: je 0x634022
  if ((fa==fb)) goto L_00634022;
  // 0x634018: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x63401d: jmp 0x6343cc
  goto L_006343cc;
L_00634022:;
  // 0x634022: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x634024: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x634027: shr eax, 0x11
  { uint32_t n=0x11u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63402a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63402b: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x63402d: not eax
  eax=(uint32_t)(~eax);
  // 0x63402f: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x634032: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x634035: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x634036: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x634039: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x63403c: mov ebx, dword ptr [eax + 0x1058]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x634042: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x634043: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x634045: mov edi, dword ptr [ecx + 0x1058]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x63404b: call 0x633ef3
  esp-=4; W32(esp,0x634050u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00633ef3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634050: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x634052: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x634055: mov edi, dword ptr [ecx + 0x105c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x105cu)));
  // 0x63405b: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x63405e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x634061: mov ebx, dword ptr [eax + 0x105c]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x105cu)));
  // 0x634067: call 0x633ef3
  esp-=4; W32(esp,0x63406cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00633ef3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63406c: cmp dword ptr [ebp - 0x30], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634070: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x634071: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x634072: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x634075: je 0x6343a0
  if ((fa==fb)) goto L_006343a0;
  // 0x63407b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63407d: je 0x6343a0
  if ((fr==0)) goto L_006343a0;
  // 0x634083: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x634086: mov ebx, dword ptr [eax + 0x1058]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x63408c: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x63408e: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x634091: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x634092: call 0x662062
  esp-=4; W32(esp,0x634097u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634097: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x634098: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x63409b: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63409f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6340a1: mov edi, 0x626c04
  edi=(uint32_t)(0x626c04u);
  // 0x6340a6: je 0x6340ba
  if ((fr==0)) goto L_006340ba;
  // 0x6340a8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6340a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6340aa: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6340ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6340ad: call 0x4142c0
  esp-=4; W32(esp,0x6340b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6340b2: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6340b5: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x6340b8: jmp 0x6340c1
  goto L_006340c1;
L_006340ba:;
  // 0x6340ba: and dword ptr [ebp - 0x20], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); }
  // 0x6340be: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
L_006340c1:;
  // 0x6340c1: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6340c5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6340c7: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x6340ca: je 0x6343a0
  if ((fr==0)) goto L_006343a0;
  // 0x6340d0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6340d2: mov ebx, dword ptr [eax + 0x1058]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x6340d8: shl ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6340da: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x6340dc: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6340df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6340e0: call 0x662062
  esp-=4; W32(esp,0x6340e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6340e5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6340e6: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x6340e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6340eb: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x6340f2: je 0x634103
  if ((fr==0)) goto L_00634103;
  // 0x6340f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6340f5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6340f6: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6340f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6340f9: call 0x4142c0
  esp-=4; W32(esp,0x6340feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6340fe: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x634101: jmp 0x634105
  goto L_00634105;
L_00634103:;
  // 0x634103: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00634105:;
  // 0x634105: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x634109: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63410b: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x63410e: je 0x6343a0
  if ((fr==0)) goto L_006343a0;
  // 0x634114: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x634116: mov ebx, dword ptr [ecx + 0x1058]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x63411c: and dword ptr [ebp - 0x28], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffd8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd8u),r); }
  // 0x634120: or dword ptr [ebp - 0x24], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xffffffdcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x634124: or dword ptr [ebp - 0x18], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe8u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x634128: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x63412b: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x63412d: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x634130: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x634133: cmp dword ptr [eax + 0x105c], 0
  { uint32_t a=R32((uint32_t)(eax+0x105cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63413a: jbe 0x63439c
  if ((fa<=fb)) goto L_0063439c;
  // 0x634140: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x634143: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x634146: mov dword ptr [ebp - 0x38], edi
  W32((uint32_t)(ebp+0xffffffc8u),edi);
L_00634149:;
  // 0x634149: mov eax, dword ptr [edi - 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffff8u)));
  // 0x63414c: and dword ptr [ebp - 0x34], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffccu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffccu),r); }
  // 0x634150: cmp eax, dword ptr [ebp - 0x24]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffdcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634153: je 0x63417f
  if ((fa==fb)) goto L_0063417f;
  // 0x634155: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x634158: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63415a: je 0x634170
  if ((fa==fb)) goto L_00634170;
  // 0x63415c: push dword ptr [ebp - 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd4u)); esp-=4; W32(esp,v); }
  // 0x63415f: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x634161: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x634164: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x634166: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x634168: push dword ptr [ebp - 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffdcu)); esp-=4; W32(esp,v); }
  // 0x63416b: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x63416eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63416e: jmp 0x63417f
  goto L_0063417f;
L_00634170:;
  // 0x634170: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x634173: or dword ptr [ebp - 0x18], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe8u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x634177: mov dword ptr [ebp - 0x2c], ebx
  W32((uint32_t)(ebp+0xffffffd4u),ebx);
  // 0x63417a: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
  // 0x63417d: mov ebx, eax
  ebx=(uint32_t)(eax);
L_0063417f:;
  // 0x63417f: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x634181: cmp eax, dword ptr [ebp - 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634184: je 0x634194
  if ((fa==fb)) goto L_00634194;
  // 0x634186: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x634188: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x63418a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63418b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x63418d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63418e: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x634191: call dword ptr [edx + 4]
  { uint32_t t=R32((uint32_t)(edx+0x4u)); esp-=4; W32(esp,0x634194u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00634194:;
  // 0x634194: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x634197: cmp dword ptr [eax + 0x1058], 0
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63419e: jbe 0x634371
  if ((fa<=fb)) goto L_00634371;
  // 0x6341a4: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x6341a7: mov ecx, dword ptr [ebp - 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x6341aa: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6341ad: mov dword ptr [ebp - 0x3c], ecx
  W32((uint32_t)(ebp+0xffffffc4u),ecx);
L_006341b0:;
  // 0x6341b0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6341b2: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x6341b5: fld st(0)
  { double v=y1; y2=(v); }
  // 0x6341b7: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6341ba: lea edx, [ecx + ebx]
  edx=(uint32_t)((uint32_t)(ecx+ebx));
  // 0x6341bd: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2*v; }
  // 0x6341bf: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y2)); (void)0;
  // 0x6341c2: fld st(0)
  { double v=y1; y2=(v); }
  // 0x6341c4: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y2=y2*v; }
  // 0x6341c7: fstp dword ptr [ebp - 0x4c]
  W32((uint32_t)(ebp+0xffffffb4u), rt_u32f((float)y2)); (void)0;
  // 0x6341ca: fld st(0)
  { double v=y1; y2=(v); }
  // 0x6341cc: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y2=y2*v; }
  // 0x6341cf: fstp dword ptr [ebp - 0x48]
  W32((uint32_t)(ebp+0xffffffb8u), rt_u32f((float)y2)); (void)0;
  // 0x6341d2: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y1=y1*v; }
  // 0x6341d5: mov edx, dword ptr [eax - 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x6341d8: fld dword ptr [eax - 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x6341db: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6341de: fld st(0)
  { double v=y2; y3=(v); }
  // 0x6341e0: lea esi, [edx + ebx]
  esi=(uint32_t)((uint32_t)(edx+ebx));
  // 0x6341e3: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y3=y3*v; }
  // 0x6341e5: fld st(1)
  { double v=y2; y4=(v); }
  // 0x6341e7: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y4=y4*v; }
  // 0x6341ea: fstp dword ptr [ebp - 0x9c]
  W32((uint32_t)(ebp+0xffffff64u), rt_u32f((float)y4)); (void)0;
  // 0x6341f0: fld st(1)
  { double v=y2; y4=(v); }
  // 0x6341f2: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y4=y4*v; }
  // 0x6341f5: fstp dword ptr [ebp - 0x98]
  W32((uint32_t)(ebp+0xffffff68u), rt_u32f((float)y4)); (void)0;
  // 0x6341fb: fld st(1)
  { double v=y2; y4=(v); }
  // 0x6341fd: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y4=y4*v; }
  // 0x634200: mov esi, dword ptr [ebp - 0x2c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x634203: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x634205: fstp dword ptr [ebp - 0x94]
  W32((uint32_t)(ebp+0xffffff6cu), rt_u32f((float)y4)); (void)0;
  // 0x63420b: fadd dword ptr [ebp - 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))); y3=y3+v; }
  // 0x63420e: fstp dword ptr [ebp - 0x80]
  W32((uint32_t)(ebp+0xffffff80u), rt_u32f((float)y3)); (void)0;
  // 0x634211: fstp st(0)
  y2=y2; (void)0;
  // 0x634213: fld dword ptr [ebp - 0x9c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff64u))));
  // 0x634219: fadd dword ptr [ebp - 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))); y2=y2+v; }
  // 0x63421c: fstp dword ptr [ebp - 0x7c]
  W32((uint32_t)(ebp+0xffffff84u), rt_u32f((float)y2)); (void)0;
  // 0x63421f: fld dword ptr [ebp - 0x98]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff68u))));
  // 0x634225: fadd dword ptr [ebp - 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))); y2=y2+v; }
  // 0x634228: fstp dword ptr [ebp - 0x78]
  W32((uint32_t)(ebp+0xffffff88u), rt_u32f((float)y2)); (void)0;
  // 0x63422b: fld dword ptr [ebp - 0x94]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff6cu))));
  // 0x634231: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x634233: fstp st(1)
  y1=y2; (void)0;
  // 0x634235: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x634238: fld dword ptr [ebp - 0x80]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff80u))));
  // 0x63423b: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x63423d: fstp dword ptr [ebp - 0xb0]
  W32((uint32_t)(ebp+0xffffff50u), rt_u32f((float)y3)); (void)0;
  // 0x634243: fld dword ptr [ebp - 0x7c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff84u))));
  // 0x634246: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x634248: fstp dword ptr [ebp - 0xac]
  W32((uint32_t)(ebp+0xffffff54u), rt_u32f((float)y3)); (void)0;
  // 0x63424e: fld dword ptr [ebp - 0x78]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff88u))));
  // 0x634251: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x634253: fstp dword ptr [ebp - 0xa8]
  W32((uint32_t)(ebp+0xffffff58u), rt_u32f((float)y3)); (void)0;
  // 0x634259: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63425b: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x63425d: fstp st(2)
  y1=y3; (void)0;
  // 0x63425f: fstp st(0)
  y2=y2; (void)0;
  // 0x634261: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x634264: fld st(0)
  { double v=y2; y3=(v); }
  // 0x634266: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3*v; }
  // 0x634268: fstp dword ptr [ebp - 0xc0]
  W32((uint32_t)(ebp+0xffffff40u), rt_u32f((float)y3)); (void)0;
  // 0x63426e: fld st(0)
  { double v=y2; y3=(v); }
  // 0x634270: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y3=y3*v; }
  // 0x634273: fstp dword ptr [ebp - 0xbc]
  W32((uint32_t)(ebp+0xffffff44u), rt_u32f((float)y3)); (void)0;
  // 0x634279: fld st(0)
  { double v=y2; y3=(v); }
  // 0x63427b: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3*v; }
  // 0x63427e: fstp dword ptr [ebp - 0xb8]
  W32((uint32_t)(ebp+0xffffff48u), rt_u32f((float)y3)); (void)0;
  // 0x634284: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y2=y2*v; }
  // 0x634287: lea ecx, [edx + esi]
  ecx=(uint32_t)((uint32_t)(edx+esi));
  // 0x63428a: fld dword ptr [eax - 4]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x63428d: lea esi, [ebp - 0xd0]
  esi=(uint32_t)((uint32_t)(ebp+0xffffff30u));
  // 0x634293: fld st(0)
  { double v=y3; y4=(v); }
  // 0x634295: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x634298: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4*v; }
  // 0x63429a: inc dword ptr [ebp - 0x34]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffccu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffccu),r); }
  // 0x63429d: fld st(1)
  { double v=y3; y5=(v); }
  // 0x63429f: mov edx, dword ptr [ebp - 0x34]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x6342a2: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y5=y5*v; }
  // 0x6342a5: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)y5)); (void)0;
  // 0x6342a8: fld st(1)
  { double v=y3; y5=(v); }
  // 0x6342aa: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y5=y5*v; }
  // 0x6342ad: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y5)); (void)0;
  // 0x6342b0: fld st(1)
  { double v=y3; y5=(v); }
  // 0x6342b2: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y5=y5*v; }
  // 0x6342b5: mov ecx, dword ptr [ebp - 0x40]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x6342b8: fstp dword ptr [ebp - 0x54]
  W32((uint32_t)(ebp+0xffffffacu), rt_u32f((float)y5)); (void)0;
  // 0x6342bb: fadd dword ptr [ebp - 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff40u))); y4=y4+v; }
  // 0x6342c1: fstp dword ptr [ebp - 0x70]
  W32((uint32_t)(ebp+0xffffff90u), rt_u32f((float)y4)); (void)0;
  // 0x6342c4: fstp st(0)
  y3=y3; (void)0;
  // 0x6342c6: fld dword ptr [ebp - 0x5c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))));
  // 0x6342c9: fadd dword ptr [ebp - 0xbc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff44u))); y3=y3+v; }
  // 0x6342cf: fstp dword ptr [ebp - 0x6c]
  W32((uint32_t)(ebp+0xffffff94u), rt_u32f((float)y3)); (void)0;
  // 0x6342d2: fld dword ptr [ebp - 0x58]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x6342d5: fadd dword ptr [ebp - 0xb8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff48u))); y3=y3+v; }
  // 0x6342db: fstp dword ptr [ebp - 0x68]
  W32((uint32_t)(ebp+0xffffff98u), rt_u32f((float)y3)); (void)0;
  // 0x6342de: fld dword ptr [ebp - 0x54]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))));
  // 0x6342e1: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x6342e3: fstp st(1)
  y2=y3; (void)0;
  // 0x6342e5: fld dword ptr [edi - 4]
  y3=((double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))));
  // 0x6342e8: mov edi, dword ptr [ebp - 0x3c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x6342eb: fld dword ptr [ebp - 0x70]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff90u))));
  // 0x6342ee: add dword ptr [ebp - 0x3c], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc4u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffc4u),r); }
  // 0x6342f2: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x6342f4: fstp dword ptr [ebp - 0x90]
  W32((uint32_t)(ebp+0xffffff70u), rt_u32f((float)y4)); (void)0;
  // 0x6342fa: fld dword ptr [ebp - 0x6c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff94u))));
  // 0x6342fd: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x6342ff: fstp dword ptr [ebp - 0x8c]
  W32((uint32_t)(ebp+0xffffff74u), rt_u32f((float)y4)); (void)0;
  // 0x634305: fld dword ptr [ebp - 0x68]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff98u))));
  // 0x634308: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x63430a: fstp dword ptr [ebp - 0x88]
  W32((uint32_t)(ebp+0xffffff78u), rt_u32f((float)y4)); (void)0;
  // 0x634310: fld st(1)
  { double v=y2; y4=(v); }
  // 0x634312: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x634314: fstp st(2)
  y2=y4; (void)0;
  // 0x634316: fstp st(0)
  y3=y3; (void)0;
  // 0x634318: fld dword ptr [ebp - 0x90]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff70u))));
  // 0x63431e: fadd dword ptr [ebp - 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff50u))); y3=y3+v; }
  // 0x634324: fstp dword ptr [ebp - 0xd0]
  W32((uint32_t)(ebp+0xffffff30u), rt_u32f((float)y3)); (void)0;
  // 0x63432a: fld dword ptr [ebp - 0x8c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff74u))));
  // 0x634330: fadd dword ptr [ebp - 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff54u))); y3=y3+v; }
  // 0x634336: fstp dword ptr [ebp - 0xcc]
  W32((uint32_t)(ebp+0xffffff34u), rt_u32f((float)y3)); (void)0;
  // 0x63433c: fld dword ptr [ebp - 0x88]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff78u))));
  // 0x634342: fadd dword ptr [ebp - 0xa8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff58u))); y3=y3+v; }
  // 0x634348: fstp dword ptr [ebp - 0xc8]
  W32((uint32_t)(ebp+0xffffff38u), rt_u32f((float)y3)); (void)0;
  // 0x63434e: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x634350: fstp dword ptr [ebp - 0xc4]
  W32((uint32_t)(ebp+0xffffff3cu), rt_u32f((float)y2)); (void)0;
  // 0x634356: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x634357: fstp st(0)
  y1=y1; (void)0;
  // 0x634359: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63435a: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63435b: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63435c: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x63435f: cmp edx, dword ptr [ecx + 0x1058]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634365: mov edi, dword ptr [ebp - 0x38]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x634368: jb 0x6341b0
  if ((fa<fb)) goto L_006341b0;
  // 0x63436e: mov esi, dword ptr [ebp - 0x40]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
L_00634371:;
  // 0x634371: push dword ptr [ebp - 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,v); }
  // 0x634374: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x634377: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x634379: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x63437b: push dword ptr [ebp - 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd8u)); esp-=4; W32(esp,v); }
  // 0x63437e: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x634381u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x634381: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x634384: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x634387: inc dword ptr [ebp - 0x28]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd8u),r); }
  // 0x63438a: mov ecx, dword ptr [ebp - 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x63438d: cmp ecx, dword ptr [eax + 0x105c]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x105cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634393: mov dword ptr [ebp - 0x38], edi
  W32((uint32_t)(ebp+0xffffffc8u),edi);
  // 0x634396: jb 0x634149
  if ((fa<fb)) goto L_00634149;
L_0063439c:;
  // 0x63439c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63439e: jmp 0x6343a5
  goto L_006343a5;
L_006343a0:;
  // 0x6343a0: mov esi, 0x8007000e
  esi=(uint32_t)(0x8007000eu);
L_006343a5:;
  // 0x6343a5: push dword ptr [ebp - 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd0u)); esp-=4; W32(esp,v); }
  // 0x6343a8: call 0x66205d
  esp-=4; W32(esp,0x6343adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6343ad: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x6343b0: call 0x66205d
  esp-=4; W32(esp,0x6343b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6343b5: push dword ptr [ebp - 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffecu)); esp-=4; W32(esp,v); }
  // 0x6343b8: call 0x66205d
  esp-=4; W32(esp,0x6343bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6343bd: push dword ptr [ebp - 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x6343c0: call 0x66205d
  esp-=4; W32(esp,0x6343c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6343c5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6343c8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6343c9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6343cb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006343cc:;
  // 0x6343cc: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6343cf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6343d0: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x6343d7: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6343d8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006343d9(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6343d9: mov eax, 0x689709
  eax=(uint32_t)(0x689709u);
  // 0x6343de: call 0x665c30
  esp-=4; W32(esp,0x6343e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6343e3: sub esp, 0x198
  { uint32_t a=esp, b=0x198u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6343e9: and dword ptr [ebp - 0x44], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffbcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffbcu),r); }
  // 0x6343ed: and dword ptr [ebp - 0x30], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffd0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x6343f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6343f2: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x6343f4: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6343f7: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6343f9: mov dword ptr [ebp - 0x54], esi
  W32((uint32_t)(ebp+0xffffffacu),esi);
  // 0x6343fc: je 0x634408
  if ((fa==fb)) goto L_00634408;
  // 0x6343fe: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x634403: jmp 0x634afd
  goto L_00634afd;
L_00634408:;
  // 0x634408: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63440a: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x63440c: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63440f: shr eax, 0x12
  { uint32_t n=0x12u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x634412: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x634413: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x634415: not eax
  eax=(uint32_t)(~eax);
  // 0x634417: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63441a: shr edx, 0x11
  { uint32_t n=0x11u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x63441d: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x634420: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x634421: not edx
  edx=(uint32_t)(~edx);
  // 0x634423: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x634426: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x634429: mov ebx, dword ptr [eax + 0x1058]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x63442f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x634430: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x634432: mov edi, dword ptr [ecx + 0x1058]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x634438: and edx, 1
  { uint32_t r=edx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63443b: mov dword ptr [ebp - 0x3c], edx
  W32((uint32_t)(ebp+0xffffffc4u),edx);
  // 0x63443e: call 0x633ef3
  esp-=4; W32(esp,0x634443u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00633ef3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634443: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x634445: push dword ptr [ebp - 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc4u)); esp-=4; W32(esp,v); }
  // 0x634448: mov edi, dword ptr [ecx + 0x105c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x105cu)));
  // 0x63444e: mov dword ptr [ebp - 0x48], eax
  W32((uint32_t)(ebp+0xffffffb8u),eax);
  // 0x634451: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x634454: mov ebx, dword ptr [eax + 0x105c]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x105cu)));
  // 0x63445a: call 0x633ef3
  esp-=4; W32(esp,0x63445fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00633ef3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63445f: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x634461: push dword ptr [ebp - 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,v); }
  // 0x634464: mov edi, dword ptr [ecx + 0x1060]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1060u)));
  // 0x63446a: mov dword ptr [ebp - 0x4c], eax
  W32((uint32_t)(ebp+0xffffffb4u),eax);
  // 0x63446d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x634470: mov ebx, dword ptr [eax + 0x1060]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x1060u)));
  // 0x634476: call 0x633ef3
  esp-=4; W32(esp,0x63447bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00633ef3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63447b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63447d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x634480: cmp dword ptr [ebp - 0x48], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634483: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x634486: je 0x634ac9
  if ((fa==fb)) goto L_00634ac9;
  // 0x63448c: cmp dword ptr [ebp - 0x4c], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63448f: je 0x634ac9
  if ((fa==fb)) goto L_00634ac9;
  // 0x634495: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634497: je 0x634ac9
  if ((fa==fb)) goto L_00634ac9;
  // 0x63449d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6344a0: mov edi, dword ptr [eax + 0x1058]
  edi=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x6344a6: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6344a8: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6344ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6344ac: call 0x662062
  esp-=4; W32(esp,0x6344b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6344b1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6344b2: mov dword ptr [ebp - 0x44], eax
  W32((uint32_t)(ebp+0xffffffbcu),eax);
  // 0x6344b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6344b7: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x6344ba: mov ebx, 0x626c04
  ebx=(uint32_t)(0x626c04u);
  // 0x6344bf: je 0x6344d3
  if ((fr==0)) goto L_006344d3;
  // 0x6344c1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6344c2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6344c3: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6344c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6344c6: call 0x4142c0
  esp-=4; W32(esp,0x6344cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6344cb: mov eax, dword ptr [ebp - 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x6344ce: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
  // 0x6344d1: jmp 0x6344da
  goto L_006344da;
L_006344d3:;
  // 0x6344d3: and dword ptr [ebp - 0x34], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffccu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffccu),r); }
  // 0x6344d7: mov eax, dword ptr [ebp - 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
L_006344da:;
  // 0x6344da: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6344de: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6344e0: mov dword ptr [ebp - 0x44], eax
  W32((uint32_t)(ebp+0xffffffbcu),eax);
  // 0x6344e3: je 0x634ac9
  if ((fr==0)) goto L_00634ac9;
  // 0x6344e9: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6344eb: mov edi, dword ptr [eax + 0x1058]
  edi=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x6344f1: shl edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6344f4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6344f6: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6344f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6344fa: call 0x662062
  esp-=4; W32(esp,0x6344ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6344ff: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x634500: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x634503: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634505: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x63450c: je 0x63451d
  if ((fr==0)) goto L_0063451d;
  // 0x63450e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63450f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x634510: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x634512: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x634513: call 0x4142c0
  esp-=4; W32(esp,0x634518u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634518: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x63451b: jmp 0x63451f
  goto L_0063451f;
L_0063451d:;
  // 0x63451d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063451f:;
  // 0x63451f: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x634523: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634525: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x634528: je 0x634ac9
  if ((fr==0)) goto L_00634ac9;
  // 0x63452e: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x634530: mov edi, dword ptr [ecx + 0x1058]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x634536: and dword ptr [ebp - 0x38], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffc8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc8u),r); }
  // 0x63453a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x63453c: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63453f: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x634541: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x634544: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x634546: lea edi, [edi + edi*2]
  edi=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x634549: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63454c: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x63454f: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x634551: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x634553: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x634556: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x634559: cmp dword ptr [eax + 0x1060], 0
  { uint32_t a=R32((uint32_t)(eax+0x1060u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634560: mov dword ptr [ebp - 0x40], ecx
  W32((uint32_t)(ebp+0xffffffc0u),ecx);
  // 0x634563: mov dword ptr [ebp - 0x2c], edi
  W32((uint32_t)(ebp+0xffffffd4u),edi);
  // 0x634566: jbe 0x634ac5
  if ((fa<=fb)) goto L_00634ac5;
  // 0x63456c: mov ecx, dword ptr [ebp - 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x63456f: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x634572: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
L_00634575:;
  // 0x634575: and dword ptr [ebp - 0x24], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffdcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x634579: or dword ptr [ebp - 0x18], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe8u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x63457d: or dword ptr [ebp - 0x14], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x634581: cmp dword ptr [eax + 0x105c], 0
  { uint32_t a=R32((uint32_t)(eax+0x105cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634588: jbe 0x634aac
  if ((fa<=fb)) goto L_00634aac;
  // 0x63458e: mov ebx, dword ptr [ebp - 0x4c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x634591: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_00634594:;
  // 0x634594: mov eax, dword ptr [ebx - 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xfffffff8u)));
  // 0x634597: and dword ptr [ebp - 0x20], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); }
  // 0x63459b: cmp eax, dword ptr [ebp - 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63459e: je 0x6345ef
  if ((fa==fb)) goto L_006345ef;
  // 0x6345a0: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6345a3: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6345a5: je 0x6345d1
  if ((fa==fb)) goto L_006345d1;
  // 0x6345a7: push dword ptr [ebp - 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd8u)); esp-=4; W32(esp,v); }
  // 0x6345aa: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6345ad: push dword ptr [edx - 8]
  { uint32_t v=R32((uint32_t)(edx+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x6345b0: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6345b2: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x6345b5: push dword ptr [ebp - 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,v); }
  // 0x6345b8: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6345ba: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x6345bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6345bd: push dword ptr [ebp - 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc0u)); esp-=4; W32(esp,v); }
  // 0x6345c0: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6345c3: push dword ptr [edx]
  { uint32_t v=R32((uint32_t)(edx)); esp-=4; W32(esp,v); }
  // 0x6345c5: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6345c7: push dword ptr [ebp - 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,v); }
  // 0x6345ca: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6345cc: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x6345cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6345cf: jmp 0x6345ef
  goto L_006345ef;
L_006345d1:;
  // 0x6345d1: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x6345d4: or dword ptr [ebp - 0x14], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x6345d8: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x6345db: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x6345de: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x6345e1: mov eax, dword ptr [ebp - 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x6345e4: mov dword ptr [ebp - 0x40], edi
  W32((uint32_t)(ebp+0xffffffc0u),edi);
  // 0x6345e7: mov dword ptr [ebp - 0x28], ecx
  W32((uint32_t)(ebp+0xffffffd8u),ecx);
  // 0x6345ea: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x6345ed: mov edi, eax
  edi=(uint32_t)(eax);
L_006345ef:;
  // 0x6345ef: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6345f1: cmp eax, dword ptr [ebp - 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6345f4: je 0x63461c
  if ((fa==fb)) goto L_0063461c;
  // 0x6345f6: push dword ptr [ebp - 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x6345f9: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6345fc: push dword ptr [edx - 8]
  { uint32_t v=R32((uint32_t)(edx+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x6345ff: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x634601: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x634604: push dword ptr [ebp - 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffecu)); esp-=4; W32(esp,v); }
  // 0x634607: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x634609: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x63460cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63460c: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63460f: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x634611: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x634613: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x634614: push dword ptr [edx]
  { uint32_t v=R32((uint32_t)(edx)); esp-=4; W32(esp,v); }
  // 0x634616: push dword ptr [ebp - 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffecu)); esp-=4; W32(esp,v); }
  // 0x634619: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x63461cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0063461c:;
  // 0x63461c: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x63461f: cmp dword ptr [eax + 0x1058], 0
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634626: jbe 0x634a83
  if ((fa<=fb)) goto L_00634a83;
  // 0x63462c: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x63462f: mov ecx, dword ptr [ebp - 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x634632: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x634635: mov dword ptr [ebp - 0x50], ecx
  W32((uint32_t)(ebp+0xffffffb0u),ecx);
L_00634638:;
  // 0x634638: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63463a: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x63463d: fld st(0)
  { double v=y1; y2=(v); }
  // 0x63463f: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x634642: lea edx, [ecx + edi]
  edx=(uint32_t)((uint32_t)(ecx+edi));
  // 0x634645: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2*v; }
  // 0x634647: fstp dword ptr [ebp - 0x114]
  W32((uint32_t)(ebp+0xfffffeecu), rt_u32f((float)y2)); (void)0;
  // 0x63464d: fld st(0)
  { double v=y1; y2=(v); }
  // 0x63464f: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y2=y2*v; }
  // 0x634652: fstp dword ptr [ebp - 0x110]
  W32((uint32_t)(ebp+0xfffffef0u), rt_u32f((float)y2)); (void)0;
  // 0x634658: fld st(0)
  { double v=y1; y2=(v); }
  // 0x63465a: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y2=y2*v; }
  // 0x63465d: fstp dword ptr [ebp - 0x10c]
  W32((uint32_t)(ebp+0xfffffef4u), rt_u32f((float)y2)); (void)0;
  // 0x634663: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y1=y1*v; }
  // 0x634666: mov edx, dword ptr [eax - 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x634669: fld dword ptr [eax - 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x63466c: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x63466f: fld st(0)
  { double v=y2; y3=(v); }
  // 0x634671: lea esi, [edx + edi]
  esi=(uint32_t)((uint32_t)(edx+edi));
  // 0x634674: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y3=y3*v; }
  // 0x634676: mov edi, dword ptr [ebp - 0x40]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x634679: fld st(1)
  { double v=y2; y4=(v); }
  // 0x63467b: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y4=y4*v; }
  // 0x63467e: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)y4)); (void)0;
  // 0x634681: fld st(1)
  { double v=y2; y4=(v); }
  // 0x634683: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y4=y4*v; }
  // 0x634686: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)y4)); (void)0;
  // 0x634689: fld st(1)
  { double v=y2; y4=(v); }
  // 0x63468b: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y4=y4*v; }
  // 0x63468e: lea esi, [ecx + edi]
  esi=(uint32_t)((uint32_t)(ecx+edi));
  // 0x634691: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y4)); (void)0;
  // 0x634694: fadd dword ptr [ebp - 0x114]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffeecu))); y3=y3+v; }
  // 0x63469a: fstp dword ptr [ebp - 0x94]
  W32((uint32_t)(ebp+0xffffff6cu), rt_u32f((float)y3)); (void)0;
  // 0x6346a0: fstp st(0)
  y2=y2; (void)0;
  // 0x6346a2: fld dword ptr [ebp - 0x60]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))));
  // 0x6346a5: fadd dword ptr [ebp - 0x110]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffef0u))); y2=y2+v; }
  // 0x6346ab: fstp dword ptr [ebp - 0x90]
  W32((uint32_t)(ebp+0xffffff70u), rt_u32f((float)y2)); (void)0;
  // 0x6346b1: fld dword ptr [ebp - 0x5c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))));
  // 0x6346b4: fadd dword ptr [ebp - 0x10c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffef4u))); y2=y2+v; }
  // 0x6346ba: fstp dword ptr [ebp - 0x8c]
  W32((uint32_t)(ebp+0xffffff74u), rt_u32f((float)y2)); (void)0;
  // 0x6346c0: fld dword ptr [ebp - 0x58]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x6346c3: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x6346c5: fstp st(1)
  y1=y2; (void)0;
  // 0x6346c7: fld dword ptr [ebx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x6346ca: fld dword ptr [ebp - 0x94]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff6cu))));
  // 0x6346d0: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x6346d2: fstp dword ptr [ebp - 0x174]
  W32((uint32_t)(ebp+0xfffffe8cu), rt_u32f((float)y3)); (void)0;
  // 0x6346d8: fld dword ptr [ebp - 0x90]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff70u))));
  // 0x6346de: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x6346e0: fstp dword ptr [ebp - 0x170]
  W32((uint32_t)(ebp+0xfffffe90u), rt_u32f((float)y3)); (void)0;
  // 0x6346e6: fld dword ptr [ebp - 0x8c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff74u))));
  // 0x6346ec: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x6346ee: fstp dword ptr [ebp - 0x16c]
  W32((uint32_t)(ebp+0xfffffe94u), rt_u32f((float)y3)); (void)0;
  // 0x6346f4: fld st(1)
  { double v=y1; y3=(v); }
  // 0x6346f6: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x6346f8: fstp st(2)
  y1=y3; (void)0;
  // 0x6346fa: fstp st(0)
  y2=y2; (void)0;
  // 0x6346fc: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x6346ff: fld st(0)
  { double v=y2; y3=(v); }
  // 0x634701: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y3=y3*v; }
  // 0x634703: fstp dword ptr [ebp - 0x194]
  W32((uint32_t)(ebp+0xfffffe6cu), rt_u32f((float)y3)); (void)0;
  // 0x634709: fld st(0)
  { double v=y2; y3=(v); }
  // 0x63470b: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y3=y3*v; }
  // 0x63470e: fstp dword ptr [ebp - 0x190]
  W32((uint32_t)(ebp+0xfffffe70u), rt_u32f((float)y3)); (void)0;
  // 0x634714: fld st(0)
  { double v=y2; y3=(v); }
  // 0x634716: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3*v; }
  // 0x634719: fstp dword ptr [ebp - 0x18c]
  W32((uint32_t)(ebp+0xfffffe74u), rt_u32f((float)y3)); (void)0;
  // 0x63471f: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y2=y2*v; }
  // 0x634722: lea esi, [edx + edi]
  esi=(uint32_t)((uint32_t)(edx+edi));
  // 0x634725: fld dword ptr [eax - 4]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x634728: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63472b: fld st(0)
  { double v=y3; y4=(v); }
  // 0x63472d: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y4=y4*v; }
  // 0x63472f: fld st(1)
  { double v=y3; y5=(v); }
  // 0x634731: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y5=y5*v; }
  // 0x634734: fstp dword ptr [ebp - 0xb0]
  W32((uint32_t)(ebp+0xffffff50u), rt_u32f((float)y5)); (void)0;
  // 0x63473a: fld st(1)
  { double v=y3; y5=(v); }
  // 0x63473c: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y5=y5*v; }
  // 0x63473f: fstp dword ptr [ebp - 0xac]
  W32((uint32_t)(ebp+0xffffff54u), rt_u32f((float)y5)); (void)0;
  // 0x634745: fld st(1)
  { double v=y3; y5=(v); }
  // 0x634747: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y5=y5*v; }
  // 0x63474a: fstp dword ptr [ebp - 0xa8]
  W32((uint32_t)(ebp+0xffffff58u), rt_u32f((float)y5)); (void)0;
  // 0x634750: fadd dword ptr [ebp - 0x194]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffe6cu))); y4=y4+v; }
  // 0x634756: fstp dword ptr [ebp - 0x134]
  W32((uint32_t)(ebp+0xfffffeccu), rt_u32f((float)y4)); (void)0;
  // 0x63475c: fstp st(0)
  y3=y3; (void)0;
  // 0x63475e: fld dword ptr [ebp - 0xb0]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff50u))));
  // 0x634764: fadd dword ptr [ebp - 0x190]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffe70u))); y3=y3+v; }
  // 0x63476a: fstp dword ptr [ebp - 0x130]
  W32((uint32_t)(ebp+0xfffffed0u), rt_u32f((float)y3)); (void)0;
  // 0x634770: fld dword ptr [ebp - 0xac]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff54u))));
  // 0x634776: fadd dword ptr [ebp - 0x18c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffe74u))); y3=y3+v; }
  // 0x63477c: fstp dword ptr [ebp - 0x12c]
  W32((uint32_t)(ebp+0xfffffed4u), rt_u32f((float)y3)); (void)0;
  // 0x634782: fld dword ptr [ebp - 0xa8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff58u))));
  // 0x634788: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x63478a: fstp st(1)
  y2=y3; (void)0;
  // 0x63478c: fld dword ptr [ebx - 4]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0xfffffffcu))));
  // 0x63478f: fld dword ptr [ebp - 0x134]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffeccu))));
  // 0x634795: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x634797: fstp dword ptr [ebp - 0xd4]
  W32((uint32_t)(ebp+0xffffff2cu), rt_u32f((float)y4)); (void)0;
  // 0x63479d: fld dword ptr [ebp - 0x130]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffed0u))));
  // 0x6347a3: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x6347a5: fstp dword ptr [ebp - 0xd0]
  W32((uint32_t)(ebp+0xffffff30u), rt_u32f((float)y4)); (void)0;
  // 0x6347ab: fld dword ptr [ebp - 0x12c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffed4u))));
  // 0x6347b1: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x6347b3: fstp dword ptr [ebp - 0xcc]
  W32((uint32_t)(ebp+0xffffff34u), rt_u32f((float)y4)); (void)0;
  // 0x6347b9: fld st(1)
  { double v=y2; y4=(v); }
  // 0x6347bb: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x6347bd: fstp st(2)
  y2=y4; (void)0;
  // 0x6347bf: fstp st(0)
  y3=y3; (void)0;
  // 0x6347c1: fld dword ptr [ebp - 0xd4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff2cu))));
  // 0x6347c7: fadd dword ptr [ebp - 0x174]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffe8cu))); y3=y3+v; }
  // 0x6347cd: fstp dword ptr [ebp - 0xf4]
  W32((uint32_t)(ebp+0xffffff0cu), rt_u32f((float)y3)); (void)0;
  // 0x6347d3: fld dword ptr [ebp - 0xd0]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff30u))));
  // 0x6347d9: fadd dword ptr [ebp - 0x170]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffe90u))); y3=y3+v; }
  // 0x6347df: fstp dword ptr [ebp - 0xf0]
  W32((uint32_t)(ebp+0xffffff10u), rt_u32f((float)y3)); (void)0;
  // 0x6347e5: fld dword ptr [ebp - 0xcc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff34u))));
  // 0x6347eb: fadd dword ptr [ebp - 0x16c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffe94u))); y3=y3+v; }
  // 0x6347f1: fstp dword ptr [ebp - 0xec]
  W32((uint32_t)(ebp+0xffffff14u), rt_u32f((float)y3)); (void)0;
  // 0x6347f7: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x6347f9: fstp st(1)
  y1=y2; (void)0;
  // 0x6347fb: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x6347fe: fld dword ptr [ebp - 0xf4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff0cu))));
  // 0x634804: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x634806: fstp dword ptr [ebp - 0x184]
  W32((uint32_t)(ebp+0xfffffe7cu), rt_u32f((float)y3)); (void)0;
  // 0x63480c: fld dword ptr [ebp - 0xf0]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff10u))));
  // 0x634812: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x634814: fstp dword ptr [ebp - 0x180]
  W32((uint32_t)(ebp+0xfffffe80u), rt_u32f((float)y3)); (void)0;
  // 0x63481a: fld dword ptr [ebp - 0xec]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff14u))));
  // 0x634820: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x634822: fstp dword ptr [ebp - 0x17c]
  W32((uint32_t)(ebp+0xfffffe84u), rt_u32f((float)y3)); (void)0;
  // 0x634828: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63482a: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x63482c: fstp st(2)
  y1=y3; (void)0;
  // 0x63482e: fstp st(0)
  y2=y2; (void)0;
  // 0x634830: mov esi, dword ptr [ebp - 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x634833: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x634836: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x634838: fld st(0)
  { double v=y2; y3=(v); }
  // 0x63483a: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y3=y3*v; }
  // 0x63483c: fstp dword ptr [ebp - 0x154]
  W32((uint32_t)(ebp+0xfffffeacu), rt_u32f((float)y3)); (void)0;
  // 0x634842: fld st(0)
  { double v=y2; y3=(v); }
  // 0x634844: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y3=y3*v; }
  // 0x634847: fstp dword ptr [ebp - 0x150]
  W32((uint32_t)(ebp+0xfffffeb0u), rt_u32f((float)y3)); (void)0;
  // 0x63484d: fld st(0)
  { double v=y2; y3=(v); }
  // 0x63484f: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3*v; }
  // 0x634852: fstp dword ptr [ebp - 0x14c]
  W32((uint32_t)(ebp+0xfffffeb4u), rt_u32f((float)y3)); (void)0;
  // 0x634858: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y2=y2*v; }
  // 0x63485b: mov esi, dword ptr [ebp - 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x63485e: fld dword ptr [eax - 4]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x634861: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x634863: fld st(0)
  { double v=y3; y4=(v); }
  // 0x634865: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y4=y4*v; }
  // 0x634867: fld st(1)
  { double v=y3; y5=(v); }
  // 0x634869: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y5=y5*v; }
  // 0x63486c: fstp dword ptr [ebp - 0x70]
  W32((uint32_t)(ebp+0xffffff90u), rt_u32f((float)y5)); (void)0;
  // 0x63486f: fld st(1)
  { double v=y3; y5=(v); }
  // 0x634871: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y5=y5*v; }
  // 0x634874: fstp dword ptr [ebp - 0x6c]
  W32((uint32_t)(ebp+0xffffff94u), rt_u32f((float)y5)); (void)0;
  // 0x634877: fld st(1)
  { double v=y3; y5=(v); }
  // 0x634879: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y5=y5*v; }
  // 0x63487c: mov esi, dword ptr [ebp - 0x28]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x63487f: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x634881: fstp dword ptr [ebp - 0x68]
  W32((uint32_t)(ebp+0xffffff98u), rt_u32f((float)y5)); (void)0;
  // 0x634884: fadd dword ptr [ebp - 0x154]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffeacu))); y4=y4+v; }
  // 0x63488a: fstp dword ptr [ebp - 0x84]
  W32((uint32_t)(ebp+0xffffff7cu), rt_u32f((float)y4)); (void)0;
  // 0x634890: fstp st(0)
  y3=y3; (void)0;
  // 0x634892: fld dword ptr [ebp - 0x70]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff90u))));
  // 0x634895: fadd dword ptr [ebp - 0x150]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffeb0u))); y3=y3+v; }
  // 0x63489b: fstp dword ptr [ebp - 0x80]
  W32((uint32_t)(ebp+0xffffff80u), rt_u32f((float)y3)); (void)0;
  // 0x63489e: fld dword ptr [ebp - 0x6c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff94u))));
  // 0x6348a1: fadd dword ptr [ebp - 0x14c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffeb4u))); y3=y3+v; }
  // 0x6348a7: fstp dword ptr [ebp - 0x7c]
  W32((uint32_t)(ebp+0xffffff84u), rt_u32f((float)y3)); (void)0;
  // 0x6348aa: fld dword ptr [ebp - 0x68]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff98u))));
  // 0x6348ad: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x6348af: fstp st(1)
  y2=y3; (void)0;
  // 0x6348b1: fld dword ptr [ebx + 4]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x6348b4: fld dword ptr [ebp - 0x84]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff7cu))));
  // 0x6348ba: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x6348bc: fstp dword ptr [ebp - 0x124]
  W32((uint32_t)(ebp+0xfffffedcu), rt_u32f((float)y4)); (void)0;
  // 0x6348c2: fld dword ptr [ebp - 0x80]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff80u))));
  // 0x6348c5: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x6348c7: fstp dword ptr [ebp - 0x120]
  W32((uint32_t)(ebp+0xfffffee0u), rt_u32f((float)y4)); (void)0;
  // 0x6348cd: fld dword ptr [ebp - 0x7c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff84u))));
  // 0x6348d0: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x6348d2: fstp dword ptr [ebp - 0x11c]
  W32((uint32_t)(ebp+0xfffffee4u), rt_u32f((float)y4)); (void)0;
  // 0x6348d8: fld st(1)
  { double v=y2; y4=(v); }
  // 0x6348da: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x6348dc: fstp st(2)
  y2=y4; (void)0;
  // 0x6348de: fstp st(0)
  y3=y3; (void)0;
  // 0x6348e0: fld dword ptr [eax + 4]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x6348e3: fld st(0)
  { double v=y3; y4=(v); }
  // 0x6348e5: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4*v; }
  // 0x6348e7: fstp dword ptr [ebp - 0xa4]
  W32((uint32_t)(ebp+0xffffff5cu), rt_u32f((float)y4)); (void)0;
  // 0x6348ed: fld st(0)
  { double v=y3; y4=(v); }
  // 0x6348ef: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y4=y4*v; }
  // 0x6348f2: fstp dword ptr [ebp - 0xa0]
  W32((uint32_t)(ebp+0xffffff60u), rt_u32f((float)y4)); (void)0;
  // 0x6348f8: fld st(0)
  { double v=y3; y4=(v); }
  // 0x6348fa: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y4=y4*v; }
  // 0x6348fd: fstp dword ptr [ebp - 0x9c]
  W32((uint32_t)(ebp+0xffffff64u), rt_u32f((float)y4)); (void)0;
  // 0x634903: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y3=y3*v; }
  // 0x634906: fld dword ptr [eax - 4]
  y4=((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x634909: lea ecx, [edx + esi]
  ecx=(uint32_t)((uint32_t)(edx+esi));
  // 0x63490c: fld st(0)
  { double v=y4; y5=(v); }
  // 0x63490e: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y5=y5*v; }
  // 0x634910: fld st(1)
  { double v=y4; y6=(v); }
  // 0x634912: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y6=y6*v; }
  // 0x634915: fstp dword ptr [ebp - 0xc0]
  W32((uint32_t)(ebp+0xffffff40u), rt_u32f((float)y6)); (void)0;
  // 0x63491b: fld st(1)
  { double v=y4; y6=(v); }
  // 0x63491d: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y6=y6*v; }
  // 0x634920: fstp dword ptr [ebp - 0xbc]
  W32((uint32_t)(ebp+0xffffff44u), rt_u32f((float)y6)); (void)0;
  // 0x634926: fld st(1)
  { double v=y4; y6=(v); }
  // 0x634928: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y6=y6*v; }
  // 0x63492b: fstp dword ptr [ebp - 0xb8]
  W32((uint32_t)(ebp+0xffffff48u), rt_u32f((float)y6)); (void)0;
  // 0x634931: fadd dword ptr [ebp - 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff5cu))); y5=y5+v; }
  // 0x634937: fstp dword ptr [ebp - 0xe4]
  W32((uint32_t)(ebp+0xffffff1cu), rt_u32f((float)y5)); (void)0;
  // 0x63493d: fstp st(0)
  y4=y4; (void)0;
  // 0x63493f: fld dword ptr [ebp - 0xc0]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff40u))));
  // 0x634945: fadd dword ptr [ebp - 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff60u))); y4=y4+v; }
  // 0x63494b: fstp dword ptr [ebp - 0xe0]
  W32((uint32_t)(ebp+0xffffff20u), rt_u32f((float)y4)); (void)0;
  // 0x634951: fld dword ptr [ebp - 0xbc]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff44u))));
  // 0x634957: fadd dword ptr [ebp - 0x9c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff64u))); y4=y4+v; }
  // 0x63495d: fstp dword ptr [ebp - 0xdc]
  W32((uint32_t)(ebp+0xffffff24u), rt_u32f((float)y4)); (void)0;
  // 0x634963: fld dword ptr [ebp - 0xb8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff48u))));
  // 0x634969: fadd st(1)
  { double v=y3; y4=y4+v; }
  // 0x63496b: fstp st(1)
  y3=y4; (void)0;
  // 0x63496d: fld dword ptr [ebx - 4]
  y4=((double)rt_f32(R32((uint32_t)(ebx+0xfffffffcu))));
  // 0x634970: fld dword ptr [ebp - 0xe4]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xffffff1cu))));
  // 0x634976: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x634978: fstp dword ptr [ebp - 0x104]
  W32((uint32_t)(ebp+0xfffffefcu), rt_u32f((float)y5)); (void)0;
  // 0x63497e: fld dword ptr [ebp - 0xe0]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xffffff20u))));
  // 0x634984: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x634986: fstp dword ptr [ebp - 0x100]
  W32((uint32_t)(ebp+0xffffff00u), rt_u32f((float)y5)); (void)0;
  // 0x63498c: fld dword ptr [ebp - 0xdc]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xffffff24u))));
  // 0x634992: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x634994: fstp dword ptr [ebp - 0xfc]
  W32((uint32_t)(ebp+0xffffff04u), rt_u32f((float)y5)); (void)0;
  // 0x63499a: fld st(1)
  { double v=y3; y5=(v); }
  // 0x63499c: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x63499e: fstp st(2)
  y3=y5; (void)0;
  // 0x6349a0: fstp st(0)
  y4=y4; (void)0;
  // 0x6349a2: fld dword ptr [ebp - 0x104]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffefcu))));
  // 0x6349a8: fadd dword ptr [ebp - 0x124]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffedcu))); y4=y4+v; }
  // 0x6349ae: fstp dword ptr [ebp - 0x144]
  W32((uint32_t)(ebp+0xfffffebcu), rt_u32f((float)y4)); (void)0;
  // 0x6349b4: fld dword ptr [ebp - 0x100]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff00u))));
  // 0x6349ba: fadd dword ptr [ebp - 0x120]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffee0u))); y4=y4+v; }
  // 0x6349c0: fstp dword ptr [ebp - 0x140]
  W32((uint32_t)(ebp+0xfffffec0u), rt_u32f((float)y4)); (void)0;
  // 0x6349c6: fld dword ptr [ebp - 0xfc]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffff04u))));
  // 0x6349cc: fadd dword ptr [ebp - 0x11c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffee4u))); y4=y4+v; }
  // 0x6349d2: fstp dword ptr [ebp - 0x13c]
  W32((uint32_t)(ebp+0xfffffec4u), rt_u32f((float)y4)); (void)0;
  // 0x6349d8: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x6349da: fstp st(1)
  y2=y3; (void)0;
  // 0x6349dc: fld dword ptr [edi - 4]
  y3=((double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))));
  // 0x6349df: fld dword ptr [ebp - 0x144]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffebcu))));
  // 0x6349e5: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x6349e7: fstp dword ptr [ebp - 0x164]
  W32((uint32_t)(ebp+0xfffffe9cu), rt_u32f((float)y4)); (void)0;
  // 0x6349ed: fld dword ptr [ebp - 0x140]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffec0u))));
  // 0x6349f3: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x6349f5: fstp dword ptr [ebp - 0x160]
  W32((uint32_t)(ebp+0xfffffea0u), rt_u32f((float)y4)); (void)0;
  // 0x6349fb: fld dword ptr [ebp - 0x13c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffec4u))));
  // 0x634a01: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x634a03: fstp dword ptr [ebp - 0x15c]
  W32((uint32_t)(ebp+0xfffffea4u), rt_u32f((float)y4)); (void)0;
  // 0x634a09: fld st(1)
  { double v=y2; y4=(v); }
  // 0x634a0b: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x634a0d: fstp st(2)
  y2=y4; (void)0;
  // 0x634a0f: fstp st(0)
  y3=y3; (void)0;
  // 0x634a11: fld dword ptr [ebp - 0x164]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffe9cu))));
  // 0x634a17: fadd dword ptr [ebp - 0x184]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffe7cu))); y3=y3+v; }
  // 0x634a1d: mov edi, dword ptr [ebp - 0x50]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffb0u)));
  // 0x634a20: mov ecx, dword ptr [ebp - 0x54]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x634a23: add dword ptr [ebp - 0x50], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb0u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffb0u),r); }
  // 0x634a27: fstp dword ptr [ebp - 0x1a4]
  W32((uint32_t)(ebp+0xfffffe5cu), rt_u32f((float)y3)); (void)0;
  // 0x634a2d: lea esi, [ebp - 0x1a4]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffe5cu));
  // 0x634a33: fld dword ptr [ebp - 0x160]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffea0u))));
  // 0x634a39: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x634a3c: fadd dword ptr [ebp - 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffe80u))); y3=y3+v; }
  // 0x634a42: inc dword ptr [ebp - 0x20]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); }
  // 0x634a45: mov edx, dword ptr [ebp - 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x634a48: fstp dword ptr [ebp - 0x1a0]
  W32((uint32_t)(ebp+0xfffffe60u), rt_u32f((float)y3)); (void)0;
  // 0x634a4e: fld dword ptr [ebp - 0x15c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffea4u))));
  // 0x634a54: fadd dword ptr [ebp - 0x17c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffe84u))); y3=y3+v; }
  // 0x634a5a: fstp dword ptr [ebp - 0x19c]
  W32((uint32_t)(ebp+0xfffffe64u), rt_u32f((float)y3)); (void)0;
  // 0x634a60: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x634a62: fstp dword ptr [ebp - 0x198]
  W32((uint32_t)(ebp+0xfffffe68u), rt_u32f((float)y2)); (void)0;
  // 0x634a68: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x634a69: fstp st(0)
  y1=y1; (void)0;
  // 0x634a6b: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x634a6c: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x634a6d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x634a6e: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x634a71: cmp edx, dword ptr [ecx + 0x1058]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634a77: mov edi, dword ptr [ebp - 0x2c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x634a7a: jb 0x634638
  if ((fa<fb)) goto L_00634638;
  // 0x634a80: mov esi, dword ptr [ebp - 0x54]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
L_00634a83:;
  // 0x634a83: push dword ptr [ebp - 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffccu)); esp-=4; W32(esp,v); }
  // 0x634a86: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x634a89: push dword ptr [ebp - 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc8u)); esp-=4; W32(esp,v); }
  // 0x634a8c: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x634a8e: push dword ptr [ebp - 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffdcu)); esp-=4; W32(esp,v); }
  // 0x634a91: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x634a94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x634a94: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x634a97: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x634a9a: inc dword ptr [ebp - 0x24]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffdcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x634a9d: mov ecx, dword ptr [ebp - 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x634aa0: cmp ecx, dword ptr [eax + 0x105c]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x105cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634aa6: jb 0x634594
  if ((fa<fb)) goto L_00634594;
L_00634aac:;
  // 0x634aac: add dword ptr [ebp - 0x10], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x634ab0: inc dword ptr [ebp - 0x38]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffc8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc8u),r); }
  // 0x634ab3: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x634ab6: mov ecx, dword ptr [ebp - 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x634ab9: cmp ecx, dword ptr [eax + 0x1060]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x1060u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634abf: jb 0x634575
  if ((fa<fb)) goto L_00634575;
L_00634ac5:;
  // 0x634ac5: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x634ac7: jmp 0x634ace
  goto L_00634ace;
L_00634ac9:;
  // 0x634ac9: mov esi, 0x8007000e
  esi=(uint32_t)(0x8007000eu);
L_00634ace:;
  // 0x634ace: push dword ptr [ebp - 0x48]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffb8u)); esp-=4; W32(esp,v); }
  // 0x634ad1: call 0x66205d
  esp-=4; W32(esp,0x634ad6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634ad6: push dword ptr [ebp - 0x4c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffb4u)); esp-=4; W32(esp,v); }
  // 0x634ad9: call 0x66205d
  esp-=4; W32(esp,0x634adeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634ade: push dword ptr [ebp - 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc4u)); esp-=4; W32(esp,v); }
  // 0x634ae1: call 0x66205d
  esp-=4; W32(esp,0x634ae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634ae6: push dword ptr [ebp - 0x44]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffbcu)); esp-=4; W32(esp,v); }
  // 0x634ae9: call 0x66205d
  esp-=4; W32(esp,0x634aeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634aee: push dword ptr [ebp - 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd0u)); esp-=4; W32(esp,v); }
  // 0x634af1: call 0x66205d
  esp-=4; W32(esp,0x634af6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634af6: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x634af9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x634afa: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x634afc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00634afd:;
  // 0x634afd: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x634b00: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x634b01: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x634b08: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x634b09: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
