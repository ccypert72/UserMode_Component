extern int32_t vOK;
extern int32_t var__UserMode__Delete;
extern int32_t viUserMode__CurrentTable;
extern Txt KUserSet;
extern Txt K_241;
extern Txt K_242;
extern Txt khjp9Gydhetw;
extern unsigned char D_obj_p_33_UserMode__Buttons_00UserMode__DeleteButton[];
void obj_p_33_UserMode__Buttons_00UserMode__DeleteButton( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_obj_p_33_UserMode__Buttons_00UserMode__DeleteButton);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Long la;
		Txt lmessage;
		if (!(Var<Value_array_bool>(ctx,var__UserMode__Delete).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get()).get())) goto _2;
		if (ctx->doingAbort) goto _0;
		{
			Long t0;
			c.f.fLine=5;
			if (g->Call(ctx,(PCV[]){t0.cv(),KUserSet.cv()},1,195)) goto _0;
			g->Check(ctx);
			la=t0.get();
		}
		{
			Txt t1;
			c.f.fLine=6;
			if (g->Call(ctx,(PCV[]){t1.cv(),khjp9Gydhetw.cv()},1,991)) goto _0;
			g->Check(ctx);
			lmessage=t1.get();
		}
		{
			Txt t2;
			c.f.fLine=7;
			if (g->Call(ctx,(PCV[]){t2.cv(),la.cv()},1,10)) goto _0;
			Txt t3;
			if (g->Call(ctx,(PCV[]){t3.cv(),lmessage.cv(),K_241.cv(),t2.cv()},3,233)) goto _0;
			lmessage=t3.get();
		}
		{
			Txt t4;
			c.f.fLine=8;
			if (g->Call(ctx,(PCV[]){t4.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,256)) goto _0;
			g->Check(ctx);
			Txt t5;
			if (g->Call(ctx,(PCV[]){t5.cv(),lmessage.cv(),K_242.cv(),t4.cv()},3,233)) goto _0;
			lmessage=t5.get();
		}
		c.f.fLine=10;
		if (g->Call(ctx,(PCV[]){nullptr,lmessage.cv()},1,162)) goto _0;
		g->Check(ctx);
		if (1!=Var<Long>(ctx,vOK).get()) goto _3;
		c.f.fLine=12;
		if (g->Call(ctx,(PCV[]){nullptr,KUserSet.cv()},1,118)) goto _0;
		g->Check(ctx);
		{
			Ptr t7;
			c.f.fLine=13;
			if (g->Call(ctx,(PCV[]){t7.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t8;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t8.cv(),t7.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t8.cv()},1,66)) goto _0;
		}
_3:
_2:
_0:
_1:
;
	}

}
