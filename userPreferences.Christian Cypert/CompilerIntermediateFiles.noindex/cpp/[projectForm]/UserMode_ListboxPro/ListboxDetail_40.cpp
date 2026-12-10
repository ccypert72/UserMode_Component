extern Txt KListBoxDetail;
extern Txt K__UC__field;
extern Txt K__UC__table;
extern Txt K__UC__type;
extern Txt Kblob;
extern Txt Kobject;
extern Txt Kpicture;
extern Txt Ktext;
extern Txt Kvalue;
extern Txt KvalueType;
extern Txt k$uQNC8EZMf4;
extern Txt kacHwigC_lXQ;
extern unsigned char D_obj_p_42_UserMode__ListboxPro_00ListboxDetail[];
void obj_p_42_UserMode__ListboxPro_00ListboxDetail( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_obj_p_42_UserMode__ListboxPro_00ListboxDetail);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Ptr lptr;
		Ptr lcolumnptr;
		Txt ltext;
		Long lfield;
		Long ltable;
		Long lrow;
		Long lcolumn;
		Txt ltype;
		{
			Long t0;
			c.f.fLine=7;
			if (g->Call(ctx,(PCV[]){t0.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (38!=t0.get()) goto _3;
		}
		{
			Ref t2;
			t2.setLocalRef(ctx,lcolumnptr.cv());
			Ref t3;
			t3.setLocalRef(ctx,lrow.cv());
			Ref t4;
			t4.setLocalRef(ctx,lcolumn.cv());
			c.f.fLine=8;
			if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),KListBoxDetail.cv(),t4.cv(),t3.cv(),t2.cv()},5,971)) goto _0;
			g->Check(ctx);
		}
		if (2!=lcolumn.get()) goto _4;
		{
			Obj t6;
			c.f.fLine=10;
			if (!g->GetValue(ctx,(PCV[]){t6.cv(),lcolumnptr.cv(),(PCV)-1,lrow.cv(),nullptr})) goto _0;
			Variant t7;
			if (g->Call(ctx,(PCV[]){t7.cv(),t6.cv(),KvalueType.cv(),Long(2).cv()},3,1224)) goto _0;
			g->Check(ctx);
			Txt t8;
			if (!g->GetValue(ctx,(PCV[]){t8.cv(),t7.cv(),nullptr})) goto _0;
			ltype=t8.get();
		}
		{
			Bool t9;
			t9=g->CompareString(ctx,ltype.get(),Ktext.get())==0;
			if (!(t9.get())) goto _5;
		}
		{
			Obj t10;
			c.f.fLine=12;
			if (!g->GetValue(ctx,(PCV[]){t10.cv(),lcolumnptr.cv(),(PCV)-1,lrow.cv(),nullptr})) goto _0;
			Variant t11;
			if (g->Call(ctx,(PCV[]){t11.cv(),t10.cv(),Kvalue.cv(),Long(2).cv()},3,1224)) goto _0;
			g->Check(ctx);
			Txt t12;
			if (!g->GetValue(ctx,(PCV[]){t12.cv(),t11.cv(),nullptr})) goto _0;
			ltext=t12.get();
		}
		{
			Ptr t13;
			c.f.fLine=13;
			if (g->Call(ctx,(PCV[]){t13.cv(),Long(3).cv(),kacHwigC_lXQ.cv()},2,1124)) goto _0;
			g->Check(ctx);
			lptr=t13.get();
		}
		{
			Txt t14;
			t14=ltext.get();
			c.f.fLine=14;
			if (!g->SetValue(ctx,(PCV[]){t14.cv(),lptr.cv(),(PCV)-1,nullptr})) goto _0;
		}
		c.f.fLine=15;
		if (g->Call(ctx,(PCV[]){nullptr,Long(2).cv()},1,247)) goto _0;
		g->Check(ctx);
_5:
_4:
		asm volatile("");
		goto _2;
_3:
		{
			Long t15;
			c.f.fLine=19;
			if (g->Call(ctx,(PCV[]){t15.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (4!=t15.get()) goto _6;
		}
		{
			Ref t17;
			t17.setLocalRef(ctx,lcolumnptr.cv());
			Ref t18;
			t18.setLocalRef(ctx,lrow.cv());
			Ref t19;
			t19.setLocalRef(ctx,lcolumn.cv());
			c.f.fLine=20;
			if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),KListBoxDetail.cv(),t19.cv(),t18.cv(),t17.cv()},5,971)) goto _0;
			g->Check(ctx);
		}
		if (2!=lcolumn.get()) goto _7;
		{
			Obj t21;
			c.f.fLine=22;
			if (!g->GetValue(ctx,(PCV[]){t21.cv(),lcolumnptr.cv(),(PCV)-1,lrow.cv(),nullptr})) goto _0;
			Variant t22;
			if (g->Call(ctx,(PCV[]){t22.cv(),t21.cv(),K__UC__type.cv(),Long(2).cv()},3,1224)) goto _0;
			g->Check(ctx);
			Txt t23;
			if (!g->GetValue(ctx,(PCV[]){t23.cv(),t22.cv(),nullptr})) goto _0;
			ltype=t23.get();
		}
		{
			Bool t24;
			t24=g->CompareString(ctx,ltype.get(),Kpicture.get())==0;
			if (!(t24.get())) goto _9;
		}
		{
			Obj t25;
			c.f.fLine=25;
			if (!g->GetValue(ctx,(PCV[]){t25.cv(),lcolumnptr.cv(),(PCV)-1,lrow.cv(),nullptr})) goto _0;
			Variant t26;
			if (g->Call(ctx,(PCV[]){t26.cv(),t25.cv(),K__UC__table.cv(),Long(9).cv()},3,1224)) goto _0;
			g->Check(ctx);
			Long t27;
			if (!g->GetValue(ctx,(PCV[]){t27.cv(),t26.cv(),nullptr})) goto _0;
			ltable=t27.get();
		}
		{
			Obj t28;
			c.f.fLine=26;
			if (!g->GetValue(ctx,(PCV[]){t28.cv(),lcolumnptr.cv(),(PCV)-1,lrow.cv(),nullptr})) goto _0;
			Variant t29;
			if (g->Call(ctx,(PCV[]){t29.cv(),t28.cv(),K__UC__field.cv(),Long(9).cv()},3,1224)) goto _0;
			g->Check(ctx);
			Long t30;
			if (!g->GetValue(ctx,(PCV[]){t30.cv(),t29.cv(),nullptr})) goto _0;
			lfield=t30.get();
		}
		{
			Ptr t31;
			c.f.fLine=27;
			if (g->Call(ctx,(PCV[]){t31.cv(),Long(3).cv(),k$uQNC8EZMf4.cv()},2,1124)) goto _0;
			g->Check(ctx);
			lptr=t31.get();
		}
		{
			Ptr t32;
			c.f.fLine=28;
			if (g->Call(ctx,(PCV[]){t32.cv(),ltable.cv(),lfield.cv()},2,253)) goto _0;
			g->Check(ctx);
			Variant t33;
			if (!g->GetValue(ctx,(PCV[]){t33.cv(),t32.cv(),(PCV)-1,nullptr})) goto _0;
			if (!g->SetValue(ctx,(PCV[]){t33.cv(),lptr.cv(),(PCV)-1,nullptr})) goto _0;
		}
		c.f.fLine=29;
		if (g->Call(ctx,(PCV[]){nullptr,Long(3).cv()},1,247)) goto _0;
		g->Check(ctx);
		asm volatile("");
		goto _8;
_9:
		{
			Bool t34;
			t34=g->CompareString(ctx,ltype.get(),Kobject.get())==0;
			if (!(t34.get())) goto _10;
		}
		{
			Obj t35;
			c.f.fLine=32;
			if (!g->GetValue(ctx,(PCV[]){t35.cv(),lcolumnptr.cv(),(PCV)-1,lrow.cv(),nullptr})) goto _0;
			Variant t36;
			if (g->Call(ctx,(PCV[]){t36.cv(),t35.cv(),K__UC__table.cv(),Long(9).cv()},3,1224)) goto _0;
			g->Check(ctx);
			Long t37;
			if (!g->GetValue(ctx,(PCV[]){t37.cv(),t36.cv(),nullptr})) goto _0;
			ltable=t37.get();
		}
		{
			Obj t38;
			c.f.fLine=33;
			if (!g->GetValue(ctx,(PCV[]){t38.cv(),lcolumnptr.cv(),(PCV)-1,lrow.cv(),nullptr})) goto _0;
			Variant t39;
			if (g->Call(ctx,(PCV[]){t39.cv(),t38.cv(),K__UC__field.cv(),Long(9).cv()},3,1224)) goto _0;
			g->Check(ctx);
			Long t40;
			if (!g->GetValue(ctx,(PCV[]){t40.cv(),t39.cv(),nullptr})) goto _0;
			lfield=t40.get();
		}
		{
			Ptr t41;
			c.f.fLine=34;
			if (g->Call(ctx,(PCV[]){t41.cv(),Long(3).cv(),kacHwigC_lXQ.cv()},2,1124)) goto _0;
			g->Check(ctx);
			lptr=t41.get();
		}
		{
			Ptr t42;
			c.f.fLine=35;
			if (g->Call(ctx,(PCV[]){t42.cv(),ltable.cv(),lfield.cv()},2,253)) goto _0;
			g->Check(ctx);
			Variant t43;
			if (!g->GetValue(ctx,(PCV[]){t43.cv(),t42.cv(),(PCV)-1,nullptr})) goto _0;
			Txt t44;
			if (g->Call(ctx,(PCV[]){t44.cv(),t43.cv(),Ref((d4_enums::optyp)3).cv()},2,1217)) goto _0;
			ltext=t44.get();
		}
		{
			Txt t45;
			t45=ltext.get();
			c.f.fLine=36;
			if (!g->SetValue(ctx,(PCV[]){t45.cv(),lptr.cv(),(PCV)-1,nullptr})) goto _0;
		}
		c.f.fLine=37;
		if (g->Call(ctx,(PCV[]){nullptr,Long(2).cv()},1,247)) goto _0;
		g->Check(ctx);
		asm volatile("");
		goto _8;
_10:
		{
			Bool t46;
			t46=g->CompareString(ctx,ltype.get(),Kblob.get())==0;
			if (!(t46.get())) goto _11;
		}
		{
			Obj t47;
			c.f.fLine=40;
			if (!g->GetValue(ctx,(PCV[]){t47.cv(),lcolumnptr.cv(),(PCV)-1,lrow.cv(),nullptr})) goto _0;
			Variant t48;
			if (g->Call(ctx,(PCV[]){t48.cv(),t47.cv(),K__UC__table.cv(),Long(9).cv()},3,1224)) goto _0;
			g->Check(ctx);
			Long t49;
			if (!g->GetValue(ctx,(PCV[]){t49.cv(),t48.cv(),nullptr})) goto _0;
			ltable=t49.get();
		}
		{
			Obj t50;
			c.f.fLine=41;
			if (!g->GetValue(ctx,(PCV[]){t50.cv(),lcolumnptr.cv(),(PCV)-1,lrow.cv(),nullptr})) goto _0;
			Variant t51;
			if (g->Call(ctx,(PCV[]){t51.cv(),t50.cv(),K__UC__field.cv(),Long(9).cv()},3,1224)) goto _0;
			g->Check(ctx);
			Long t52;
			if (!g->GetValue(ctx,(PCV[]){t52.cv(),t51.cv(),nullptr})) goto _0;
			lfield=t52.get();
		}
		{
			Ptr t53;
			c.f.fLine=42;
			if (g->Call(ctx,(PCV[]){t53.cv(),Long(3).cv(),kacHwigC_lXQ.cv()},2,1124)) goto _0;
			g->Check(ctx);
			lptr=t53.get();
		}
		{
			Ptr t54;
			c.f.fLine=43;
			if (g->Call(ctx,(PCV[]){t54.cv(),ltable.cv(),lfield.cv()},2,253)) goto _0;
			g->Check(ctx);
			Ref t55;
			t55.setLocalRef(ctx,ltext.cv());
			Variant t56;
			if (!g->GetValue(ctx,(PCV[]){t56.cv(),t54.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t56.cv(),t55.cv()},2,895)) goto _0;
		}
		{
			Txt t57;
			t57=ltext.get();
			c.f.fLine=44;
			if (!g->SetValue(ctx,(PCV[]){t57.cv(),lptr.cv(),(PCV)-1,nullptr})) goto _0;
		}
		c.f.fLine=45;
		if (g->Call(ctx,(PCV[]){nullptr,Long(2).cv()},1,247)) goto _0;
		g->Check(ctx);
		asm volatile("");
		goto _8;
_11:
_8:
_7:
		asm volatile("");
		goto _2;
_6:
_2:
_0:
_1:
;
	}

}
