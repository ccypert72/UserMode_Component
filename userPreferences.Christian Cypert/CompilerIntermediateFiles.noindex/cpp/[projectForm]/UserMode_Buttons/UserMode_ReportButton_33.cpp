extern int32_t var__UserMode__Export;
extern int32_t var__UserMode__Import;
extern int32_t var__UserMode__Report;
extern int32_t viUserMode__CurrentTable;
extern Txt K;
extern Txt knXInLoiz$WM;
extern unsigned char D_obj_p_35_UserMode__Buttons_00UserMode__ReportButton[];
void obj_p_35_UserMode__Buttons_00UserMode__ReportButton( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_obj_p_35_UserMode__Buttons_00UserMode__ReportButton);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Value_array_longint lnewtableID;
		Value_array_text lnewtableTitles;
		Value_array_longint ltableID;
		Value_array_text ltableTitles;
		Long lselectedItem;
		Txt ltext;
		{
			Long t0;
			c.f.fLine=5;
			if (g->Call(ctx,(PCV[]){t0.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (4!=t0.get()) goto _3;
		}
		if (!(Var<Value_array_bool>(ctx,var__UserMode__Report).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get()).get())) goto _4;
		if (ctx->doingAbort) goto _0;
		{
			Ptr t2;
			c.f.fLine=7;
			if (g->Call(ctx,(PCV[]){t2.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Txt t3;
			if (g->Call(ctx,(PCV[]){t3.cv(),Long(1).cv()},1,90)) goto _0;
			Bool t4;
			t4=Bool(1).get();
			Bool t5;
			t5=Bool(1).get();
			Ref t6;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t6.cv(),t2.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t6.cv(),t3.cv(),t5.cv(),t4.cv()},4,197)) goto _0;
		}
_4:
		asm volatile("");
		goto _2;
_3:
		{
			Long t7;
			c.f.fLine=10;
			if (g->Call(ctx,(PCV[]){t7.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (38!=t7.get()) goto _5;
		}
		{
			Txt t9;
			c.f.fLine=11;
			if (g->Call(ctx,(PCV[]){t9.cv(),knXInLoiz$WM.cv()},1,991)) goto _0;
			g->Check(ctx);
			ltext=t9.get();
		}
		{
			Long t10;
			c.f.fLine=12;
			if (g->Call(ctx,(PCV[]){t10.cv(),ltext.cv()},1,542)) goto _0;
			g->Check(ctx);
			lselectedItem=t10.get();
		}
		if (1!=lselectedItem.get()) goto _7;
		if (!(Var<Value_array_bool>(ctx,var__UserMode__Report).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get()).get())) goto _8;
		if (ctx->doingAbort) goto _0;
		{
			Ptr t12;
			c.f.fLine=17;
			if (g->Call(ctx,(PCV[]){t12.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Txt t13;
			if (g->Call(ctx,(PCV[]){t13.cv(),Long(1).cv()},1,90)) goto _0;
			Bool t14;
			t14=Bool(1).get();
			Bool t15;
			t15=Bool(1).get();
			Ref t16;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t16.cv(),t12.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t16.cv(),t13.cv(),t15.cv(),t14.cv()},4,197)) goto _0;
		}
_8:
		asm volatile("");
		goto _6;
_7:
		if (2!=lselectedItem.get()) goto _9;
		if (!(Var<Value_array_bool>(ctx,var__UserMode__Import).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get()).get())) goto _10;
		if (ctx->doingAbort) goto _0;
		{
			Ref t18;
			t18.setLocalRef(ctx,ltableTitles.cv());
			c.f.fLine=21;
			if (g->Call(ctx,(PCV[]){nullptr,t18.cv(),Long(0).cv()},2,222)) goto _0;
		}
		{
			Ref t19;
			t19.setLocalRef(ctx,ltableID.cv());
			c.f.fLine=22;
			if (g->Call(ctx,(PCV[]){nullptr,t19.cv(),Long(0).cv()},2,221)) goto _0;
		}
		{
			Ref t20;
			t20.setLocalRef(ctx,ltableID.cv());
			Ref t21;
			t21.setLocalRef(ctx,ltableTitles.cv());
			c.f.fLine=23;
			if (g->Call(ctx,(PCV[]){nullptr,t21.cv(),t20.cv()},2,803)) goto _0;
			g->Check(ctx);
		}
		{
			Ref t22;
			t22.setLocalRef(ctx,lnewtableTitles.cv());
			c.f.fLine=24;
			if (g->Call(ctx,(PCV[]){nullptr,t22.cv(),Long(1).cv()},2,222)) goto _0;
		}
		{
			Ref t23;
			t23.setLocalRef(ctx,lnewtableID.cv());
			c.f.fLine=25;
			if (g->Call(ctx,(PCV[]){nullptr,t23.cv(),Long(1).cv()},2,221)) goto _0;
		}
		{
			Txt t24;
			c.f.fLine=26;
			if (g->Call(ctx,(PCV[]){t24.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,256)) goto _0;
			g->Check(ctx);
			Txt t25;
			t25=t24.get();
			lnewtableTitles.arrayElem(ctx,1)=t25.get();
		}
		if (ctx->doingAbort) goto _0;
		c.f.fLine=27;
		lnewtableID.arrayElem(ctx,1)=Var<Long>(ctx,viUserMode__CurrentTable).get();
		if (ctx->doingAbort) goto _0;
		{
			Ref t26;
			t26.setLocalRef(ctx,lnewtableID.cv());
			Ref t27;
			t27.setLocalRef(ctx,lnewtableTitles.cv());
			c.f.fLine=28;
			if (g->Call(ctx,(PCV[]){nullptr,t27.cv(),t26.cv()},2,601)) goto _0;
			g->Check(ctx);
		}
		c.f.fLine=29;
		if (g->Call(ctx,(PCV[]){nullptr,K.cv(),Ref((d4_enums::optyp)3).cv()},2,665)) goto _0;
		g->Check(ctx);
		{
			Ref t28;
			t28.setLocalRef(ctx,ltableID.cv());
			Ref t29;
			t29.setLocalRef(ctx,ltableTitles.cv());
			c.f.fLine=30;
			if (g->Call(ctx,(PCV[]){nullptr,t29.cv(),t28.cv()},2,601)) goto _0;
			g->Check(ctx);
		}
_10:
		asm volatile("");
		goto _6;
_9:
		if (3!=lselectedItem.get()) goto _11;
		if (!(Var<Value_array_bool>(ctx,var__UserMode__Export).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get()).get())) goto _12;
		if (ctx->doingAbort) goto _0;
		{
			Ref t31;
			t31.setLocalRef(ctx,ltableTitles.cv());
			c.f.fLine=34;
			if (g->Call(ctx,(PCV[]){nullptr,t31.cv(),Long(0).cv()},2,222)) goto _0;
		}
		{
			Ref t32;
			t32.setLocalRef(ctx,ltableID.cv());
			c.f.fLine=35;
			if (g->Call(ctx,(PCV[]){nullptr,t32.cv(),Long(0).cv()},2,221)) goto _0;
		}
		{
			Ref t33;
			t33.setLocalRef(ctx,ltableID.cv());
			Ref t34;
			t34.setLocalRef(ctx,ltableTitles.cv());
			c.f.fLine=36;
			if (g->Call(ctx,(PCV[]){nullptr,t34.cv(),t33.cv()},2,803)) goto _0;
			g->Check(ctx);
		}
		{
			Ref t35;
			t35.setLocalRef(ctx,lnewtableTitles.cv());
			c.f.fLine=37;
			if (g->Call(ctx,(PCV[]){nullptr,t35.cv(),Long(1).cv()},2,222)) goto _0;
		}
		{
			Ref t36;
			t36.setLocalRef(ctx,lnewtableID.cv());
			c.f.fLine=38;
			if (g->Call(ctx,(PCV[]){nullptr,t36.cv(),Long(1).cv()},2,221)) goto _0;
		}
		{
			Txt t37;
			c.f.fLine=39;
			if (g->Call(ctx,(PCV[]){t37.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,256)) goto _0;
			g->Check(ctx);
			Txt t38;
			t38=t37.get();
			lnewtableTitles.arrayElem(ctx,1)=t38.get();
		}
		if (ctx->doingAbort) goto _0;
		c.f.fLine=40;
		lnewtableID.arrayElem(ctx,1)=Var<Long>(ctx,viUserMode__CurrentTable).get();
		if (ctx->doingAbort) goto _0;
		{
			Ref t39;
			t39.setLocalRef(ctx,lnewtableID.cv());
			Ref t40;
			t40.setLocalRef(ctx,lnewtableTitles.cv());
			c.f.fLine=41;
			if (g->Call(ctx,(PCV[]){nullptr,t40.cv(),t39.cv()},2,601)) goto _0;
			g->Check(ctx);
		}
		c.f.fLine=42;
		if (g->Call(ctx,(PCV[]){nullptr,K.cv(),Ref((d4_enums::optyp)3).cv()},2,666)) goto _0;
		g->Check(ctx);
		{
			Ref t41;
			t41.setLocalRef(ctx,ltableID.cv());
			Ref t42;
			t42.setLocalRef(ctx,ltableTitles.cv());
			c.f.fLine=43;
			if (g->Call(ctx,(PCV[]){nullptr,t42.cv(),t41.cv()},2,601)) goto _0;
			g->Check(ctx);
		}
_12:
		asm volatile("");
		goto _6;
_11:
_6:
		asm volatile("");
		goto _2;
_5:
_2:
_0:
_1:
;
	}

}
