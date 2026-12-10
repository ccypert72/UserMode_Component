extern Txt KUserSet;
extern unsigned char D_obj_p_32_UserMode__Buttons_00Button15[];
void obj_p_32_UserMode__Buttons_00Button15( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_obj_p_32_UserMode__Buttons_00Button15);
	if (!ctx->doingAbort && c.f.fLine==0) {
		c.f.fLine=1;
		if (g->Call(ctx,(PCV[]){nullptr,KUserSet.cv()},1,118)) goto _0;
		g->Check(ctx);
_0:
_1:
;
	}

}
