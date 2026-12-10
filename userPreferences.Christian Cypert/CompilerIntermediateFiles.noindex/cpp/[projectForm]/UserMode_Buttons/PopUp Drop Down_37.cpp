extern int32_t var__UserMode__TableNames;
extern int32_t var__UserMode__TablePtrs;
extern int32_t viUserMode__CurrentTable;
Asm4d_Proc proc_USERMODE__LISTBOX__INIT;
extern unsigned char D_obj_p_39_UserMode__Buttons_00PopUp_20Drop_20Down[];
void obj_p_39_UserMode__Buttons_00PopUp_20Drop_20Down( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_obj_p_39_UserMode__Buttons_00PopUp_20Drop_20Down);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Value_array_object lfieldcontent;
		Value_array_text lfieldnames;
		Ptr lptr;
		Long lnewtable;
		{
			Bool t0;
			t0=0<Var<Value_array_text>(ctx,var__UserMode__TableNames).arraySel().get();
			Long t1;
			t1=Var<Value_array_pointer>(ctx,var__UserMode__TablePtrs).size();
			Bool t2;
			t2=Var<Value_array_text>(ctx,var__UserMode__TableNames).arraySel().get()<=t1.get();
			if (!( t0.get()&&t2.get())) goto _2;
		}
		{
			Long t4;
			t4=Var<Value_array_text>(ctx,var__UserMode__TableNames).arraySel().get();
			Ptr t5;
			c.f.fLine=5;
			if (!g->GetValue(ctx,(PCV[]){t5.cv(),Var<Value_array_pointer>(ctx,var__UserMode__TablePtrs).cv(),t4.cv(),nullptr})) goto _0;
			lptr=t5.get();
		}
		{
			Ptr t6;
			c.f.fLine=6;
			if (!g->GetValue(ctx,(PCV[]){t6.cv(),lptr.cv(),nullptr})) goto _0;
			Long t7;
			if (g->Call(ctx,(PCV[]){t7.cv(),t6.cv()},1,252)) goto _0;
			g->Check(ctx);
			lnewtable=t7.get();
		}
		if (lnewtable.get()==Var<Long>(ctx,viUserMode__CurrentTable).get()) goto _3;
		Var<Long>(ctx,viUserMode__CurrentTable)=lnewtable.get();
		Touch(ctx,viUserMode__CurrentTable);
		c.f.fLine=9;
		proc_USERMODE__LISTBOX__INIT(glob,ctx,0,0,nullptr,nullptr);
		if (ctx->checkPendingErrors) g->CheckErr(ctx,0);
		if (ctx->doingAbort) goto _0;
		{
			Ref t9;
			t9.setLocalRef(ctx,lfieldnames.cv());
			c.f.fLine=10;
			if (g->Call(ctx,(PCV[]){nullptr,t9.cv(),Long(0).cv()},2,222)) goto _0;
		}
		{
			Ref t10;
			t10.setLocalRef(ctx,lfieldcontent.cv());
			c.f.fLine=11;
			if (g->Call(ctx,(PCV[]){nullptr,t10.cv(),Long(0).cv()},2,1221)) goto _0;
			g->Check(ctx);
		}
_3:
_2:
_0:
_1:
;
	}

}
