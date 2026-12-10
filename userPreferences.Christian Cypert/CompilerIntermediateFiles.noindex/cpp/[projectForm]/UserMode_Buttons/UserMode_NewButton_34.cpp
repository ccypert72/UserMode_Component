extern int32_t var__UserMode__New;
extern int32_t viUserMode__CurrentTable;
extern unsigned char D_obj_p_36_UserMode__Buttons_00UserMode__NewButton[];
void obj_p_36_UserMode__Buttons_00UserMode__NewButton( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_obj_p_36_UserMode__Buttons_00UserMode__NewButton);
	if (!ctx->doingAbort && c.f.fLine==0) {
		if (!(Var<Value_array_bool>(ctx,var__UserMode__New).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get()).get())) goto _2;
		if (ctx->doingAbort) goto _0;
		{
			Ptr t0;
			c.f.fLine=2;
			if (g->Call(ctx,(PCV[]){t0.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t1;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t1.cv(),t0.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t1.cv()},1,56)) goto _0;
		}
_2:
_0:
_1:
;
	}

}
