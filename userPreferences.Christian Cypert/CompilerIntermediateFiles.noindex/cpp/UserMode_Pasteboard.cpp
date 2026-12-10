extern int32_t viUserMode__CurrentTable;
extern Txt K;
extern Txt KListbox;
extern Txt KUserSet;
extern Txt K_24myset;
extern Txt Kuserset;
extern Txt kiQDt80HBmhE;
Asm4d_Proc proc_USERMODE__CONVERTFIELDTOTEXT;
extern unsigned char D_proc_USERMODE__PASTEBOARD[];
void proc_USERMODE__PASTEBOARD( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc_USERMODE__PASTEBOARD);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Value_array_longint lcurSelSorted;
		Long v6;
		Long v7;
		Long v4;
		Value_array_text llistt2;
		Long v3;
		Long v1;
		Long v2;
		Long li;
		Value_array_pointer larrptr2;
		Long v0;
		Value_array_longint lUseSelection;
		Long v5;
		Long lfieldcounter;
		Value_array_bool lSETARRAY;
		Value_array_pointer larrptr3;
		Value_array_text llistt1;
		Value_array_pointer larrptr;
		Value_array_bool larrbool;
		Ptr ltableptr;
		Txt lfield;
		Txt lresult;
		c.f.fLine=16;
		if (g->Call(ctx,(PCV[]){nullptr,KUserSet.cv(),K_24myset.cv()},2,600)) goto _0;
		g->Check(ctx);
		{
			Ref t0;
			t0.setLocalRef(ctx,lcurSelSorted.cv());
			c.f.fLine=20;
			if (g->Call(ctx,(PCV[]){nullptr,t0.cv(),Long(0).cv()},2,221)) goto _0;
		}
		{
			Ptr t1;
			c.f.fLine=21;
			if (g->Call(ctx,(PCV[]){t1.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t2;
			t2.setLocalRef(ctx,lcurSelSorted.cv());
			Ref t3;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t3.cv(),t1.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t3.cv(),t2.cv()},2,647)) goto _0;
		}
		{
			Ref t4;
			t4.setLocalRef(ctx,lSETARRAY.cv());
			c.f.fLine=22;
			if (g->Call(ctx,(PCV[]){nullptr,t4.cv(),KUserSet.cv()},2,646)) goto _0;
			g->Check(ctx);
		}
		li=1;
		{
			Ref t5;
			t5.setLocalRef(ctx,lcurSelSorted.cv());
			Long t6;
			c.f.fLine=23;
			if (g->Call(ctx,(PCV[]){t6.cv(),t5.cv()},1,274)) goto _0;
			v0=t6.get();
		}
		asm volatile("");
		goto _2;
_4:
		{
			Long t7;
			c.f.fLine=24;
			t7=lcurSelSorted.arrayElem(ctx,li.get()).get();
			Bool t8;
			t8=lSETARRAY.arrayElem(ctx,t7.get()).get();
			Bool t9;
			t9=!(t8.get());
			if (!(t9.get())) goto _6;
		}
		if (ctx->doingAbort) goto _0;
		c.f.fLine=25;
		lcurSelSorted.arrayElem(ctx,li.get())=-1;
		if (ctx->doingAbort) goto _0;
_6:
_3:
		li=li.get()+1;
_2:
		if (li.get()<=v0.get()) goto _4;
_5:
		{
			Ref t12;
			t12.setLocalRef(ctx,lUseSelection.cv());
			c.f.fLine=28;
			if (g->Call(ctx,(PCV[]){nullptr,t12.cv(),Long(0).cv()},2,221)) goto _0;
		}
		li=1;
		{
			Ref t13;
			t13.setLocalRef(ctx,lcurSelSorted.cv());
			Long t14;
			c.f.fLine=29;
			if (g->Call(ctx,(PCV[]){t14.cv(),t13.cv()},1,274)) goto _0;
			v2=t14.get();
		}
		asm volatile("");
		goto _7;
_9:
		c.f.fLine=30;
		if (0>lcurSelSorted.arrayElem(ctx,li.get()).get()) goto _11;
		if (ctx->doingAbort) goto _0;
		{
			Long t16;
			c.f.fLine=31;
			t16=lcurSelSorted.arrayElem(ctx,li.get()).get();
			Ref t17;
			t17.setLocalRef(ctx,lUseSelection.cv());
			if (g->Call(ctx,(PCV[]){nullptr,t17.cv(),t16.cv()},2,911)) goto _0;
			g->Check(ctx);
		}
		if (ctx->doingAbort) goto _0;
_11:
_8:
		li=li.get()+1;
_7:
		if (li.get()<=v2.get()) goto _9;
_10:
		{
			Ptr t20;
			c.f.fLine=35;
			if (g->Call(ctx,(PCV[]){t20.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t21;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t21.cv(),t20.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t21.cv(),kiQDt80HBmhE.cv()},2,334)) goto _0;
		}
		{
			Ptr t22;
			c.f.fLine=36;
			if (g->Call(ctx,(PCV[]){t22.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t23;
			t23.setLocalRef(ctx,lUseSelection.cv());
			Ref t24;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t24.cv(),t22.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t24.cv(),t23.cv()},2,640)) goto _0;
		}
		lresult=K.get();
		{
			Ref t25;
			t25.setLocalRef(ctx,larrptr.cv());
			c.f.fLine=39;
			if (g->Call(ctx,(PCV[]){nullptr,t25.cv(),Long(0).cv()},2,280)) goto _0;
		}
		{
			Ref t26;
			t26.setLocalRef(ctx,llistt1.cv());
			c.f.fLine=40;
			if (g->Call(ctx,(PCV[]){nullptr,t26.cv(),Long(0).cv()},2,222)) goto _0;
		}
		{
			Ref t27;
			t27.setLocalRef(ctx,llistt2.cv());
			c.f.fLine=41;
			if (g->Call(ctx,(PCV[]){nullptr,t27.cv(),Long(0).cv()},2,222)) goto _0;
		}
		{
			Ref t28;
			t28.setLocalRef(ctx,larrptr2.cv());
			c.f.fLine=42;
			if (g->Call(ctx,(PCV[]){nullptr,t28.cv(),Long(0).cv()},2,280)) goto _0;
		}
		{
			Ref t29;
			t29.setLocalRef(ctx,larrptr3.cv());
			c.f.fLine=43;
			if (g->Call(ctx,(PCV[]){nullptr,t29.cv(),Long(0).cv()},2,280)) goto _0;
		}
		{
			Ref t30;
			t30.setLocalRef(ctx,larrbool.cv());
			c.f.fLine=44;
			if (g->Call(ctx,(PCV[]){nullptr,t30.cv(),Long(0).cv()},2,223)) goto _0;
		}
		{
			Ref t31;
			t31.setLocalRef(ctx,larrptr3.cv());
			Ref t32;
			t32.setLocalRef(ctx,larrbool.cv());
			Ref t33;
			t33.setLocalRef(ctx,larrptr2.cv());
			Ref t34;
			t34.setLocalRef(ctx,larrptr.cv());
			Ref t35;
			t35.setLocalRef(ctx,llistt2.cv());
			Ref t36;
			t36.setLocalRef(ctx,llistt1.cv());
			c.f.fLine=46;
			if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),KListbox.cv(),t36.cv(),t35.cv(),t34.cv(),t33.cv(),t32.cv(),t31.cv()},8,832)) goto _0;
			g->Check(ctx);
		}
		{
			Ref t37;
			t37.setLocalRef(ctx,larrptr.cv());
			Long t38;
			c.f.fLine=47;
			if (g->Call(ctx,(PCV[]){t38.cv(),t37.cv()},1,274)) goto _0;
			lfieldcounter=t38.get();
		}
		li=1;
		v4=lfieldcounter.get();
		asm volatile("");
		goto _12;
_14:
		{
			Ptr t39;
			c.f.fLine=50;
			if (!g->GetValue(ctx,(PCV[]){t39.cv(),larrptr.cv(),li.cv(),nullptr})) goto _0;
			Txt t40;
			if (g->Call(ctx,(PCV[]){t40.cv(),t39.cv()},1,257)) goto _0;
			g->Check(ctx);
			lfield=t40.get();
		}
		if (li.get()!=lfieldcounter.get()) goto _16;
		{
			Txt t42;
			g->AddString(lresult.get(),lfield.get(),t42.get());
			Txt t43;
			c.f.fLine=52;
			if (g->Call(ctx,(PCV[]){t43.cv(),Long(13).cv()},1,90)) goto _0;
			Txt t44;
			g->AddString(t42.get(),t43.get(),t44.get());
			Txt t45;
			if (g->Call(ctx,(PCV[]){t45.cv(),Long(10).cv()},1,90)) goto _0;
			g->AddString(t44.get(),t45.get(),lresult.get());
		}
		asm volatile("");
		goto _17;
_16:
		{
			Txt t47;
			g->AddString(lresult.get(),lfield.get(),t47.get());
			Txt t48;
			c.f.fLine=54;
			if (g->Call(ctx,(PCV[]){t48.cv(),Long(9).cv()},1,90)) goto _0;
			g->AddString(t47.get(),t48.get(),lresult.get());
		}
_17:
_13:
		li=li.get()+1;
_12:
		if (li.get()<=v4.get()) goto _14;
_15:
		{
			Ptr t52;
			c.f.fLine=58;
			if (g->Call(ctx,(PCV[]){t52.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t53;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t53.cv(),t52.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t53.cv()},1,50)) goto _0;
		}
_18:
		{
			Ptr t54;
			c.f.fLine=59;
			if (g->Call(ctx,(PCV[]){t54.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t55;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t55.cv(),t54.cv(),(PCV)-1,nullptr})) goto _0;
			Bool t56;
			if (g->Call(ctx,(PCV[]){t56.cv(),t55.cv()},1,36)) goto _0;
			Bool t57;
			t57=t56.get();
			Bool t58;
			t58=!(t57.get());
			if (!(t58.get())) goto _19;
		}
		li=1;
		v6=lfieldcounter.get();
		asm volatile("");
		goto _20;
_22:
		{
			Bool t60;
			t60=Bool(0).get();
			Ptr t61;
			c.f.fLine=62;
			if (!g->GetValue(ctx,(PCV[]){t61.cv(),larrptr.cv(),li.cv(),nullptr})) goto _0;
			Txt t62;
			proc_USERMODE__CONVERTFIELDTOTEXT(glob,ctx,1,2,(PCV[]){t61.cv(),t60.cv()},t62.cv());
			if (ctx->checkPendingErrors) g->CheckErr(ctx,0);
			if (ctx->doingAbort) goto _0;
			lfield=t62.get();
		}
		if (li.get()!=lfieldcounter.get()) goto _24;
		{
			Txt t64;
			g->AddString(lresult.get(),lfield.get(),t64.get());
			Txt t65;
			c.f.fLine=64;
			if (g->Call(ctx,(PCV[]){t65.cv(),Long(13).cv()},1,90)) goto _0;
			Txt t66;
			g->AddString(t64.get(),t65.get(),t66.get());
			Txt t67;
			if (g->Call(ctx,(PCV[]){t67.cv(),Long(10).cv()},1,90)) goto _0;
			g->AddString(t66.get(),t67.get(),lresult.get());
		}
		asm volatile("");
		goto _25;
_24:
		{
			Txt t69;
			g->AddString(lresult.get(),lfield.get(),t69.get());
			Txt t70;
			c.f.fLine=66;
			if (g->Call(ctx,(PCV[]){t70.cv(),Long(9).cv()},1,90)) goto _0;
			g->AddString(t69.get(),t70.get(),lresult.get());
		}
_25:
_21:
		li=li.get()+1;
_20:
		if (li.get()<=v6.get()) goto _22;
_23:
		{
			Ptr t74;
			c.f.fLine=70;
			if (g->Call(ctx,(PCV[]){t74.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t75;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t75.cv(),t74.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t75.cv()},1,51)) goto _0;
		}
		asm volatile("");
		goto _18;
_19:
		c.f.fLine=73;
		if (g->Call(ctx,(PCV[]){nullptr,lresult.cv()},1,523)) goto _0;
		g->Check(ctx);
		c.f.fLine=75;
		if (g->Call(ctx,(PCV[]){nullptr,kiQDt80HBmhE.cv()},1,332)) goto _0;
		g->Check(ctx);
		c.f.fLine=76;
		if (g->Call(ctx,(PCV[]){nullptr,K_24myset.cv(),Kuserset.cv()},2,600)) goto _0;
		g->Check(ctx);
		{
			Ptr t76;
			c.f.fLine=77;
			if (g->Call(ctx,(PCV[]){t76.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t77;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t77.cv(),t76.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t77.cv()},1,212)) goto _0;
		}
_0:
_1:
;
	}

}
