extern int32_t vOK;
extern int32_t var__UserMode__Forms;
extern int32_t var__UserMode__Modify;
extern int32_t var__UserMode__TableNames;
extern int32_t viUserMode__CurrentTable;
extern Txt KUserMode_20Locked;
extern Txt KUserMode__memory;
extern Txt KUserSet;
extern Txt K_20_28;
extern Txt K_241;
extern Txt K_242;
extern Txt K_29;
extern Txt K_2F;
Asm4d_Proc proc_USERMODE__INIT;
Asm4d_Proc proc_USERMODE__ISFORMEXISTING;
Asm4d_Proc proc_USERMODE__LISTBOX__INIT;
extern unsigned char D_form_p_UserMode__ListboxSimple[];
void form_p_UserMode__ListboxSimple( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_form_p_UserMode__ListboxSimple);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Long lmylong;
		Long lpos;
		Txt lt;
		Txt lwho;
		Txt ltext3;
		Txt ltext2;
		Txt ltext1;
		Txt lname;
		{
			Long t0;
			c.f.fLine=5;
			if (g->Call(ctx,(PCV[]){t0.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (1!=t0.get()) goto _3;
		}
		c.f.fLine=6;
		proc_USERMODE__INIT(glob,ctx,0,0,nullptr,nullptr);
		if (ctx->checkPendingErrors) g->CheckErr(ctx,0);
		if (ctx->doingAbort) goto _0;
		c.f.fLine=7;
		proc_USERMODE__LISTBOX__INIT(glob,ctx,0,0,nullptr,nullptr);
		if (ctx->checkPendingErrors) g->CheckErr(ctx,0);
		if (ctx->doingAbort) goto _0;
		if (0>=Var<Long>(ctx,viUserMode__CurrentTable).get()) goto _4;
		{
			Txt t3;
			c.f.fLine=10;
			if (g->Call(ctx,(PCV[]){t3.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,256)) goto _0;
			g->Check(ctx);
			lname=t3.get();
		}
		{
			Long t4;
			c.f.fLine=11;
			if (g->Call(ctx,(PCV[]){t4.cv(),Ref(ctx,var__UserMode__TableNames).cv(),lname.cv()},2,230)) goto _0;
			lpos=t4.get();
		}
		if (0>=lpos.get()) goto _5;
		Var<Value_array_text>(ctx,var__UserMode__TableNames).arraySel()=lpos.get();
		Touch(ctx,var__UserMode__TableNames);
		asm volatile("");
		goto _6;
_5:
		Var<Value_array_text>(ctx,var__UserMode__TableNames).arraySel()=1;
		Touch(ctx,var__UserMode__TableNames);
_6:
_4:
		asm volatile("");
		goto _2;
_3:
		{
			Long t6;
			c.f.fLine=19;
			if (g->Call(ctx,(PCV[]){t6.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (22!=t6.get()) goto _7;
		}
		c.f.fLine=20;
		if (g->Call(ctx,(PCV[]){nullptr},0,270)) goto _0;
		g->Check(ctx);
		asm volatile("");
		goto _2;
_7:
		{
			Long t8;
			c.f.fLine=22;
			if (g->Call(ctx,(PCV[]){t8.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (13!=t8.get()) goto _8;
		}
		if (!(Var<Value_array_bool>(ctx,var__UserMode__Modify).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get()).get())) goto _9;
		if (ctx->doingAbort) goto _0;
		{
			Txt t10;
			c.f.fLine=24;
			t10=Var<Value_array_text>(ctx,var__UserMode__Forms).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get()).get();
			Txt t11;
			t11=t10.get();
			Bool t12;
			proc_USERMODE__ISFORMEXISTING(glob,ctx,1,1,(PCV[]){t11.cv()},t12.cv());
			if (ctx->checkPendingErrors) g->CheckErr(ctx,0);
			if (ctx->doingAbort) goto _0;
			if (!(t12.get())) goto _10;
		}
		if (ctx->doingAbort) goto _0;
		{
			Ptr t13;
			c.f.fLine=25;
			if (g->Call(ctx,(PCV[]){t13.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t14;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t14.cv(),t13.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t14.cv(),KUserMode__memory.cv()},2,334)) goto _0;
		}
		{
			Ptr t15;
			c.f.fLine=26;
			if (g->Call(ctx,(PCV[]){t15.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t16;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t16.cv(),t15.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t16.cv()},1,146)) goto _0;
		}
		c.f.fLine=27;
		if (g->Call(ctx,(PCV[]){nullptr,KUserSet.cv()},1,118)) goto _0;
		g->Check(ctx);
		{
			Ptr t17;
			c.f.fLine=28;
			if (g->Call(ctx,(PCV[]){t17.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t18;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t18.cv(),t17.cv(),(PCV)-1,nullptr})) goto _0;
			Bool t19;
			if (g->Call(ctx,(PCV[]){t19.cv(),t18.cv()},1,147)) goto _0;
			if (!(t19.get())) goto _11;
		}
		{
			Ptr t20;
			c.f.fLine=29;
			if (g->Call(ctx,(PCV[]){t20.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t21;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t21.cv(),t20.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t21.cv()},1,52)) goto _0;
		}
_11:
		{
			Ptr t22;
			c.f.fLine=32;
			if (g->Call(ctx,(PCV[]){t22.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t23;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t23.cv(),t22.cv(),(PCV)-1,nullptr})) goto _0;
			Bool t24;
			if (g->Call(ctx,(PCV[]){t24.cv(),t23.cv()},1,147)) goto _0;
			if (!(t24.get())) goto _12;
		}
		{
			Ptr t25;
			c.f.fLine=33;
			if (g->Call(ctx,(PCV[]){t25.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t26;
			t26.setLocalRef(ctx,ltext3.cv());
			Ref t27;
			t27.setLocalRef(ctx,ltext2.cv());
			Ref t28;
			t28.setLocalRef(ctx,ltext1.cv());
			Ref t29;
			t29.setLocalRef(ctx,lmylong.cv());
			Variant t30;
			if (!g->GetValue(ctx,(PCV[]){t30.cv(),t25.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t30.cv(),t29.cv(),t28.cv(),t27.cv(),t26.cv()},5,353)) goto _0;
		}
		{
			Txt t31;
			c.f.fLine=34;
			if (g->Call(ctx,(PCV[]){t31.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,256)) goto _0;
			g->Check(ctx);
			lname=t31.get();
		}
		{
			Txt t32;
			g->AddString(ltext1.get(),K_2F.get(),t32.get());
			Txt t33;
			g->AddString(t32.get(),ltext2.get(),t33.get());
			Txt t34;
			g->AddString(t33.get(),K_20_28.get(),t34.get());
			Txt t35;
			g->AddString(t34.get(),ltext3.get(),t35.get());
			g->AddString(t35.get(),K_29.get(),lwho.get());
		}
		{
			Txt t37;
			c.f.fLine=36;
			if (g->Call(ctx,(PCV[]){t37.cv(),KUserMode_20Locked.cv()},1,991)) goto _0;
			g->Check(ctx);
			lt=t37.get();
		}
		{
			Txt t38;
			c.f.fLine=37;
			if (g->Call(ctx,(PCV[]){t38.cv(),lt.cv(),K_241.cv(),lname.cv()},3,233)) goto _0;
			lt=t38.get();
		}
		{
			Txt t39;
			c.f.fLine=38;
			if (g->Call(ctx,(PCV[]){t39.cv(),lt.cv(),K_242.cv(),lwho.cv()},3,233)) goto _0;
			lt=t39.get();
		}
		c.f.fLine=39;
		if (g->Call(ctx,(PCV[]){nullptr,lt.cv()},1,162)) goto _0;
		g->Check(ctx);
		if (1!=Var<Long>(ctx,vOK).get()) goto _13;
		{
			Ptr t41;
			c.f.fLine=41;
			if (g->Call(ctx,(PCV[]){t41.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t42;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t42.cv(),t41.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t42.cv()},1,52)) goto _0;
		}
		{
			Ptr t43;
			c.f.fLine=42;
			if (g->Call(ctx,(PCV[]){t43.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t44;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t44.cv(),t43.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t44.cv()},1,189)) goto _0;
		}
		{
			Ptr t45;
			c.f.fLine=43;
			if (g->Call(ctx,(PCV[]){t45.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t46;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t46.cv(),t45.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t46.cv()},1,145)) goto _0;
		}
		{
			Ptr t47;
			c.f.fLine=44;
			if (g->Call(ctx,(PCV[]){t47.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t48;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t48.cv(),t47.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t48.cv()},1,59)) goto _0;
		}
		{
			Ptr t49;
			c.f.fLine=45;
			if (g->Call(ctx,(PCV[]){t49.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t50;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t50.cv(),t49.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t50.cv()},1,146)) goto _0;
		}
_13:
		asm volatile("");
		goto _14;
_12:
		{
			Ptr t51;
			c.f.fLine=48;
			if (g->Call(ctx,(PCV[]){t51.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t52;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t52.cv(),t51.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t52.cv(),Ref((d4_enums::optyp)3).cv()},2,57)) goto _0;
		}
_14:
		c.f.fLine=50;
		if (g->Call(ctx,(PCV[]){nullptr,KUserMode__memory.cv()},1,332)) goto _0;
		g->Check(ctx);
_10:
_9:
		asm volatile("");
		goto _2;
_8:
_2:
_0:
_1:
;
	}

}
