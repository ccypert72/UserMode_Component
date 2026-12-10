extern int32_t viUserMode__CurrentTable;
extern Txt KFieldcontent;
extern Txt KFieldname;
extern Txt KUserMode_20Locked;
extern unsigned char D_obj_p_29_UserMode__Listbox_00Schaltfläche[];
void obj_p_29_UserMode__Listbox_00Schaltfläche( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_obj_p_29_UserMode__Listbox_00Schaltfläche);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Long v3;
		Long v2;
		Long v1;
		Long v0;
		Value_array_text lfieldnames;
		Long lfieldtyp;
		Long lpos;
		Long li;
		Ptr lfieldptr;
		Ptr lptr2;
		Ptr lptr;
		Txt lvalue;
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
			Txt t30;
			c.f.fLine=29;
			if (!g->GetValue(ctx,(PCV[]){t30.cv(),lptr2.cv(),(PCV)-1,li.cv(),nullptr})) goto _0;
			lvalue=t30.get();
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
			c.f.fLine=35;
			if (!g->GetValue(ctx,(PCV[]){t35.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			Bool t36;
			if (g->OperationOnAny(ctx,7,t35.cv(),lvalue.cv(),t36.cv())) goto _0;
			if (!(t36.get())) goto _17;
		}
		{
			Txt t37;
			t37=lvalue.get();
			c.f.fLine=36;
			if (!g->SetValue(ctx,(PCV[]){t37.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
		}
_17:
		asm volatile("");
		goto _15;
_16:
		{
			Bool t38;
			t38=8==lfieldtyp.get();
			Bool t39;
			t39=9==lfieldtyp.get();
			Bool t40;
			t40=t38.get()||t39.get();
			Bool t41;
			t41=1==lfieldtyp.get();
			if (!( t40.get()||t41.get())) goto _18;
		}
		{
			Num t43;
			c.f.fLine=39;
			if (g->Call(ctx,(PCV[]){t43.cv(),lvalue.cv()},1,11)) goto _0;
			Variant t44;
			if (!g->GetValue(ctx,(PCV[]){t44.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			Bool t45;
			if (g->OperationOnAny(ctx,7,t44.cv(),t43.cv(),t45.cv())) goto _0;
			if (!(t45.get())) goto _19;
		}
		{
			Num t46;
			c.f.fLine=40;
			if (g->Call(ctx,(PCV[]){t46.cv(),lvalue.cv()},1,11)) goto _0;
			if (!g->SetValue(ctx,(PCV[]){t46.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
		}
_19:
		asm volatile("");
		goto _15;
_18:
		if (4!=lfieldtyp.get()) goto _20;
		{
			Date t48;
			c.f.fLine=43;
			if (g->Call(ctx,(PCV[]){t48.cv(),lvalue.cv()},1,102)) goto _0;
			Variant t49;
			if (!g->GetValue(ctx,(PCV[]){t49.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			Bool t50;
			if (g->OperationOnAny(ctx,7,t49.cv(),t48.cv(),t50.cv())) goto _0;
			if (!(t50.get())) goto _21;
		}
		{
			Date t51;
			c.f.fLine=44;
			if (g->Call(ctx,(PCV[]){t51.cv(),lvalue.cv()},1,102)) goto _0;
			if (!g->SetValue(ctx,(PCV[]){t51.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
		}
_21:
		asm volatile("");
		goto _15;
_20:
		if (11!=lfieldtyp.get()) goto _22;
		{
			Time t53;
			c.f.fLine=47;
			if (g->Call(ctx,(PCV[]){t53.cv(),lvalue.cv()},1,179)) goto _0;
			Variant t54;
			if (!g->GetValue(ctx,(PCV[]){t54.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			Bool t55;
			if (g->OperationOnAny(ctx,7,t54.cv(),t53.cv(),t55.cv())) goto _0;
			if (!(t55.get())) goto _23;
		}
		{
			Time t56;
			c.f.fLine=48;
			if (g->Call(ctx,(PCV[]){t56.cv(),lvalue.cv()},1,179)) goto _0;
			if (!g->SetValue(ctx,(PCV[]){t56.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
		}
_23:
		asm volatile("");
		goto _15;
_22:
		if (6!=lfieldtyp.get()) goto _24;
		{
			Num t58;
			c.f.fLine=51;
			if (g->Call(ctx,(PCV[]){t58.cv(),lvalue.cv()},1,11)) goto _0;
			if (!g->SetValue(ctx,(PCV[]){t58.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
		}
		asm volatile("");
		goto _15;
_24:
_15:
_14:
_13:
_10:
		li=li.get()+1;
_9:
		if (li.get()<=v2.get()) goto _11;
_12:
		{
			Ptr t61;
			c.f.fLine=59;
			if (g->Call(ctx,(PCV[]){t61.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t62;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t62.cv(),t61.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t62.cv()},1,53)) goto _0;
		}
_3:
_0:
_1:
;
	}

}
