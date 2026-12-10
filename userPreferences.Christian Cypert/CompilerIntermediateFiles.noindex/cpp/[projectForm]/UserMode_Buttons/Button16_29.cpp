extern int32_t viUserMode__CurrentTable;
extern unsigned char D_obj_p_31_UserMode__Buttons_00Button16[];
void obj_p_31_UserMode__Buttons_00Button16( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_obj_p_31_UserMode__Buttons_00Button16);
	if (!ctx->doingAbort && c.f.fLine==0) {
		{
			Ptr t0;
			c.f.fLine=1;
			if (g->Call(ctx,(PCV[]){t0.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t1;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t1.cv(),t0.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t1.cv()},1,277)) goto _0;
		}
_0:
_1:
;
	}

}
