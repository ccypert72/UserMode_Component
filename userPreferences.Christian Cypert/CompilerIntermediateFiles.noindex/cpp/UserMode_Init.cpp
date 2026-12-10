extern int32_t var__UserMode__Delete;
extern int32_t var__UserMode__Execute;
extern int32_t var__UserMode__Export;
extern int32_t var__UserMode__Forms;
extern int32_t var__UserMode__Import;
extern int32_t var__UserMode__Modify;
extern int32_t var__UserMode__New;
extern int32_t var__UserMode__Report;
extern int32_t var__UserMode__Show;
extern int32_t vbUserMode__Init;
Asm4d_Proc proc_USERMODE__INITTABLENAMES;
extern unsigned char D_proc_USERMODE__INIT[];
void proc_USERMODE__INIT( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc_USERMODE__INIT);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Long v1;
		Long v0;
		Long li;
		Long lmaxtables;
		{
			Bool t0;
			t0=Var<Bool>(ctx,vbUserMode__Init).get();
			Bool t1;
			t1=!(t0.get());
			if (!(t1.get())) goto _2;
		}
		Var<Bool>(ctx,vbUserMode__Init)=Bool(1).get();
		Touch(ctx,vbUserMode__Init);
		{
			Long t2;
			c.f.fLine=18;
			if (g->Call(ctx,(PCV[]){t2.cv()},0,254)) goto _0;
			g->Check(ctx);
			lmaxtables=t2.get();
		}
		c.f.fLine=19;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Show).cv(),lmaxtables.cv()},2,223)) goto _0;
		c.f.fLine=20;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Report).cv(),lmaxtables.cv()},2,223)) goto _0;
		c.f.fLine=21;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Delete).cv(),lmaxtables.cv()},2,223)) goto _0;
		c.f.fLine=22;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Import).cv(),lmaxtables.cv()},2,223)) goto _0;
		c.f.fLine=23;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Export).cv(),lmaxtables.cv()},2,223)) goto _0;
		c.f.fLine=24;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__New).cv(),lmaxtables.cv()},2,223)) goto _0;
		c.f.fLine=25;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Modify).cv(),lmaxtables.cv()},2,223)) goto _0;
		c.f.fLine=26;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Execute).cv(),lmaxtables.cv()},2,223)) goto _0;
		c.f.fLine=27;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Forms).cv(),lmaxtables.cv()},2,222)) goto _0;
		li=1;
		v0=lmaxtables.get();
		asm volatile("");
		goto _3;
_5:
		c.f.fLine=29;
		Var<Value_array_bool>(ctx,var__UserMode__Show).arrayElem(ctx,li.get())=Bool(1).get();
		Touch(ctx,var__UserMode__Show);
		if (ctx->doingAbort) goto _0;
_4:
		li=li.get()+1;
_3:
		if (li.get()<=v0.get()) goto _5;
_6:
		c.f.fLine=31;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Show).cv(),Ref(ctx,var__UserMode__Report).cv()},2,226)) goto _0;
		c.f.fLine=32;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Show).cv(),Ref(ctx,var__UserMode__Delete).cv()},2,226)) goto _0;
		c.f.fLine=33;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Show).cv(),Ref(ctx,var__UserMode__Import).cv()},2,226)) goto _0;
		c.f.fLine=34;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Show).cv(),Ref(ctx,var__UserMode__Export).cv()},2,226)) goto _0;
		c.f.fLine=35;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Show).cv(),Ref(ctx,var__UserMode__New).cv()},2,226)) goto _0;
		c.f.fLine=36;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Show).cv(),Ref(ctx,var__UserMode__Modify).cv()},2,226)) goto _0;
		c.f.fLine=37;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Show).cv(),Ref(ctx,var__UserMode__Execute).cv()},2,226)) goto _0;
		c.f.fLine=39;
		proc_USERMODE__INITTABLENAMES(glob,ctx,0,0,nullptr,nullptr);
		if (ctx->checkPendingErrors) g->CheckErr(ctx,0);
		if (ctx->doingAbort) goto _0;
_2:
_0:
_1:
;
	}

}
