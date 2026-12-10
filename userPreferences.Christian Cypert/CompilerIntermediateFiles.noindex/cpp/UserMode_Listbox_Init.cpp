extern int32_t vUserModeFormula;
extern int32_t var__UserMode__Delete;
extern int32_t var__UserMode__Execute;
extern int32_t var__UserMode__Export;
extern int32_t var__UserMode__Forms;
extern int32_t var__UserMode__Import;
extern int32_t var__UserMode__Modify;
extern int32_t var__UserMode__New;
extern int32_t var__UserMode__Report;
extern int32_t viUserMode__CurrentTable;
extern Txt K;
extern Txt KField;
extern Txt KHeader;
extern Txt KListBox;
extern Txt KListbox;
extern Txt KUserMode;
extern Txt KUserSet;
extern Txt kDJJ_2si5MnQ;
extern Txt kIQywe8vIzZc;
extern Txt kZFH5x1AmB3Y;
extern Txt konWonCHkX4I;
Asm4d_Proc proc_USERMODE__ISFORMEXISTING;
extern unsigned char D_proc_USERMODE__LISTBOX__INIT[];
void proc_USERMODE__LISTBOX__INIT( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc_USERMODE__LISTBOX__INIT);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Ptr lNilPtr;
		Txt lname;
		Long ltyp;
		Long lfieldID;
		Long lcounter;
		Long lcountfields;
		Ptr lheaderptr;
		Ptr lfieldptr;
		Ptr ltableptr;
		{
			Bool t0;
			c.f.fLine=17;
			if (g->Call(ctx,(PCV[]){t0.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,999)) goto _0;
			g->Check(ctx);
			if (!(t0.get())) goto _2;
		}
		{
			Ptr t1;
			c.f.fLine=18;
			if (g->Call(ctx,(PCV[]){t1.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			ltableptr=t1.get();
		}
		{
			Ref t2;
			c.f.fLine=19;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t2.cv(),ltableptr.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t2.cv(),KUserSet.cv()},2,140)) goto _0;
			g->Check(ctx);
		}
		Var<Txt>(ctx,vUserModeFormula)=K.get();
		Touch(ctx,vUserModeFormula);
		if (!(Var<Value_array_bool>(ctx,var__UserMode__Modify).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get()).get())) goto _3;
		if (ctx->doingAbort) goto _0;
		{
			Ref t3;
			c.f.fLine=24;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t3.cv(),ltableptr.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t3.cv()},1,146)) goto _0;
			g->Check(ctx);
		}
		asm volatile("");
		goto _4;
_3:
		{
			Ref t4;
			c.f.fLine=26;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t4.cv(),ltableptr.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t4.cv()},1,145)) goto _0;
			g->Check(ctx);
		}
_4:
		{
			Ref t5;
			c.f.fLine=28;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t5.cv(),ltableptr.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t5.cv()},1,47)) goto _0;
			g->Check(ctx);
		}
		{
			Long t6;
			c.f.fLine=30;
			if (g->Call(ctx,(PCV[]){t6.cv(),Ref((d4_enums::optyp)3).cv(),KListbox.cv()},2,831)) goto _0;
			g->Check(ctx);
			if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),KListbox.cv(),Long(1).cv(),t6.cv()},4,830)) goto _0;
		}
		c.f.fLine=31;
		if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),KListbox.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},3,1013)) goto _0;
		g->Check(ctx);
		{
			Long t7;
			c.f.fLine=33;
			if (g->Call(ctx,(PCV[]){t7.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,255)) goto _0;
			g->Check(ctx);
			lcountfields=t7.get();
		}
		lcounter=1;
		lfieldID=1;
_5:
		{
			Bool t8;
			t8=lfieldID.get()<=lcountfields.get();
			Bool t9;
			t9=50>lcounter.get();
			if (!( t8.get()&&t9.get())) goto _6;
		}
		{
			Bool t11;
			c.f.fLine=38;
			if (g->Call(ctx,(PCV[]){t11.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv(),lfieldID.cv()},2,1000)) goto _0;
			g->Check(ctx);
			if (!(t11.get())) goto _7;
		}
		{
			Ptr t12;
			c.f.fLine=39;
			if (g->Call(ctx,(PCV[]){t12.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv(),lfieldID.cv()},2,253)) goto _0;
			g->Check(ctx);
			lfieldptr=t12.get();
		}
		{
			Ref t13;
			c.f.fLine=40;
			if (!g->CastPointerToRef(ctx,5,(PCV[]){t13.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			Long t14;
			if (g->Call(ctx,(PCV[]){t14.cv(),t13.cv()},1,295)) goto _0;
			ltyp=t14.get();
		}
		{
			Bool t15;
			t15=3!=ltyp.get();
			Bool t16;
			t16=30!=ltyp.get();
			if (!( t15.get()&&t16.get())) goto _8;
		}
		{
			Txt t18;
			c.f.fLine=44;
			if (g->Call(ctx,(PCV[]){t18.cv(),lcounter.cv()},1,10)) goto _0;
			Txt t19;
			g->AddString(KField.get(),t18.get(),t19.get());
			Txt t20;
			if (g->Call(ctx,(PCV[]){t20.cv(),lcounter.cv()},1,10)) goto _0;
			Txt t21;
			g->AddString(KHeader.get(),t20.get(),t21.get());
			Ref t22;
			t22.setLocalRef(ctx,lNilPtr.cv());
			Ref t23;
			if (!g->CastPointerToRef(ctx,5,(PCV[]){t23.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),KListBox.cv(),lcounter.cv(),t19.cv(),t23.cv(),t21.cv(),t22.cv()},7,829)) goto _0;
			g->Check(ctx);
		}
		{
			Txt t24;
			c.f.fLine=45;
			if (g->Call(ctx,(PCV[]){t24.cv(),lcounter.cv()},1,10)) goto _0;
			Txt t25;
			g->AddString(KHeader.get(),t24.get(),t25.get());
			Ptr t26;
			if (!g->GetValue(ctx,(PCV[]){t26.cv(),lfieldptr.cv(),nullptr})) goto _0;
			Txt t27;
			if (g->Call(ctx,(PCV[]){t27.cv(),t26.cv()},1,257)) goto _0;
			g->Check(ctx);
			if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),t25.cv(),t27.cv()},3,194)) goto _0;
		}
		{
			Txt t28;
			c.f.fLine=46;
			if (g->Call(ctx,(PCV[]){t28.cv(),lcounter.cv()},1,10)) goto _0;
			Txt t29;
			g->AddString(KField.get(),t28.get(),t29.get());
			Bool t30;
			t30=Bool(0).get();
			if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),t29.cv(),t30.cv()},3,238)) goto _0;
			g->Check(ctx);
		}
		lcounter=lcounter.get()+1;
_8:
_7:
		lfieldID=lfieldID.get()+1;
		asm volatile("");
		goto _5;
_6:
		if (!(Var<Value_array_bool>(ctx,var__UserMode__Delete).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get()).get())) goto _9;
		if (ctx->doingAbort) goto _0;
		{
			Bool t33;
			t33=Bool(1).get();
			c.f.fLine=55;
			if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),kDJJ_2si5MnQ.cv(),t33.cv()},3,1123)) goto _0;
			g->Check(ctx);
		}
		asm volatile("");
		goto _10;
_9:
		{
			Bool t34;
			t34=Bool(0).get();
			c.f.fLine=57;
			if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),kDJJ_2si5MnQ.cv(),t34.cv()},3,1123)) goto _0;
			g->Check(ctx);
		}
_10:
		{
			Bool t36;
			c.f.fLine=59;
			t36=Var<Value_array_bool>(ctx,var__UserMode__Report).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get()).get();
			Bool t37;
			t37=Var<Value_array_bool>(ctx,var__UserMode__Import).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get()).get();
			Bool t35;
			t35=t36.get()||t37.get();
			Bool t39;
			t39=Var<Value_array_bool>(ctx,var__UserMode__Export).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get()).get();
			if (!( t35.get()||t39.get())) goto _11;
		}
		if (ctx->doingAbort) goto _0;
		{
			Bool t40;
			t40=Bool(1).get();
			c.f.fLine=60;
			if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),konWonCHkX4I.cv(),t40.cv()},3,1123)) goto _0;
			g->Check(ctx);
		}
		asm volatile("");
		goto _12;
_11:
		{
			Bool t41;
			t41=Bool(0).get();
			c.f.fLine=62;
			if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),konWonCHkX4I.cv(),t41.cv()},3,1123)) goto _0;
			g->Check(ctx);
		}
_12:
		if (!(Var<Value_array_bool>(ctx,var__UserMode__Execute).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get()).get())) goto _13;
		if (ctx->doingAbort) goto _0;
		{
			Bool t42;
			t42=Bool(1).get();
			c.f.fLine=65;
			if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),kIQywe8vIzZc.cv(),t42.cv()},3,1123)) goto _0;
			g->Check(ctx);
		}
		asm volatile("");
		goto _14;
_13:
		{
			Bool t43;
			t43=Bool(0).get();
			c.f.fLine=67;
			if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),kIQywe8vIzZc.cv(),t43.cv()},3,1123)) goto _0;
			g->Check(ctx);
		}
_14:
		{
			Bool t44;
			c.f.fLine=70;
			t44=Var<Value_array_bool>(ctx,var__UserMode__New).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get()).get();
			Bool t45;
			t45=!(t44.get());
			if (!(t45.get())) goto _15;
		}
		if (ctx->doingAbort) goto _0;
		{
			Bool t46;
			t46=Bool(0).get();
			c.f.fLine=71;
			if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),kZFH5x1AmB3Y.cv(),t46.cv()},3,1123)) goto _0;
			g->Check(ctx);
		}
		asm volatile("");
		goto _16;
_15:
		c.f.fLine=73;
		lname=Var<Value_array_text>(ctx,var__UserMode__Forms).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get()).get();
		if (ctx->doingAbort) goto _0;
		{
			Bool t48;
			t48=g->CompareString(ctx,lname.get(),K.get())==0;
			if (!(t48.get())) goto _17;
		}
		lname=KUserMode.get();
		c.f.fLine=76;
		Var<Value_array_text>(ctx,var__UserMode__Forms).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get())=lname.get();
		Touch(ctx,var__UserMode__Forms);
		if (ctx->doingAbort) goto _0;
_17:
		{
			Txt t50;
			t50=lname.get();
			Bool t51;
			c.f.fLine=78;
			proc_USERMODE__ISFORMEXISTING(glob,ctx,1,1,(PCV[]){t50.cv()},t51.cv());
			if (ctx->checkPendingErrors) g->CheckErr(ctx,0);
			if (ctx->doingAbort) goto _0;
			if (!(t51.get())) goto _18;
		}
		{
			Bool t52;
			t52=Bool(1).get();
			c.f.fLine=79;
			if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),kZFH5x1AmB3Y.cv(),t52.cv()},3,1123)) goto _0;
			g->Check(ctx);
		}
		asm volatile("");
		goto _19;
_18:
		c.f.fLine=81;
		Var<Value_array_bool>(ctx,var__UserMode__Modify).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get())=Bool(0).get();
		Touch(ctx,var__UserMode__Modify);
		if (ctx->doingAbort) goto _0;
		{
			Bool t53;
			t53=Bool(0).get();
			c.f.fLine=82;
			if (g->Call(ctx,(PCV[]){nullptr,Ref((d4_enums::optyp)3).cv(),kZFH5x1AmB3Y.cv(),t53.cv()},3,1123)) goto _0;
			g->Check(ctx);
		}
_19:
_16:
_2:
_0:
_1:
;
	}

}
