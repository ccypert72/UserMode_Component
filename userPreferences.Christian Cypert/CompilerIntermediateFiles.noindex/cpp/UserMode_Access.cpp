extern int32_t var__UserMode__Delete;
extern int32_t var__UserMode__Execute;
extern int32_t var__UserMode__Export;
extern int32_t var__UserMode__Import;
extern int32_t var__UserMode__Modify;
extern int32_t var__UserMode__New;
extern int32_t var__UserMode__Report;
extern int32_t var__UserMode__Show;
extern Txt KDelete;
extern Txt KExecute;
extern Txt KExport;
extern Txt KImport;
extern Txt KModify;
extern Txt KNew;
extern Txt KShow;
extern Txt Kreport;
Asm4d_Proc proc_USERMODE__INIT;
Asm4d_Proc proc_USERMODE__INITTABLENAMES;
extern unsigned char D_proc_USERMODE__ACCESS[];
void proc_USERMODE__ACCESS( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc_USERMODE__ACCESS);
	if (!ctx->doingAbort && c.f.fLine==0) {
		c.f.fLine=15;
		proc_USERMODE__INIT(glob,ctx,0,0,nullptr,nullptr);
		if (ctx->checkPendingErrors) g->CheckErr(ctx,0);
		if (ctx->doingAbort) goto _0;
		{
			Long t0;
			t0=inNbExplicitParam;
			if (2!=t0.get()) goto _2;
		}
		{
			Ref t2;
			t2.setLocalRef(ctx,Parm<Txt>(inParams,1).cv());
			Long t3;
			c.f.fLine=18;
			if (g->Call(ctx,(PCV[]){t3.cv(),t2.cv()},1,295)) goto _0;
			Bool t4;
			t4=2==t3.get();
			Ref t5;
			t5.setLocalRef(ctx,Parm<Txt>(inParams,1).cv());
			Long t6;
			if (g->Call(ctx,(PCV[]){t6.cv(),t5.cv()},1,295)) goto _0;
			Bool t7;
			t7=24==t6.get();
			Bool t8;
			t8=t4.get()||t7.get();
			Ref t9;
			t9.setLocalRef(ctx,Parm<Txt>(inParams,1).cv());
			Long t10;
			if (g->Call(ctx,(PCV[]){t10.cv(),t9.cv()},1,295)) goto _0;
			Bool t11;
			t11=0==t10.get();
			if (!( t8.get()||t11.get())) goto _3;
		}
		{
			Ref t13;
			t13.setLocalRef(ctx,Parm<Ptr>(inParams,2).cv());
			Long t14;
			c.f.fLine=19;
			if (g->Call(ctx,(PCV[]){t14.cv(),t13.cv()},1,295)) goto _0;
			if (23!=t14.get()) goto _4;
		}
		{
			Ref t16;
			c.f.fLine=20;
			if (!g->CastPointerToRef(ctx,5,(PCV[]){t16.cv(),Parm<Ptr>(inParams,2).cv(),(PCV)-1,nullptr})) goto _0;
			Long t17;
			if (g->Call(ctx,(PCV[]){t17.cv(),t16.cv()},1,295)) goto _0;
			if (22!=t17.get()) goto _5;
		}
		{
			Bool t19;
			c.f.fLine=23;
			t19=g->CompareString(ctx,Parm<Txt>(inParams,1).get(),KShow.get())==0;
			if (!(t19.get())) goto _7;
		}
		{
			Ref t20;
			c.f.fLine=24;
			if (!g->CastPointerToRef(ctx,4,(PCV[]){t20.cv(),Parm<Ptr>(inParams,2).cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t20.cv(),Ref(ctx,var__UserMode__Show).cv()},2,226)) goto _0;
		}
		{
			Long t21;
			c.f.fLine=25;
			if (g->Call(ctx,(PCV[]){t21.cv()},0,254)) goto _0;
			g->Check(ctx);
			if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Show).cv(),t21.cv()},2,223)) goto _0;
		}
		c.f.fLine=26;
		proc_USERMODE__INITTABLENAMES(glob,ctx,0,0,nullptr,nullptr);
		if (ctx->checkPendingErrors) g->CheckErr(ctx,0);
		if (ctx->doingAbort) goto _0;
		asm volatile("");
		goto _6;
_7:
		{
			Bool t22;
			c.f.fLine=27;
			t22=g->CompareString(ctx,Parm<Txt>(inParams,1).get(),Kreport.get())==0;
			if (!(t22.get())) goto _8;
		}
		{
			Ref t23;
			c.f.fLine=28;
			if (!g->CastPointerToRef(ctx,4,(PCV[]){t23.cv(),Parm<Ptr>(inParams,2).cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t23.cv(),Ref(ctx,var__UserMode__Report).cv()},2,226)) goto _0;
		}
		{
			Long t24;
			c.f.fLine=29;
			if (g->Call(ctx,(PCV[]){t24.cv()},0,254)) goto _0;
			g->Check(ctx);
			if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Report).cv(),t24.cv()},2,223)) goto _0;
		}
		asm volatile("");
		goto _6;
_8:
		{
			Bool t25;
			c.f.fLine=30;
			t25=g->CompareString(ctx,Parm<Txt>(inParams,1).get(),KDelete.get())==0;
			if (!(t25.get())) goto _9;
		}
		{
			Ref t26;
			c.f.fLine=31;
			if (!g->CastPointerToRef(ctx,4,(PCV[]){t26.cv(),Parm<Ptr>(inParams,2).cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t26.cv(),Ref(ctx,var__UserMode__Delete).cv()},2,226)) goto _0;
		}
		{
			Long t27;
			c.f.fLine=32;
			if (g->Call(ctx,(PCV[]){t27.cv()},0,254)) goto _0;
			g->Check(ctx);
			if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Delete).cv(),t27.cv()},2,223)) goto _0;
		}
		asm volatile("");
		goto _6;
_9:
		{
			Bool t28;
			c.f.fLine=33;
			t28=g->CompareString(ctx,Parm<Txt>(inParams,1).get(),KImport.get())==0;
			if (!(t28.get())) goto _10;
		}
		{
			Ref t29;
			c.f.fLine=34;
			if (!g->CastPointerToRef(ctx,4,(PCV[]){t29.cv(),Parm<Ptr>(inParams,2).cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t29.cv(),Ref(ctx,var__UserMode__Import).cv()},2,226)) goto _0;
		}
		{
			Long t30;
			c.f.fLine=35;
			if (g->Call(ctx,(PCV[]){t30.cv()},0,254)) goto _0;
			g->Check(ctx);
			if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Import).cv(),t30.cv()},2,223)) goto _0;
		}
		asm volatile("");
		goto _6;
_10:
		{
			Bool t31;
			c.f.fLine=36;
			t31=g->CompareString(ctx,Parm<Txt>(inParams,1).get(),KExport.get())==0;
			if (!(t31.get())) goto _11;
		}
		{
			Ref t32;
			c.f.fLine=37;
			if (!g->CastPointerToRef(ctx,4,(PCV[]){t32.cv(),Parm<Ptr>(inParams,2).cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t32.cv(),Ref(ctx,var__UserMode__Export).cv()},2,226)) goto _0;
		}
		{
			Long t33;
			c.f.fLine=38;
			if (g->Call(ctx,(PCV[]){t33.cv()},0,254)) goto _0;
			g->Check(ctx);
			if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Export).cv(),t33.cv()},2,223)) goto _0;
		}
		asm volatile("");
		goto _6;
_11:
		{
			Bool t34;
			c.f.fLine=39;
			t34=g->CompareString(ctx,Parm<Txt>(inParams,1).get(),KNew.get())==0;
			if (!(t34.get())) goto _12;
		}
		{
			Ref t35;
			c.f.fLine=40;
			if (!g->CastPointerToRef(ctx,4,(PCV[]){t35.cv(),Parm<Ptr>(inParams,2).cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t35.cv(),Ref(ctx,var__UserMode__New).cv()},2,226)) goto _0;
		}
		{
			Long t36;
			c.f.fLine=41;
			if (g->Call(ctx,(PCV[]){t36.cv()},0,254)) goto _0;
			g->Check(ctx);
			if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__New).cv(),t36.cv()},2,223)) goto _0;
		}
		asm volatile("");
		goto _6;
_12:
		{
			Bool t37;
			c.f.fLine=42;
			t37=g->CompareString(ctx,Parm<Txt>(inParams,1).get(),KModify.get())==0;
			if (!(t37.get())) goto _13;
		}
		{
			Ref t38;
			c.f.fLine=43;
			if (!g->CastPointerToRef(ctx,4,(PCV[]){t38.cv(),Parm<Ptr>(inParams,2).cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t38.cv(),Ref(ctx,var__UserMode__Modify).cv()},2,226)) goto _0;
		}
		{
			Long t39;
			c.f.fLine=44;
			if (g->Call(ctx,(PCV[]){t39.cv()},0,254)) goto _0;
			g->Check(ctx);
			if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Modify).cv(),t39.cv()},2,223)) goto _0;
		}
		asm volatile("");
		goto _6;
_13:
		{
			Bool t40;
			c.f.fLine=45;
			t40=g->CompareString(ctx,Parm<Txt>(inParams,1).get(),KExecute.get())==0;
			if (!(t40.get())) goto _14;
		}
		{
			Ref t41;
			c.f.fLine=46;
			if (!g->CastPointerToRef(ctx,4,(PCV[]){t41.cv(),Parm<Ptr>(inParams,2).cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t41.cv(),Ref(ctx,var__UserMode__Execute).cv()},2,226)) goto _0;
		}
		{
			Long t42;
			c.f.fLine=47;
			if (g->Call(ctx,(PCV[]){t42.cv()},0,254)) goto _0;
			g->Check(ctx);
			if (g->Call(ctx,(PCV[]){nullptr,Ref(ctx,var__UserMode__Execute).cv(),t42.cv()},2,223)) goto _0;
		}
		asm volatile("");
		goto _6;
_14:
_6:
_5:
_4:
_3:
_2:
_0:
_1:
;
	}

}
