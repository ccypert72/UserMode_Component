extern Txt KListBoxDetail;
extern Txt Ktext;
extern Txt Kvalue;
extern Txt KvalueType;
extern Txt kacHwigC_lXQ;
extern unsigned char D_obj_p_45_UserMode__ListboxPro_00button4[];
void obj_p_45_UserMode__ListboxPro_00button4( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_obj_p_45_UserMode__ListboxPro_00button4);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Txt ltype;
		Txt ltext;
		Ptr lptr;
		Ptr lcolumnptr;
		Long lrow;
		Long lcolumn;
		{
			Ref t0;
			t0.setLocalRef(ctx,lcolumnptr.cv());
			Ref t1;
			t1.setLocalRef(ctx,lrow.cv());
			Ref t2;
			t2.setLocalRef(ctx,lcolumn.cv());
			c.f.fLine=4;
			if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),KListBoxDetail.cv(),t2.cv(),t1.cv(),t0.cv()},5,971)) goto _0;
			g->Check(ctx);
		}
		{
			Obj t3;
			c.f.fLine=5;
			if (!g->GetValue(ctx,(PCV[]){t3.cv(),lcolumnptr.cv(),(PCV)-1,lrow.cv(),nullptr})) goto _0;
			Variant t4;
			if (g->Call(ctx,(PCV[]){t4.cv(),t3.cv(),KvalueType.cv(),Long(2).cv()},3,1224)) goto _0;
			g->Check(ctx);
			Txt t5;
			if (!g->GetValue(ctx,(PCV[]){t5.cv(),t4.cv(),nullptr})) goto _0;
			ltype=t5.get();
		}
		{
			Bool t6;
			t6=g->CompareString(ctx,ltype.get(),Ktext.get())==0;
			if (!(t6.get())) goto _2;
		}
		{
			Ptr t7;
			c.f.fLine=7;
			if (g->Call(ctx,(PCV[]){t7.cv(),Long(3).cv(),kacHwigC_lXQ.cv()},2,1124)) goto _0;
			g->Check(ctx);
			lptr=t7.get();
		}
		{
			Txt t8;
			c.f.fLine=8;
			if (!g->GetValue(ctx,(PCV[]){t8.cv(),lptr.cv(),(PCV)-1,nullptr})) goto _0;
			ltext=t8.get();
		}
		{
			Ref t9;
			c.f.fLine=9;
			if (!g->CastPointerToRef(ctx,5,(PCV[]){t9.cv(),lcolumnptr.cv(),(PCV)-1,lrow.cv(),nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t9.cv(),Kvalue.cv(),ltext.cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		c.f.fLine=10;
		if (g->Call(ctx,(PCV[]){nullptr,Long(1).cv()},1,247)) goto _0;
		g->Check(ctx);
_2:
_0:
_1:
;
	}

}
