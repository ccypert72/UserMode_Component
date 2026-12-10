extern int32_t viUserMode__CurrentTable;
extern unsigned char D_proc_USERMODE__ISFORMEXISTING[];
void proc_USERMODE__ISFORMEXISTING( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc_USERMODE__ISFORMEXISTING);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Value_array_text larr__Names;
		new ( outResult) Bool();
		{
			Ref t0;
			t0.setLocalRef(ctx,larr__Names.cv());
			c.f.fLine=15;
			if (g->Call(ctx,(PCV[]){nullptr,t0.cv(),Long(0).cv()},2,222)) goto _0;
		}
		{
			Ptr t1;
			c.f.fLine=16;
			if (g->Call(ctx,(PCV[]){t1.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t2;
			t2.setLocalRef(ctx,Parm<Txt>(inParams,1).cv());
			Ref t3;
			t3.setLocalRef(ctx,larr__Names.cv());
			Variant t4;
			if (!g->GetValue(ctx,(PCV[]){t4.cv(),t1.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t4.cv(),t3.cv(),t2.cv()},3,1167)) goto _0;
		}
		{
			Ref t5;
			t5.setLocalRef(ctx,larr__Names.cv());
			Long t6;
			c.f.fLine=17;
			if (g->Call(ctx,(PCV[]){t6.cv(),t5.cv()},1,274)) goto _0;
			Res<Bool>(outResult)=0<t6.get();
		}
_0:
_1:
;
	}

}
