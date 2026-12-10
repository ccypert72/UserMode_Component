extern int32_t vOK;
extern int32_t vUserModeFormula;
extern int32_t vUserMode__ExecuteAll;
extern int32_t var__UserMode__Execute;
extern int32_t viUserMode__CurrentTable;
extern Txt KLockedSet;
extern Txt KUserMode_20Locked;
extern Txt KUserMode__Code;
extern Txt KUserSet;
extern Txt ktDWuOnBjoGE;
extern unsigned char D_obj_p_34_UserMode__Buttons_00UserMode__ExecuteButton[];
void obj_p_34_UserMode__Buttons_00UserMode__ExecuteButton( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_obj_p_34_UserMode__Buttons_00UserMode__ExecuteButton);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Ptr lptr;
		Long lform;
		Long lselectedItem;
		Txt ltext;
		Txt lmessage;
		{
			Long t0;
			c.f.fLine=6;
			if (g->Call(ctx,(PCV[]){t0.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (4!=t0.get()) goto _3;
		}
		if (!(Var<Value_array_bool>(ctx,var__UserMode__Execute).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get()).get())) goto _4;
		if (ctx->doingAbort) goto _0;
		{
			Ptr t2;
			c.f.fLine=8;
			if (g->Call(ctx,(PCV[]){t2.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t3;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t3.cv(),t2.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t3.cv(),Ref(ctx,vUserModeFormula).cv()},2,806)) goto _0;
		}
		if (1!=Var<Long>(ctx,vOK).get()) goto _5;
		{
			Ptr t5;
			c.f.fLine=10;
			if (g->Call(ctx,(PCV[]){t5.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			lptr=t5.get();
		}
		{
			Long t6;
			c.f.fLine=12;
			if (g->Call(ctx,(PCV[]){t6.cv(),KUserSet.cv()},1,195)) goto _0;
			g->Check(ctx);
			Ref t7;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t7.cv(),lptr.cv(),(PCV)-1,nullptr})) goto _0;
			Long t8;
			if (g->Call(ctx,(PCV[]){t8.cv(),t7.cv()},1,83)) goto _0;
			if (t6.get()==t8.get()) goto _6;
		}
		c.f.fLine=13;
		if (g->Call(ctx,(PCV[]){nullptr,KUserSet.cv()},1,118)) goto _0;
		g->Check(ctx);
_6:
		{
			Ref t10;
			c.f.fLine=17;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t10.cv(),lptr.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t10.cv(),KLockedSet.cv()},2,140)) goto _0;
			g->Check(ctx);
		}
		asm volatile("");
		goto _7;
_7:
		{
			Obj t11;
			c.f.fLine=18;
			if (g->Call(ctx,(PCV[]){t11.cv(),Long(0).cv(),(CV*)-1,nullptr,Long(1).cv(),Long(0).cv()},5,1758)) goto _0;
			g->Check(ctx);
			Ref t12;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t12.cv(),lptr.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t12.cv(),t11.cv()},2,70)) goto _0;
		}
		{
			Long t13;
			c.f.fLine=19;
			if (g->Call(ctx,(PCV[]){t13.cv(),KLockedSet.cv()},1,195)) goto _0;
			g->Check(ctx);
			if (0==t13.get()) goto _8;
		}
		{
			Txt t15;
			c.f.fLine=20;
			if (g->Call(ctx,(PCV[]){t15.cv(),KUserMode_20Locked.cv()},1,991)) goto _0;
			g->Check(ctx);
			lmessage=t15.get();
		}
		c.f.fLine=21;
		if (g->Call(ctx,(PCV[]){nullptr,lmessage.cv()},1,41)) goto _0;
		g->Check(ctx);
		c.f.fLine=22;
		if (g->Call(ctx,(PCV[]){nullptr,KLockedSet.cv()},1,118)) goto _0;
		g->Check(ctx);
_8:
_5:
_4:
		asm volatile("");
		goto _2;
_3:
		{
			Long t16;
			c.f.fLine=28;
			if (g->Call(ctx,(PCV[]){t16.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (38!=t16.get()) goto _9;
		}
		if (!(Var<Bool>(ctx,vUserMode__ExecuteAll).get())) goto _10;
		{
			Txt t18;
			c.f.fLine=30;
			if (g->Call(ctx,(PCV[]){t18.cv(),ktDWuOnBjoGE.cv()},1,991)) goto _0;
			g->Check(ctx);
			ltext=t18.get();
		}
		{
			Long t19;
			c.f.fLine=31;
			if (g->Call(ctx,(PCV[]){t19.cv(),ltext.cv()},1,542)) goto _0;
			g->Check(ctx);
			lselectedItem=t19.get();
		}
		asm volatile("");
		goto _11;
_10:
		lselectedItem=1;
_11:
		if (1!=lselectedItem.get()) goto _13;
		if (!(Var<Value_array_bool>(ctx,var__UserMode__Execute).arrayElem(ctx,Var<Long>(ctx,viUserMode__CurrentTable).get()).get())) goto _14;
		if (ctx->doingAbort) goto _0;
		{
			Ptr t21;
			c.f.fLine=39;
			if (g->Call(ctx,(PCV[]){t21.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t22;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t22.cv(),t21.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t22.cv(),Ref(ctx,vUserModeFormula).cv()},2,806)) goto _0;
		}
		if (1!=Var<Long>(ctx,vOK).get()) goto _15;
		{
			Ptr t24;
			c.f.fLine=41;
			if (g->Call(ctx,(PCV[]){t24.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			lptr=t24.get();
		}
		{
			Long t25;
			c.f.fLine=43;
			if (g->Call(ctx,(PCV[]){t25.cv(),KUserSet.cv()},1,195)) goto _0;
			g->Check(ctx);
			Ref t26;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t26.cv(),lptr.cv(),(PCV)-1,nullptr})) goto _0;
			Long t27;
			if (g->Call(ctx,(PCV[]){t27.cv(),t26.cv()},1,83)) goto _0;
			if (t25.get()==t27.get()) goto _16;
		}
		c.f.fLine=44;
		if (g->Call(ctx,(PCV[]){nullptr,KUserSet.cv()},1,118)) goto _0;
		g->Check(ctx);
_16:
		{
			Ref t29;
			c.f.fLine=48;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t29.cv(),lptr.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t29.cv(),KLockedSet.cv()},2,140)) goto _0;
			g->Check(ctx);
		}
		asm volatile("");
		goto _17;
_17:
		{
			Obj t30;
			c.f.fLine=49;
			if (g->Call(ctx,(PCV[]){t30.cv(),Long(0).cv(),(CV*)-1,nullptr,Long(2).cv(),Long(0).cv()},5,1758)) goto _0;
			g->Check(ctx);
			Ref t31;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t31.cv(),lptr.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t31.cv(),t30.cv()},2,70)) goto _0;
		}
		{
			Long t32;
			c.f.fLine=50;
			if (g->Call(ctx,(PCV[]){t32.cv(),KLockedSet.cv()},1,195)) goto _0;
			g->Check(ctx);
			if (0==t32.get()) goto _18;
		}
		{
			Txt t34;
			c.f.fLine=51;
			if (g->Call(ctx,(PCV[]){t34.cv(),KUserMode_20Locked.cv()},1,991)) goto _0;
			g->Check(ctx);
			lmessage=t34.get();
		}
		c.f.fLine=52;
		if (g->Call(ctx,(PCV[]){nullptr,lmessage.cv()},1,41)) goto _0;
		g->Check(ctx);
		c.f.fLine=53;
		if (g->Call(ctx,(PCV[]){nullptr,KLockedSet.cv()},1,118)) goto _0;
		g->Check(ctx);
_18:
_15:
_14:
		asm volatile("");
		goto _12;
_13:
		if (2!=lselectedItem.get()) goto _19;
		{
			Long t36;
			c.f.fLine=60;
			if (g->Call(ctx,(PCV[]){t36.cv(),KUserMode__Code.cv()},1,675)) goto _0;
			g->Check(ctx);
			lform=t36.get();
		}
		c.f.fLine=61;
		if (g->Call(ctx,(PCV[]){nullptr,KUserMode__Code.cv()},1,40)) goto _0;
		g->Check(ctx);
		c.f.fLine=62;
		if (g->Call(ctx,(PCV[]){nullptr,lform.cv()},1,154)) goto _0;
		g->Check(ctx);
		asm volatile("");
		goto _12;
_19:
_12:
		asm volatile("");
		goto _2;
_9:
_2:
_0:
_1:
;
	}

}
