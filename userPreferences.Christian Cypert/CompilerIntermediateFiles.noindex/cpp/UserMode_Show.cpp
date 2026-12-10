extern int32_t vUserMode__ExecuteAll;
extern int32_t var__UserMode__TableNames;
extern int32_t var__UserMode__TablePtrs;
extern int32_t viUserMode__CurrentTable;
extern Txt k53gEoSeKzNg;
extern Txt ke5zj5zwQw9E;
extern Txt keP9lT5_anW8;
Asm4d_Proc proc_USERMODE__INIT;
extern unsigned char D_proc_USERMODE__SHOW[];
void proc_USERMODE__SHOW( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc_USERMODE__SHOW);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Ptr lptr;
		Long lwin;
		Long lnewtable;
		Long lpos;
		Txt lwindowtitle;
		Txt luseform;
		Txt lname;
		c.f.fLine=13;
		proc_USERMODE__INIT(glob,ctx,0,0,nullptr,nullptr);
		if (ctx->checkPendingErrors) g->CheckErr(ctx,0);
		if (ctx->doingAbort) goto _0;
		Var<Bool>(ctx,vUserMode__ExecuteAll)=Bool(0).get();
		Touch(ctx,vUserMode__ExecuteAll);
		{
			Long t0;
			t0=inNbExplicitParam;
			if (0>=t0.get()) goto _2;
		}
		{
			Bool t2;
			c.f.fLine=20;
			t2=1<=Parm<Long>(inParams,1).get();
			Long t3;
			if (g->Call(ctx,(PCV[]){t3.cv()},0,254)) goto _0;
			g->Check(ctx);
			Bool t4;
			t4=Parm<Long>(inParams,1).get()<=t3.get();
			if (!( t2.get()&&t4.get())) goto _3;
		}
		c.f.fLine=21;
		{
			Bool t6;
			if (g->Call(ctx,(PCV[]){t6.cv(),Parm<Long>(inParams,1).cv()},1,999)) goto _0;
			g->Check(ctx);
			if (!(t6.get())) goto _4;
		}
		c.f.fLine=22;
		{
			Txt t7;
			if (g->Call(ctx,(PCV[]){t7.cv(),Parm<Long>(inParams,1).cv()},1,256)) goto _0;
			g->Check(ctx);
			lname=t7.get();
		}
		{
			Long t8;
			c.f.fLine=23;
			if (g->Call(ctx,(PCV[]){t8.cv(),Ref(ctx,var__UserMode__TableNames).cv(),lname.cv()},2,230)) goto _0;
			lpos=t8.get();
		}
		if (0>=lpos.get()) goto _5;
		{
			Ptr t10;
			c.f.fLine=26;
			if (!g->GetValue(ctx,(PCV[]){t10.cv(),Var<Value_array_pointer>(ctx,var__UserMode__TablePtrs).cv(),lpos.cv(),nullptr})) goto _0;
			lptr=t10.get();
		}
		{
			Ptr t11;
			c.f.fLine=27;
			if (!g->GetValue(ctx,(PCV[]){t11.cv(),lptr.cv(),nullptr})) goto _0;
			Long t12;
			if (g->Call(ctx,(PCV[]){t12.cv(),t11.cv()},1,252)) goto _0;
			g->Check(ctx);
			lnewtable=t12.get();
		}
		if (lnewtable.get()==Var<Long>(ctx,viUserMode__CurrentTable).get()) goto _6;
		Var<Long>(ctx,viUserMode__CurrentTable)=lnewtable.get();
		Touch(ctx,viUserMode__CurrentTable);
_6:
_5:
_4:
_3:
_2:
		{
			Long t14;
			t14=inNbExplicitParam;
			if (1>=t14.get()) goto _7;
		}
		c.f.fLine=39;
		Var<Bool>(ctx,vUserMode__ExecuteAll)=Parm<Bool>(inParams,2).get();
		Touch(ctx,vUserMode__ExecuteAll);
_7:
		if (0>=Var<Long>(ctx,viUserMode__CurrentTable).get()) goto _8;
		luseform=ke5zj5zwQw9E.get();
		{
			Bool t17;
			c.f.fLine=44;
			if (g->Call(ctx,(PCV[]){t17.cv(),Long(808465207).cv()},1,714)) goto _0;
			g->Check(ctx);
			if (!(t17.get())) goto _9;
		}
		luseform=k53gEoSeKzNg.get();
_9:
		{
			Txt t18;
			c.f.fLine=47;
			if (g->Call(ctx,(PCV[]){t18.cv(),keP9lT5_anW8.cv()},1,991)) goto _0;
			g->Check(ctx);
			lwindowtitle=t18.get();
		}
		{
			Long t19;
			c.f.fLine=48;
			if (g->Call(ctx,(PCV[]){t19.cv(),luseform.cv(),Long(8).cv(),Long(65536).cv(),Ref((d4_enums::optyp)3).cv()},4,675)) goto _0;
			g->Check(ctx);
			lwin=t19.get();
		}
		c.f.fLine=49;
		if (g->Call(ctx,(PCV[]){nullptr,luseform.cv()},1,40)) goto _0;
		g->Check(ctx);
		c.f.fLine=50;
		if (g->Call(ctx,(PCV[]){nullptr,lwin.cv()},1,154)) goto _0;
		g->Check(ctx);
_8:
_0:
_1:
;
	}

}
