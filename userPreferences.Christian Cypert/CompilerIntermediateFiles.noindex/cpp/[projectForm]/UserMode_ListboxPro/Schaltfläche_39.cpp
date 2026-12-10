extern int32_t viUserMode__CurrentTable;
extern Txt KFieldcontent;
extern Txt KFieldname;
extern Txt KUserMode_20Locked;
extern Txt Kvalue;
extern unsigned char D_obj_p_41_UserMode__ListboxPro_00Schaltfläche[];
void obj_p_41_UserMode__ListboxPro_00Schaltfläche( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_obj_p_41_UserMode__ListboxPro_00Schaltfläche);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Long v3;
		Long v2;
		Long v1;
		Long v0;
		Time lvaluetime;
		Date lvaluedate;
		Bool lvalueboolean;
		Long lvaluelongint;
		Num lvaluereal;
		Txt lvalue;
		Obj lvalueelement;
		Value_array_text lfieldnames;
		Long lfieldtyp;
		Long lpos;
		Long li;
		Ptr lfieldptr;
		Ptr lptr2;
		Ptr lptr;
		Txt lmessage;
		{
			Ptr t0;
			c.f.fLine=5;
			if (g->Call(ctx,(PCV[]){t0.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t1;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t1.cv(),t0.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t1.cv()},1,146)) goto _0;
		}
		{
			Ptr t2;
			c.f.fLine=6;
			if (g->Call(ctx,(PCV[]){t2.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t3;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t3.cv(),t2.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t3.cv()},1,52)) goto _0;
		}
		{
			Ptr t4;
			c.f.fLine=7;
			if (g->Call(ctx,(PCV[]){t4.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t5;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t5.cv(),t4.cv(),(PCV)-1,nullptr})) goto _0;
			Bool t6;
			if (g->Call(ctx,(PCV[]){t6.cv(),t5.cv()},1,147)) goto _0;
			if (!(t6.get())) goto _2;
		}
		{
			Txt t7;
			c.f.fLine=8;
			if (g->Call(ctx,(PCV[]){t7.cv(),KUserMode_20Locked.cv()},1,991)) goto _0;
			g->Check(ctx);
			lmessage=t7.get();
		}
		c.f.fLine=9;
		if (g->Call(ctx,(PCV[]){nullptr,lmessage.cv()},1,41)) goto _0;
		g->Check(ctx);
		asm volatile("");
		goto _3;
_2:
		{
			Ptr t8;
			c.f.fLine=12;
			if (g->Call(ctx,(PCV[]){t8.cv(),Long(3).cv(),KFieldname.cv()},2,1124)) goto _0;
			g->Check(ctx);
			lptr=t8.get();
		}
		{
			Ptr t9;
			c.f.fLine=13;
			if (g->Call(ctx,(PCV[]){t9.cv(),Long(3).cv(),KFieldcontent.cv()},2,1124)) goto _0;
			g->Check(ctx);
			lptr2=t9.get();
		}
		{
			Ptr t10;
			c.f.fLine=15;
			if (g->Call(ctx,(PCV[]){t10.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Long t11;
			if (g->Call(ctx,(PCV[]){t11.cv(),t10.cv()},1,255)) goto _0;
			Ref t12;
			t12.setLocalRef(ctx,lfieldnames.cv());
			if (g->Call(ctx,(PCV[]){nullptr,t12.cv(),t11.cv()},2,222)) goto _0;
		}
		li=1;
		{
			Ref t13;
			t13.setLocalRef(ctx,lfieldnames.cv());
			Long t14;
			c.f.fLine=16;
			if (g->Call(ctx,(PCV[]){t14.cv(),t13.cv()},1,274)) goto _0;
			v0=t14.get();
		}
		asm volatile("");
		goto _4;
_6:
		{
			Ptr t15;
			c.f.fLine=17;
			if (g->Call(ctx,(PCV[]){t15.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Bool t16;
			if (g->Call(ctx,(PCV[]){t16.cv(),t15.cv(),li.cv()},2,1000)) goto _0;
			if (!(t16.get())) goto _8;
		}
		{
			Txt t17;
			c.f.fLine=18;
			if (g->Call(ctx,(PCV[]){t17.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv(),li.cv()},2,257)) goto _0;
			g->Check(ctx);
			Txt t18;
			t18=t17.get();
			lfieldnames.arrayElem(ctx,li.get())=t18.get();
		}
		if (ctx->doingAbort) goto _0;
_8:
_5:
		li=li.get()+1;
_4:
		if (li.get()<=v0.get()) goto _6;
_7:
		li=1;
		{
			Ref t21;
			c.f.fLine=22;
			if (!g->CastPointerToRef(ctx,4,(PCV[]){t21.cv(),lptr.cv(),(PCV)-1,nullptr})) goto _0;
			Long t22;
			if (g->Call(ctx,(PCV[]){t22.cv(),t21.cv()},1,274)) goto _0;
			v2=t22.get();
		}
		asm volatile("");
		goto _9;
_11:
		{
			Variant t23;
			c.f.fLine=23;
			if (!g->GetValue(ctx,(PCV[]){t23.cv(),lptr.cv(),(PCV)-1,li.cv(),nullptr})) goto _0;
			Ref t24;
			t24.setLocalRef(ctx,lfieldnames.cv());
			Long t25;
			if (g->Call(ctx,(PCV[]){t25.cv(),t24.cv(),t23.cv()},2,230)) goto _0;
			lpos=t25.get();
		}
		if (0>=lpos.get()) goto _13;
		{
			Ptr t27;
			c.f.fLine=27;
			if (g->Call(ctx,(PCV[]){t27.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv(),li.cv()},2,253)) goto _0;
			g->Check(ctx);
			lfieldptr=t27.get();
		}
		{
			Ref t28;
			c.f.fLine=28;
			if (!g->CastPointerToRef(ctx,5,(PCV[]){t28.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			Long t29;
			if (g->Call(ctx,(PCV[]){t29.cv(),t28.cv()},1,295)) goto _0;
			lfieldtyp=t29.get();
		}
		{
			Obj t30;
			c.f.fLine=30;
			if (!g->GetValue(ctx,(PCV[]){t30.cv(),lptr2.cv(),(PCV)-1,li.cv(),nullptr})) goto _0;
			lvalueelement=t30.get();
		}
		if (7==lfieldtyp.get()) goto _14;
		{
			Bool t32;
			t32=0==lfieldtyp.get();
			Bool t33;
			t33=2==lfieldtyp.get();
			if (!( t32.get()||t33.get())) goto _16;
		}
		{
			Variant t35;
			c.f.fLine=42;
			if (g->Call(ctx,(PCV[]){t35.cv(),lvalueelement.cv(),Kvalue.cv(),Long(2).cv()},3,1224)) goto _0;
			g->Check(ctx);
			Txt t36;
			if (!g->GetValue(ctx,(PCV[]){t36.cv(),t35.cv(),nullptr})) goto _0;
			lvalue=t36.get();
		}
		{
			Variant t37;
			c.f.fLine=43;
			if (!g->GetValue(ctx,(PCV[]){t37.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			Bool t38;
			if (g->OperationOnAny(ctx,7,t37.cv(),lvalue.cv(),t38.cv())) goto _0;
			if (!(t38.get())) goto _17;
		}
		{
			Txt t39;
			t39=lvalue.get();
			c.f.fLine=44;
			if (!g->SetValue(ctx,(PCV[]){t39.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
		}
_17:
		asm volatile("");
		goto _15;
_16:
		{
			Bool t40;
			t40=8==lfieldtyp.get();
			Bool t41;
			t41=9==lfieldtyp.get();
			if (!( t40.get()||t41.get())) goto _18;
		}
		{
			Variant t43;
			c.f.fLine=47;
			if (g->Call(ctx,(PCV[]){t43.cv(),lvalueelement.cv(),Kvalue.cv(),Long(9).cv()},3,1224)) goto _0;
			g->Check(ctx);
			Long t44;
			if (!g->GetValue(ctx,(PCV[]){t44.cv(),t43.cv(),nullptr})) goto _0;
			lvaluelongint=t44.get();
		}
		{
			Variant t45;
			c.f.fLine=48;
			if (!g->GetValue(ctx,(PCV[]){t45.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			Bool t46;
			if (g->OperationOnAny(ctx,7,t45.cv(),lvaluelongint.cv(),t46.cv())) goto _0;
			if (!(t46.get())) goto _19;
		}
		{
			Long t47;
			t47=lvaluelongint.get();
			c.f.fLine=49;
			if (!g->SetValue(ctx,(PCV[]){t47.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			if (!g->SetValue(ctx,(PCV[]){t47.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
		}
_19:
		asm volatile("");
		goto _15;
_18:
		if (1!=lfieldtyp.get()) goto _20;
		{
			Variant t49;
			c.f.fLine=52;
			if (g->Call(ctx,(PCV[]){t49.cv(),lvalueelement.cv(),Kvalue.cv(),Long(1).cv()},3,1224)) goto _0;
			g->Check(ctx);
			Num t50;
			if (!g->GetValue(ctx,(PCV[]){t50.cv(),t49.cv(),nullptr})) goto _0;
			lvaluereal=t50.get();
		}
		{
			Variant t51;
			c.f.fLine=53;
			if (!g->GetValue(ctx,(PCV[]){t51.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			Bool t52;
			if (g->OperationOnAny(ctx,7,t51.cv(),lvaluereal.cv(),t52.cv())) goto _0;
			if (!(t52.get())) goto _21;
		}
		{
			Num t53;
			t53=lvaluereal.get();
			c.f.fLine=54;
			if (!g->SetValue(ctx,(PCV[]){t53.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
		}
_21:
		asm volatile("");
		goto _15;
_20:
		if (4!=lfieldtyp.get()) goto _22;
		{
			Variant t55;
			c.f.fLine=57;
			if (g->Call(ctx,(PCV[]){t55.cv(),lvalueelement.cv(),Kvalue.cv(),Long(4).cv()},3,1224)) goto _0;
			g->Check(ctx);
			Date t56;
			if (!g->GetValue(ctx,(PCV[]){t56.cv(),t55.cv(),nullptr})) goto _0;
			lvaluedate=t56.get();
		}
		{
			Variant t57;
			c.f.fLine=58;
			if (!g->GetValue(ctx,(PCV[]){t57.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			Bool t58;
			if (g->OperationOnAny(ctx,7,t57.cv(),lvaluedate.cv(),t58.cv())) goto _0;
			if (!(t58.get())) goto _23;
		}
		{
			Date t59;
			t59=lvaluedate.get();
			c.f.fLine=59;
			if (!g->SetValue(ctx,(PCV[]){t59.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
		}
_23:
		asm volatile("");
		goto _15;
_22:
		if (6!=lfieldtyp.get()) goto _24;
		{
			Variant t61;
			c.f.fLine=62;
			if (g->Call(ctx,(PCV[]){t61.cv(),lvalueelement.cv(),Kvalue.cv(),Long(6).cv()},3,1224)) goto _0;
			g->Check(ctx);
			Bool t62;
			if (!g->GetValue(ctx,(PCV[]){t62.cv(),t61.cv(),nullptr})) goto _0;
			lvalueboolean=t62.get();
		}
		{
			Variant t63;
			c.f.fLine=63;
			if (!g->GetValue(ctx,(PCV[]){t63.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			Bool t64;
			if (g->OperationOnAny(ctx,7,t63.cv(),lvalueboolean.cv(),t64.cv())) goto _0;
			if (!(t64.get())) goto _25;
		}
		{
			Bool t65;
			t65=lvalueboolean.get();
			c.f.fLine=64;
			if (!g->SetValue(ctx,(PCV[]){t65.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
		}
_25:
		asm volatile("");
		goto _15;
_24:
		if (11!=lfieldtyp.get()) goto _26;
		{
			Variant t67;
			c.f.fLine=68;
			if (g->Call(ctx,(PCV[]){t67.cv(),lvalueelement.cv(),Kvalue.cv(),Long(11).cv()},3,1224)) goto _0;
			g->Check(ctx);
			Long t68;
			if (!g->GetValue(ctx,(PCV[]){t68.cv(),t67.cv(),nullptr})) goto _0;
			lvaluetime=t68.get();
		}
		{
			Variant t69;
			c.f.fLine=69;
			if (!g->GetValue(ctx,(PCV[]){t69.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			Bool t70;
			if (g->OperationOnAny(ctx,7,t69.cv(),lvaluetime.cv(),t70.cv())) goto _0;
			if (!(t70.get())) goto _27;
		}
		{
			Time t71;
			t71=lvaluetime.get();
			c.f.fLine=70;
			if (!g->SetValue(ctx,(PCV[]){t71.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
		}
_27:
		asm volatile("");
		goto _15;
_26:
_15:
_14:
_13:
_10:
		li=li.get()+1;
_9:
		if (li.get()<=v2.get()) goto _11;
_12:
		{
			Ptr t74;
			c.f.fLine=79;
			if (g->Call(ctx,(PCV[]){t74.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t75;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t75.cv(),t74.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t75.cv()},1,53)) goto _0;
		}
_3:
_0:
_1:
;
	}

}
