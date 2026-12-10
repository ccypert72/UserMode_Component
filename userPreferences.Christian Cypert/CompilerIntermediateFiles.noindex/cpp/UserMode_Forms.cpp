extern int32_t var__UserMode__Forms;
Asm4d_Proc proc_USERMODE__INIT;
extern unsigned char D_proc_USERMODE__FORMS[];
void proc_USERMODE__FORMS( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc_USERMODE__FORMS);
	if (!ctx->doingAbort && c.f.fLine==0) {
		c.f.fLine=13;
		proc_USERMODE__INIT(glob,ctx,0,0,nullptr,nullptr);
		if (ctx->checkPendingErrors) g->CheckErr(ctx,0);
		if (ctx->doingAbort) goto _0;
		{
			Long t0;
			t0=inNbExplicitParam;
			if (1!=t0.get()) goto _2;
		}
		{
			Ref t2;
			t2.setLocalRef(ctx,Parm<Ptr>(inParams,1).cv());
			Long t3;
			c.f.fLine=16;
			if (g->Call(ctx,(PCV[]){t3.cv(),t2.cv()},1,295)) goto _0;
			if (23!=t3.get()) goto _3;
		}
		{
			Ref t5;
			c.f.fLine=17;
			if (!g->CastPointerToRef(ctx,5,(PCV[]){t5.cv(),Parm<Ptr>(inParams,1).cv(),(PCV)-1,nullptr})) goto _0;
			Long t6;
			if (g->Call(ctx,(PCV[]){t6.cv(),t5.cv()},1,295)) goto _0;
			if (18!=t6.get()) goto _4;
		}
		{
			Ref t8;
			c.f.fLine=19;
			if (!g->CastPointerToRef(ctx,4,(PCV[]){t8.cv(),Parm<Ptr>(inParams,1).cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t8.cv(),Ref(ctx,var__UserMode__Forms).cv()},2,226)) goto _0;
		}
		{
			Long t9;
			c.f.fLine=21;
			if (g->Call(ctx,(PCV[]){t9.cv()},0,254)) goto _0;
			g->Check(ctx);
			if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Forms).cv(),t9.cv()},2,222)) goto _0;
		}
_4:
_3:
_2:
_0:
_1:
;
	}

}
