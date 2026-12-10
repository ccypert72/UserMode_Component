Asm4d_Proc proc_USERMODE__PASTEBOARD;
extern unsigned char D_obj_p_27_UserMode__ListboxSimple_00Listbox[];
void obj_p_27_UserMode__ListboxSimple_00Listbox( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_obj_p_27_UserMode__ListboxSimple_00Listbox);
	if (!ctx->doingAbort && c.f.fLine==0) {
		{
			Long t0;
			c.f.fLine=2;
			if (g->Call(ctx,(PCV[]){t0.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (46!=t0.get()) goto _3;
		}
		c.f.fLine=4;
		proc_USERMODE__PASTEBOARD(glob,ctx,0,0,nullptr,nullptr);
		if (ctx->checkPendingErrors) g->CheckErr(ctx,0);
		if (ctx->doingAbort) goto _0;
		asm volatile("");
		goto _2;
_3:
		{
			Long t2;
			c.f.fLine=6;
			if (g->Call(ctx,(PCV[]){t2.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (15!=t2.get()) goto _4;
		}
		asm volatile("");
		goto _2;
_4:
		{
			Long t4;
			c.f.fLine=10;
			if (g->Call(ctx,(PCV[]){t4.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (14!=t4.get()) goto _5;
		}
		asm volatile("");
		goto _2;
_5:
		{
			Long t6;
			c.f.fLine=13;
			if (g->Call(ctx,(PCV[]){t6.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (24!=t6.get()) goto _6;
		}
		asm volatile("");
		goto _2;
_6:
_2:
_0:
_1:
;
	}

}
