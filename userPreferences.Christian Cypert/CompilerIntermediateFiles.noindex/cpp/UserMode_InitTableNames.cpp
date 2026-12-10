extern int32_t var__UserMode__Show;
extern int32_t var__UserMode__TableNames;
extern int32_t var__UserMode__TablePtrs;
extern int32_t viUserMode__CurrentTable;
extern unsigned char D_proc_USERMODE__INITTABLENAMES[];
void proc_USERMODE__INITTABLENAMES( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc_USERMODE__INITTABLENAMES);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Long v1;
		Long v0;
		Long li;
		Var<Long>(ctx,viUserMode__CurrentTable)=0;
		Touch(ctx,viUserMode__CurrentTable);
		c.f.fLine=15;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__TableNames).cv(),Long(0).cv()},2,222)) goto _0;
		c.f.fLine=16;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__TablePtrs).cv(),Long(0).cv()},2,280)) goto _0;
		li=1;
		{
			Long t0;
			t0=Var<Value_array_bool>(ctx,var__UserMode__Show).size();
			v0=t0.get();
		}
		asm volatile("");
		goto _2;
_4:
		if (!(Var<Value_array_bool>(ctx,var__UserMode__Show).arrayElem(ctx,li.get()).get())) goto _6;
		if (ctx->doingAbort) goto _0;
		{
			Bool t1;
			c.f.fLine=19;
			if (g->Call(ctx,(PCV[]){t1.cv(),li.cv()},1,999)) goto _0;
			g->Check(ctx);
			if (!(t1.get())) goto _7;
		}
		if (0!=Var<Long>(ctx,viUserMode__CurrentTable).get()) goto _8;
		Var<Long>(ctx,viUserMode__CurrentTable)=li.get();
		Touch(ctx,viUserMode__CurrentTable);
_8:
		{
			Txt t3;
			c.f.fLine=23;
			if (g->Call(ctx,(PCV[]){t3.cv(),li.cv()},1,256)) goto _0;
			g->Check(ctx);
			if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__TableNames).cv(),t3.cv()},2,911)) goto _0;
		}
		{
			Ptr t4;
			c.f.fLine=24;
			if (g->Call(ctx,(PCV[]){t4.cv(),li.cv()},1,252)) goto _0;
			g->Check(ctx);
			if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__TablePtrs).cv(),t4.cv()},2,911)) goto _0;
		}
_7:
_6:
_3:
		li=li.get()+1;
_2:
		if (li.get()<=v0.get()) goto _4;
_5:
		c.f.fLine=28;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__TableNames).cv(),Ref(ctx,var__UserMode__TablePtrs).cv(),Ref((d4_enums::optyp)5).cv()},3,229)) goto _0;
_0:
_1:
;
	}

}
