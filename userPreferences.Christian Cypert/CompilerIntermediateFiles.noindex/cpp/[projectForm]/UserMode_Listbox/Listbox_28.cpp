extern int32_t viUserMode__CurrentTable;
extern Txt KFieldcontent;
extern Txt KFieldname;
Asm4d_Proc proc_USERMODE__CONVERTFIELDTOTEXT;
Asm4d_Proc proc_USERMODE__PASTEBOARD;
extern unsigned char D_obj_p_30_UserMode__Listbox_00Listbox[];
void obj_p_30_UserMode__Listbox_00Listbox( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_obj_p_30_UserMode__Listbox_00Listbox);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Long v1;
		Long v0;
		Value_array_text lfieldcontent;
		Value_array_text lfieldnames;
		Ptr lptr2;
		Ptr lptr;
		Long li;
		{
			Long t0;
			c.f.fLine=5;
			if (g->Call(ctx,(PCV[]){t0.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (46!=t0.get()) goto _3;
		}
		c.f.fLine=7;
		proc_USERMODE__PASTEBOARD(glob,ctx,0,0,nullptr,nullptr);
		if (ctx->checkPendingErrors) g->CheckErr(ctx,0);
		if (ctx->doingAbort) goto _0;
		asm volatile("");
		goto _2;
_3:
		{
			Long t2;
			c.f.fLine=9;
			if (g->Call(ctx,(PCV[]){t2.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (4!=t2.get()) goto _4;
		}
		{
			Ptr t4;
			c.f.fLine=10;
			if (g->Call(ctx,(PCV[]){t4.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t5;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t5.cv(),t4.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t5.cv()},1,145)) goto _0;
		}
		{
			Ptr t6;
			c.f.fLine=11;
			if (g->Call(ctx,(PCV[]){t6.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t7;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t7.cv(),t6.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t7.cv()},1,52)) goto _0;
		}
		{
			Ptr t8;
			c.f.fLine=12;
			if (g->Call(ctx,(PCV[]){t8.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t9;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t9.cv(),t8.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t9.cv()},1,146)) goto _0;
		}
		{
			Ref t10;
			t10.setLocalRef(ctx,lfieldnames.cv());
			c.f.fLine=13;
			if (g->Call(ctx,(PCV[]){nullptr,t10.cv(),Long(0).cv()},2,222)) goto _0;
		}
		{
			Ref t11;
			t11.setLocalRef(ctx,lfieldcontent.cv());
			c.f.fLine=14;
			if (g->Call(ctx,(PCV[]){nullptr,t11.cv(),Long(0).cv()},2,222)) goto _0;
		}
		li=1;
		{
			Ptr t12;
			c.f.fLine=15;
			if (g->Call(ctx,(PCV[]){t12.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Long t13;
			if (g->Call(ctx,(PCV[]){t13.cv(),t12.cv()},1,255)) goto _0;
			v0=t13.get();
		}
		asm volatile("");
		goto _5;
_7:
		{
			Ptr t14;
			c.f.fLine=16;
			if (g->Call(ctx,(PCV[]){t14.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Bool t15;
			if (g->Call(ctx,(PCV[]){t15.cv(),t14.cv(),li.cv()},2,1000)) goto _0;
			if (!(t15.get())) goto _9;
		}
		{
			Txt t16;
			c.f.fLine=17;
			if (g->Call(ctx,(PCV[]){t16.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv(),li.cv()},2,257)) goto _0;
			g->Check(ctx);
			Ref t17;
			t17.setLocalRef(ctx,lfieldnames.cv());
			if (g->Call(ctx,(PCV[]){nullptr,t17.cv(),t16.cv()},2,911)) goto _0;
		}
		{
			Ptr t18;
			c.f.fLine=18;
			if (g->Call(ctx,(PCV[]){t18.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv(),li.cv()},2,253)) goto _0;
			g->Check(ctx);
			Bool t19;
			t19=Bool(1).get();
			Txt t20;
			proc_USERMODE__CONVERTFIELDTOTEXT(glob,ctx,2,2,(PCV[]){t18.cv(),t19.cv()},t20.cv());
			if (ctx->checkPendingErrors) g->CheckErr(ctx,0);
			if (ctx->doingAbort) goto _0;
			Ref t21;
			t21.setLocalRef(ctx,lfieldcontent.cv());
			if (g->Call(ctx,(PCV[]){nullptr,t21.cv(),t20.cv()},2,911)) goto _0;
		}
_9:
_6:
		li=li.get()+1;
_5:
		if (li.get()<=v0.get()) goto _7;
_8:
		{
			Ptr t24;
			c.f.fLine=21;
			if (g->Call(ctx,(PCV[]){t24.cv(),Long(3).cv(),KFieldname.cv()},2,1124)) goto _0;
			g->Check(ctx);
			lptr=t24.get();
		}
		{
			Ptr t25;
			c.f.fLine=22;
			if (g->Call(ctx,(PCV[]){t25.cv(),Long(3).cv(),KFieldcontent.cv()},2,1124)) goto _0;
			g->Check(ctx);
			lptr2=t25.get();
		}
		{
			Ref t26;
			c.f.fLine=24;
			if (!g->CastPointerToRef(ctx,4,(PCV[]){t26.cv(),lptr.cv(),(PCV)-1,nullptr})) goto _0;
			Ref t27;
			t27.setLocalRef(ctx,lfieldnames.cv());
			if (g->Call(ctx,(PCV[]){nullptr,t27.cv(),t26.cv()},2,226)) goto _0;
		}
		{
			Ref t28;
			c.f.fLine=25;
			if (!g->CastPointerToRef(ctx,4,(PCV[]){t28.cv(),lptr2.cv(),(PCV)-1,nullptr})) goto _0;
			Ref t29;
			t29.setLocalRef(ctx,lfieldcontent.cv());
			if (g->Call(ctx,(PCV[]){nullptr,t29.cv(),t28.cv()},2,226)) goto _0;
		}
		asm volatile("");
		goto _2;
_4:
		{
			Long t30;
			c.f.fLine=28;
			if (g->Call(ctx,(PCV[]){t30.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (15!=t30.get()) goto _10;
		}
		asm volatile("");
		goto _2;
_10:
		{
			Long t32;
			c.f.fLine=32;
			if (g->Call(ctx,(PCV[]){t32.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (14!=t32.get()) goto _11;
		}
		asm volatile("");
		goto _2;
_11:
		{
			Long t34;
			c.f.fLine=35;
			if (g->Call(ctx,(PCV[]){t34.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (24!=t34.get()) goto _12;
		}
		asm volatile("");
		goto _2;
_12:
_2:
_0:
_1:
;
	}

}
