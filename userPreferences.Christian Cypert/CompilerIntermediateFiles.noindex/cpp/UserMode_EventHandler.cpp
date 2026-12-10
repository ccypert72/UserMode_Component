extern int32_t vKEYCODE;
extern Txt kUGJOLMHqqf8;
extern unsigned char D_proc_USERMODE__EVENTHANDLER[];
void proc_USERMODE__EVENTHANDLER( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc_USERMODE__EVENTHANDLER);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Long lkey;
		lkey=Var<Long>(ctx,vKEYCODE).get();
		if (0==lkey.get()) goto _2;
		{
			Long t1;
			c.f.fLine=4;
			if (g->Call(ctx,(PCV[]){t1.cv()},0,447)) goto _0;
			g->Check(ctx);
			if (g->Call(ctx,(PCV[]){nullptr,t1.cv(),kUGJOLMHqqf8.cv(),lkey.cv()},3,1391)) goto _0;
		}
_2:
_0:
_1:
;
	}

}
