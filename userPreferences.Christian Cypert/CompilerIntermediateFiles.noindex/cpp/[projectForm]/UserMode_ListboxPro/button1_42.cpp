extern Txt KListBoxDetail;
extern Txt K__UC__field;
extern Txt K__UC__table;
extern Txt K__UC__type;
extern Txt Kevent;
extern Txt Kobject;
extern Txt Ktext;
extern Txt Kvalue;
extern Txt KvalueType;
extern Txt kacHwigC_lXQ;
extern unsigned char D_obj_p_44_UserMode__ListboxPro_00button1[];
void obj_p_44_UserMode__ListboxPro_00button1( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_obj_p_44_UserMode__ListboxPro_00button1);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Txt ltype;
		Txt ltext;
		Ptr lptr;
		Ptr lcolumnptr;
		Long lfield;
		Long ltable;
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
			if (!(t6.get())) goto _3;
		}
		{
			Ptr t7;
			c.f.fLine=8;
			if (g->Call(ctx,(PCV[]){t7.cv(),Long(3).cv(),kacHwigC_lXQ.cv()},2,1124)) goto _0;
			g->Check(ctx);
			lptr=t7.get();
		}
		{
			Txt t8;
			c.f.fLine=9;
			if (!g->GetValue(ctx,(PCV[]){t8.cv(),lptr.cv(),(PCV)-1,nullptr})) goto _0;
			ltext=t8.get();
		}
		{
			Ref t9;
			c.f.fLine=10;
			if (!g->CastPointerToRef(ctx,5,(PCV[]){t9.cv(),lcolumnptr.cv(),(PCV)-1,lrow.cv(),nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t9.cv(),Kvalue.cv(),ltext.cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		c.f.fLine=11;
		if (g->Call(ctx,(PCV[]){nullptr,Long(1).cv()},1,247)) goto _0;
		g->Check(ctx);
		asm volatile("");
		goto _2;
_3:
		{
			Bool t10;
			t10=g->CompareString(ctx,ltype.get(),Kevent.get())==0;
			if (!(t10.get())) goto _4;
		}
		{
			Obj t11;
			c.f.fLine=14;
			if (!g->GetValue(ctx,(PCV[]){t11.cv(),lcolumnptr.cv(),(PCV)-1,lrow.cv(),nullptr})) goto _0;
			Variant t12;
			if (g->Call(ctx,(PCV[]){t12.cv(),t11.cv(),K__UC__type.cv(),Long(2).cv()},3,1224)) goto _0;
			g->Check(ctx);
			Txt t13;
			if (!g->GetValue(ctx,(PCV[]){t13.cv(),t12.cv(),nullptr})) goto _0;
			ltype=t13.get();
		}
		{
			Bool t14;
			t14=g->CompareString(ctx,ltype.get(),Kobject.get())==0;
			if (!(t14.get())) goto _5;
		}
		{
			Ptr t15;
			c.f.fLine=16;
			if (g->Call(ctx,(PCV[]){t15.cv(),Long(3).cv(),kacHwigC_lXQ.cv()},2,1124)) goto _0;
			g->Check(ctx);
			lptr=t15.get();
		}
		{
			Txt t16;
			c.f.fLine=17;
			if (!g->GetValue(ctx,(PCV[]){t16.cv(),lptr.cv(),(PCV)-1,nullptr})) goto _0;
			ltext=t16.get();
		}
		{
			Obj t17;
			c.f.fLine=18;
			if (!g->GetValue(ctx,(PCV[]){t17.cv(),lcolumnptr.cv(),(PCV)-1,lrow.cv(),nullptr})) goto _0;
			Variant t18;
			if (g->Call(ctx,(PCV[]){t18.cv(),t17.cv(),K__UC__table.cv(),Long(9).cv()},3,1224)) goto _0;
			g->Check(ctx);
			Long t19;
			if (!g->GetValue(ctx,(PCV[]){t19.cv(),t18.cv(),nullptr})) goto _0;
			ltable=t19.get();
		}
		{
			Obj t20;
			c.f.fLine=19;
			if (!g->GetValue(ctx,(PCV[]){t20.cv(),lcolumnptr.cv(),(PCV)-1,lrow.cv(),nullptr})) goto _0;
			Variant t21;
			if (g->Call(ctx,(PCV[]){t21.cv(),t20.cv(),K__UC__field.cv(),Long(9).cv()},3,1224)) goto _0;
			g->Check(ctx);
			Long t22;
			if (!g->GetValue(ctx,(PCV[]){t22.cv(),t21.cv(),nullptr})) goto _0;
			lfield=t22.get();
		}
		{
			Ptr t23;
			c.f.fLine=20;
			if (g->Call(ctx,(PCV[]){t23.cv(),ltable.cv(),lfield.cv()},2,253)) goto _0;
			g->Check(ctx);
			Variant t24;
			if (g->Call(ctx,(PCV[]){t24.cv(),ltext.cv(),Long(38).cv()},2,1218)) goto _0;
			if (!g->SetValue(ctx,(PCV[]){t24.cv(),t23.cv(),(PCV)-1,nullptr})) goto _0;
		}
		c.f.fLine=21;
		if (g->Call(ctx,(PCV[]){nullptr,Long(1).cv()},1,247)) goto _0;
		g->Check(ctx);
_5:
		asm volatile("");
		goto _2;
_4:
_2:
_0:
_1:
;
	}

}
