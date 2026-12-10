extern int32_t vUserModeCode;
extern Txt K;
extern Txt K_0A_2D_2D_3E;
extern Txt K_3C_21_2D_2D_234DCode_0A;
extern unsigned char D_obj_p_46_UserMode__Code_00button6[];
void obj_p_46_UserMode__Code_00button6( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_obj_p_46_UserMode__Code_00button6);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Txt lnothing;
		Txt ltext;
		{
			Txt t0;
			g->AddString(K_3C_21_2D_2D_234DCode_0A.get(),Var<Txt>(ctx,vUserModeCode).get(),t0.get());
			g->AddString(t0.get(),K_0A_2D_2D_3E.get(),ltext.get());
		}
		lnothing=K.get();
		{
			Ref t2;
			t2.setLocalRef(ctx,lnothing.cv());
			c.f.fLine=5;
			if (g->Call(ctx,(PCV[]){nullptr,ltext.cv(),t2.cv()},2,816)) goto _0;
			g->Check(ctx);
		}
_0:
_1:
;
	}

}
