extern int32_t var__UserMode__Delete;
extern int32_t var__UserMode__Execute;
extern int32_t var__UserMode__Export;
extern int32_t var__UserMode__Forms;
extern int32_t var__UserMode__Import;
extern int32_t var__UserMode__Modify;
extern int32_t var__UserMode__New;
extern int32_t var__UserMode__Report;
extern int32_t var__UserMode__Show;
extern int32_t var__UserMode__TableNames;
extern int32_t var__UserMode__TablePtrs;
extern unsigned char D_proc_COMPILER__USERMODE[];
void proc_COMPILER__USERMODE( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc_COMPILER__USERMODE);
	if (!ctx->doingAbort && c.f.fLine==0) {
		c.f.fLine=1;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Show).cv(),Long(0).cv()},2,223)) goto _0;
		c.f.fLine=2;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Report).cv(),Long(0).cv()},2,223)) goto _0;
		c.f.fLine=3;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Delete).cv(),Long(0).cv()},2,223)) goto _0;
		c.f.fLine=4;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Import).cv(),Long(0).cv()},2,223)) goto _0;
		c.f.fLine=5;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Export).cv(),Long(0).cv()},2,223)) goto _0;
		c.f.fLine=6;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__New).cv(),Long(0).cv()},2,223)) goto _0;
		c.f.fLine=7;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Modify).cv(),Long(0).cv()},2,223)) goto _0;
		c.f.fLine=8;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Execute).cv(),Long(0).cv()},2,223)) goto _0;
		c.f.fLine=9;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Forms).cv(),Long(0).cv()},2,222)) goto _0;
		c.f.fLine=10;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__TableNames).cv(),Long(0).cv()},2,222)) goto _0;
		c.f.fLine=11;
		if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__TablePtrs).cv(),Long(0).cv()},2,280)) goto _0;
_0:
_1:
;
	}

}
