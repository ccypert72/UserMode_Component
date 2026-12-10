extern int32_t viUserMode__CurrentTable;
extern Txt K;
extern Txt KListbox;
extern Txt KUserSet;
extern Txt K_40;
extern Txt Kms;
extern Txt Ktest;
extern unsigned char D_proc_USERMODE__LISTBOXEVENT[];
void proc_USERMODE__LISTBOXEVENT( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc_USERMODE__LISTBOXEVENT);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Long v1;
		Long v0;
		Value_array_pointer lcolumnstyle;
		Value_array_bool lcolumnvisible;
		Value_array_pointer lheaderptr;
		Value_array_pointer lvarptr;
		Value_array_text lheader;
		Value_array_text lcolumn;
		Txt lquery;
		Txt lnewkey;
		Long li;
		Long lsortedby;
		Long loldct;
		Long lCt;
		Long lkey;
		c.f.fLine=5;
		lkey=Parm<Long>(inParams,1).get();
		{
			Long t0;
			c.f.fLine=7;
			if (g->Call(ctx,(PCV[]){t0.cv()},0,459)) goto _0;
			lCt=t0.get();
		}
		{
			Long t1;
			t1=lkey.get();
			Txt t2;
			c.f.fLine=8;
			if (g->Call(ctx,(PCV[]){t2.cv(),t1.cv()},1,90)) goto _0;
			lnewkey=t2.get();
		}
		{
			Obj t3;
			c.f.fLine=9;
			if (g->Call(ctx,(PCV[]){t3.cv()},0,1466)) goto _0;
			Variant t4;
			if (g->GetMember(ctx,t3.cv(),Kms.cv(),t4.cv())) goto _0;
			Num t5;
			if (g->Call(ctx,(PCV[]){t5.cv(),t4.cv()},1,11)) goto _0;
			loldct=(sLONG)_lrint(t5.get());
		}
		if (0==loldct.get()) goto _2;
		{
			Long t8;
			t8=loldct.get()+1000;
			if (t8.get()<=lCt.get()) goto _3;
		}
		{
			Obj t10;
			c.f.fLine=12;
			if (g->Call(ctx,(PCV[]){t10.cv()},0,1466)) goto _0;
			Variant t11;
			if (g->GetMember(ctx,t10.cv(),Ktest.cv(),t11.cv())) goto _0;
			Variant t12;
			if (g->OperationOnAny(ctx,0,t11.cv(),lnewkey.cv(),t12.cv())) goto _0;
			Txt t13;
			if (!g->GetValue(ctx,(PCV[]){t13.cv(),t12.cv(),nullptr})) goto _0;
			lnewkey=t13.get();
		}
_3:
_2:
		{
			Obj t14;
			c.f.fLine=15;
			if (g->Call(ctx,(PCV[]){t14.cv()},0,1466)) goto _0;
			if (g->SetMember(ctx,t14.cv(),Ktest.cv(),lnewkey.cv())) goto _0;
		}
		{
			Obj t15;
			c.f.fLine=16;
			if (g->Call(ctx,(PCV[]){t15.cv()},0,1466)) goto _0;
			if (g->SetMember(ctx,t15.cv(),Kms.cv(),lCt.cv())) goto _0;
		}
		{
			Ref t16;
			t16.setLocalRef(ctx,lcolumn.cv());
			c.f.fLine=18;
			if (g->Call(ctx,(PCV[]){nullptr,t16.cv(),Long(0).cv()},2,222)) goto _0;
		}
		{
			Ref t17;
			t17.setLocalRef(ctx,lheader.cv());
			c.f.fLine=19;
			if (g->Call(ctx,(PCV[]){nullptr,t17.cv(),Long(0).cv()},2,222)) goto _0;
		}
		{
			Ref t18;
			t18.setLocalRef(ctx,lvarptr.cv());
			c.f.fLine=20;
			if (g->Call(ctx,(PCV[]){nullptr,t18.cv(),Long(0).cv()},2,280)) goto _0;
		}
		{
			Ref t19;
			t19.setLocalRef(ctx,lheaderptr.cv());
			c.f.fLine=21;
			if (g->Call(ctx,(PCV[]){nullptr,t19.cv(),Long(0).cv()},2,280)) goto _0;
		}
		{
			Ref t20;
			t20.setLocalRef(ctx,lcolumnvisible.cv());
			c.f.fLine=22;
			if (g->Call(ctx,(PCV[]){nullptr,t20.cv(),Long(0).cv()},2,223)) goto _0;
		}
		{
			Ref t21;
			t21.setLocalRef(ctx,lcolumnstyle.cv());
			c.f.fLine=23;
			if (g->Call(ctx,(PCV[]){nullptr,t21.cv(),Long(0).cv()},2,280)) goto _0;
		}
		{
			Ref t22;
			t22.setLocalRef(ctx,lcolumnstyle.cv());
			Ref t23;
			t23.setLocalRef(ctx,lcolumnvisible.cv());
			Ref t24;
			t24.setLocalRef(ctx,lheaderptr.cv());
			Ref t25;
			t25.setLocalRef(ctx,lvarptr.cv());
			Ref t26;
			t26.setLocalRef(ctx,lheader.cv());
			Ref t27;
			t27.setLocalRef(ctx,lcolumn.cv());
			c.f.fLine=25;
			if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),KListbox.cv(),t27.cv(),t26.cv(),t25.cv(),t24.cv(),t23.cv(),t22.cv()},8,832)) goto _0;
			g->Check(ctx);
		}
		lsortedby=0;
		li=1;
		{
			Ref t28;
			t28.setLocalRef(ctx,lheaderptr.cv());
			Long t29;
			c.f.fLine=27;
			if (g->Call(ctx,(PCV[]){t29.cv(),t28.cv()},1,274)) goto _0;
			v0=t29.get();
		}
		asm volatile("");
		goto _4;
_6:
		{
			Variant t30;
			c.f.fLine=28;
			if (!g->GetValue(ctx,(PCV[]){t30.cv(),lheaderptr.cv(),li.cv(),(PCV)-1,nullptr})) goto _0;
			Bool t31;
			if (g->OperationOnAny(ctx,7,t30.cv(),Num(0).cv(),t31.cv())) goto _0;
			if (!(t31.get())) goto _8;
		}
		lsortedby=li.get();
_8:
_5:
		li=li.get()+1;
_4:
		if (li.get()<=v0.get()) goto _6;
_7:
		if (0==lsortedby.get()) goto _9;
		{
			Obj t35;
			c.f.fLine=34;
			if (g->Call(ctx,(PCV[]){t35.cv()},0,1466)) goto _0;
			Variant t36;
			if (g->GetMember(ctx,t35.cv(),Ktest.cv(),t36.cv())) goto _0;
			Bool t37;
			if (g->OperationOnAny(ctx,7,t36.cv(),K.cv(),t37.cv())) goto _0;
			if (!(t37.get())) goto _10;
		}
		{
			Obj t38;
			c.f.fLine=35;
			if (g->Call(ctx,(PCV[]){t38.cv()},0,1466)) goto _0;
			Variant t39;
			if (g->GetMember(ctx,t38.cv(),Ktest.cv(),t39.cv())) goto _0;
			Variant t40;
			if (g->OperationOnAny(ctx,0,t39.cv(),K_40.cv(),t40.cv())) goto _0;
			Txt t41;
			if (!g->GetValue(ctx,(PCV[]){t41.cv(),t40.cv(),nullptr})) goto _0;
			lquery=t41.get();
		}
		c.f.fLine=36;
		if (g->Call(ctx,(PCV[]){nullptr,Long(1).cv(),KUserSet.cv()},2,396)) goto _0;
		g->Check(ctx);
		{
			Ptr t42;
			c.f.fLine=37;
			if (g->Call(ctx,(PCV[]){t42.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ptr t43;
			if (!g->GetValue(ctx,(PCV[]){t43.cv(),lvarptr.cv(),lsortedby.cv(),nullptr})) goto _0;
			Ref t44;
			if (!g->CastPointerToRef(ctx,1,(PCV[]){t44.cv(),t43.cv(),(PCV)-1,nullptr})) goto _0;
			Ref t45;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t45.cv(),t42.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t45.cv(),t44.cv(),Ref((d4_enums::optyp)6).cv(),lquery.cv()},4,341)) goto _0;
		}
		c.f.fLine=38;
		if (g->Call(ctx,(PCV[]){nullptr,Long(0).cv()},1,396)) goto _0;
		g->Check(ctx);
		c.f.fLine=39;
		if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),KListbox.cv(),Ref((d4_enums::optyp)3).cv()},3,906)) goto _0;
		g->Check(ctx);
_10:
_9:
_0:
_1:
;
	}

}
