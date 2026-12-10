extern int32_t viUserMode__CurrentTable;
extern Txt KFieldcontent;
extern Txt KFieldname;
extern Txt K__UC__field;
extern Txt K__UC__table;
extern Txt K__UC__type;
extern Txt KalternateButton;
extern Txt Kblob;
extern Txt Kboolean;
extern Txt Kdate;
extern Txt Kevent;
extern Txt Kinteger;
extern Txt Klabel;
extern Txt Kobject;
extern Txt Kpicture;
extern Txt Kreal;
extern Txt Ktext;
extern Txt Ktime;
extern Txt Kvalue;
extern Txt KvalueType;
extern Txt kSxzfHXvAdEk;
extern Txt kWh01Mfiu4YA;
extern Txt kumvjifPzI7Q;
Asm4d_Proc proc_USERMODE__PASTEBOARD;
extern unsigned char D_obj_p_43_UserMode__ListboxPro_00Listbox[];
void obj_p_43_UserMode__ListboxPro_00Listbox( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_obj_p_43_UserMode__ListboxPro_00Listbox);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Long v1;
		Long v0;
		Obj litemObject;
		Value_array_object lfieldcontent;
		Value_array_text lfieldnames;
		Ptr lptr2;
		Ptr lptr;
		Bool lchangelineheight;
		Bool ldontpostvalue;
		Long lfieldtyp;
		Long li;
		{
			Long t0;
			c.f.fLine=6;
			if (g->Call(ctx,(PCV[]){t0.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (46!=t0.get()) goto _3;
		}
		c.f.fLine=8;
		proc_USERMODE__PASTEBOARD(glob,ctx,0,0,nullptr,nullptr);
		if (ctx->checkPendingErrors) g->CheckErr(ctx,0);
		if (ctx->doingAbort) goto _0;
		asm volatile("");
		goto _2;
_3:
		{
			Long t2;
			c.f.fLine=10;
			if (g->Call(ctx,(PCV[]){t2.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (4!=t2.get()) goto _4;
		}
		{
			Ptr t4;
			c.f.fLine=11;
			if (g->Call(ctx,(PCV[]){t4.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t5;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t5.cv(),t4.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t5.cv()},1,145)) goto _0;
		}
		{
			Ptr t6;
			c.f.fLine=12;
			if (g->Call(ctx,(PCV[]){t6.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t7;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t7.cv(),t6.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t7.cv()},1,52)) goto _0;
		}
		{
			Ptr t8;
			c.f.fLine=13;
			if (g->Call(ctx,(PCV[]){t8.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Ref t9;
			if (!g->CastPointerToRef(ctx,2,(PCV[]){t9.cv(),t8.cv(),(PCV)-1,nullptr})) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t9.cv()},1,146)) goto _0;
		}
		{
			Ref t10;
			t10.setLocalRef(ctx,lfieldnames.cv());
			c.f.fLine=14;
			if (g->Call(ctx,(PCV[]){nullptr,t10.cv(),Long(0).cv()},2,222)) goto _0;
		}
		{
			Ref t11;
			t11.setLocalRef(ctx,lfieldcontent.cv());
			c.f.fLine=15;
			if (g->Call(ctx,(PCV[]){nullptr,t11.cv(),Long(0).cv()},2,1221)) goto _0;
			g->Check(ctx);
		}
		li=1;
		{
			Ptr t12;
			c.f.fLine=16;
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
			c.f.fLine=17;
			if (g->Call(ctx,(PCV[]){t14.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},1,252)) goto _0;
			g->Check(ctx);
			Bool t15;
			if (g->Call(ctx,(PCV[]){t15.cv(),t14.cv(),li.cv()},2,1000)) goto _0;
			if (!(t15.get())) goto _9;
		}
		{
			Ref t16;
			t16.setLocalRef(ctx,litemObject.cv());
			g->Clear(ctx, t16.ref());
		}
		{
			Ptr t17;
			c.f.fLine=22;
			if (g->Call(ctx,(PCV[]){t17.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv(),li.cv()},2,253)) goto _0;
			g->Check(ctx);
			Ref t18;
			if (!g->CastPointerToRef(ctx,5,(PCV[]){t18.cv(),t17.cv(),(PCV)-1,nullptr})) goto _0;
			Long t19;
			if (g->Call(ctx,(PCV[]){t19.cv(),t18.cv()},1,295)) goto _0;
			lfieldtyp=t19.get();
		}
		ldontpostvalue=Bool(0).get();
		lchangelineheight=Bool(0).get();
		if (1!=lfieldtyp.get()) goto _11;
		{
			Ref t21;
			t21.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=27;
			if (g->Call(ctx,(PCV[]){nullptr,t21.cv(),KvalueType.cv(),Kreal.cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		asm volatile("");
		goto _10;
_11:
		{
			Bool t22;
			t22=8==lfieldtyp.get();
			Bool t23;
			t23=9==lfieldtyp.get();
			if (!( t22.get()||t23.get())) goto _12;
		}
		{
			Ref t25;
			t25.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=30;
			if (g->Call(ctx,(PCV[]){nullptr,t25.cv(),KvalueType.cv(),Kinteger.cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		asm volatile("");
		goto _10;
_12:
		if (4!=lfieldtyp.get()) goto _13;
		{
			Ref t27;
			t27.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=33;
			if (g->Call(ctx,(PCV[]){nullptr,t27.cv(),KvalueType.cv(),Kdate.cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		asm volatile("");
		goto _10;
_13:
		if (6!=lfieldtyp.get()) goto _14;
		{
			Ref t29;
			t29.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=36;
			if (g->Call(ctx,(PCV[]){nullptr,t29.cv(),KvalueType.cv(),Kboolean.cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		asm volatile("");
		goto _10;
_14:
		if (0!=lfieldtyp.get()) goto _15;
		{
			Ref t31;
			t31.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=39;
			if (g->Call(ctx,(PCV[]){nullptr,t31.cv(),KvalueType.cv(),Ktext.cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		asm volatile("");
		goto _10;
_15:
		if (2!=lfieldtyp.get()) goto _16;
		{
			Ref t33;
			t33.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=42;
			if (g->Call(ctx,(PCV[]){nullptr,t33.cv(),KvalueType.cv(),Ktext.cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		{
			Bool t34;
			t34=Bool(1).get();
			Ref t35;
			t35.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=43;
			if (g->Call(ctx,(PCV[]){nullptr,t35.cv(),KalternateButton.cv(),t34.cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		lchangelineheight=Bool(1).get();
		asm volatile("");
		goto _10;
_16:
		if (11!=lfieldtyp.get()) goto _17;
		{
			Ref t37;
			t37.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=48;
			if (g->Call(ctx,(PCV[]){nullptr,t37.cv(),KvalueType.cv(),Ktime.cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		asm volatile("");
		goto _10;
_17:
		if (3!=lfieldtyp.get()) goto _18;
		{
			Ref t39;
			t39.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=51;
			if (g->Call(ctx,(PCV[]){nullptr,t39.cv(),KvalueType.cv(),Kevent.cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		{
			Txt t40;
			c.f.fLine=52;
			if (g->Call(ctx,(PCV[]){t40.cv(),kSxzfHXvAdEk.cv()},1,991)) goto _0;
			g->Check(ctx);
			Ref t41;
			t41.setLocalRef(ctx,litemObject.cv());
			if (g->Call(ctx,(PCV[]){nullptr,t41.cv(),Klabel.cv(),t40.cv()},3,1220)) goto _0;
		}
		{
			Ref t42;
			t42.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=53;
			if (g->Call(ctx,(PCV[]){nullptr,t42.cv(),K__UC__table.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		{
			Ref t43;
			t43.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=54;
			if (g->Call(ctx,(PCV[]){nullptr,t43.cv(),K__UC__field.cv(),li.cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		{
			Ref t44;
			t44.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=55;
			if (g->Call(ctx,(PCV[]){nullptr,t44.cv(),K__UC__type.cv(),Kpicture.cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		ldontpostvalue=Bool(1).get();
		asm volatile("");
		goto _10;
_18:
		if (38!=lfieldtyp.get()) goto _19;
		{
			Ref t46;
			t46.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=59;
			if (g->Call(ctx,(PCV[]){nullptr,t46.cv(),KvalueType.cv(),Kevent.cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		{
			Txt t47;
			c.f.fLine=60;
			if (g->Call(ctx,(PCV[]){t47.cv(),kumvjifPzI7Q.cv()},1,991)) goto _0;
			g->Check(ctx);
			Ref t48;
			t48.setLocalRef(ctx,litemObject.cv());
			if (g->Call(ctx,(PCV[]){nullptr,t48.cv(),Klabel.cv(),t47.cv()},3,1220)) goto _0;
		}
		{
			Ref t49;
			t49.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=61;
			if (g->Call(ctx,(PCV[]){nullptr,t49.cv(),K__UC__table.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		{
			Ref t50;
			t50.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=62;
			if (g->Call(ctx,(PCV[]){nullptr,t50.cv(),K__UC__field.cv(),li.cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		{
			Ref t51;
			t51.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=63;
			if (g->Call(ctx,(PCV[]){nullptr,t51.cv(),K__UC__type.cv(),Kobject.cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		ldontpostvalue=Bool(1).get();
		asm volatile("");
		goto _10;
_19:
		if (30!=lfieldtyp.get()) goto _20;
		{
			Ref t53;
			t53.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=67;
			if (g->Call(ctx,(PCV[]){nullptr,t53.cv(),KvalueType.cv(),Kevent.cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		{
			Txt t54;
			c.f.fLine=68;
			if (g->Call(ctx,(PCV[]){t54.cv(),kWh01Mfiu4YA.cv()},1,991)) goto _0;
			g->Check(ctx);
			Ref t55;
			t55.setLocalRef(ctx,litemObject.cv());
			if (g->Call(ctx,(PCV[]){nullptr,t55.cv(),Klabel.cv(),t54.cv()},3,1220)) goto _0;
		}
		{
			Ref t56;
			t56.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=69;
			if (g->Call(ctx,(PCV[]){nullptr,t56.cv(),K__UC__table.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		{
			Ref t57;
			t57.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=70;
			if (g->Call(ctx,(PCV[]){nullptr,t57.cv(),K__UC__field.cv(),li.cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		{
			Ref t58;
			t58.setLocalRef(ctx,litemObject.cv());
			c.f.fLine=71;
			if (g->Call(ctx,(PCV[]){nullptr,t58.cv(),K__UC__type.cv(),Kblob.cv()},3,1220)) goto _0;
			g->Check(ctx);
		}
		ldontpostvalue=Bool(1).get();
		asm volatile("");
		goto _10;
_20:
_10:
		{
			Bool t59;
			c.f.fLine=75;
			if (g->Call(ctx,(PCV[]){t59.cv(),litemObject.cv()},1,1297)) goto _0;
			g->Check(ctx);
			Bool t60;
			t60=t59.get();
			Bool t61;
			t61=!(t60.get());
			if (!(t61.get())) goto _21;
		}
		{
			Bool t62;
			t62=ldontpostvalue.get();
			Bool t63;
			t63=!(t62.get());
			if (!(t63.get())) goto _22;
		}
		{
			Ptr t64;
			c.f.fLine=77;
			if (g->Call(ctx,(PCV[]){t64.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv(),li.cv()},2,253)) goto _0;
			g->Check(ctx);
			Variant t65;
			if (!g->GetValue(ctx,(PCV[]){t65.cv(),t64.cv(),(PCV)-1,nullptr})) goto _0;
			Ref t66;
			t66.setLocalRef(ctx,litemObject.cv());
			if (g->Call(ctx,(PCV[]){nullptr,t66.cv(),Kvalue.cv(),t65.cv()},3,1220)) goto _0;
		}
_22:
		{
			Txt t67;
			c.f.fLine=79;
			if (g->Call(ctx,(PCV[]){t67.cv(),Var<Long>(ctx,viUserMode__CurrentTable).cv(),li.cv()},2,257)) goto _0;
			g->Check(ctx);
			Ref t68;
			t68.setLocalRef(ctx,lfieldnames.cv());
			if (g->Call(ctx,(PCV[]){nullptr,t68.cv(),t67.cv()},2,911)) goto _0;
		}
		{
			Ref t69;
			t69.setLocalRef(ctx,lfieldcontent.cv());
			c.f.fLine=80;
			if (g->Call(ctx,(PCV[]){nullptr,t69.cv(),litemObject.cv()},2,911)) goto _0;
			g->Check(ctx);
		}
		if (!(lchangelineheight.get())) goto _23;
_23:
_21:
_9:
_6:
		li=li.get()+1;
_5:
		if (li.get()<=v0.get()) goto _7;
_8:
		{
			Ptr t72;
			c.f.fLine=90;
			if (g->Call(ctx,(PCV[]){t72.cv(),Long(3).cv(),KFieldname.cv()},2,1124)) goto _0;
			g->Check(ctx);
			lptr=t72.get();
		}
		{
			Ptr t73;
			c.f.fLine=91;
			if (g->Call(ctx,(PCV[]){t73.cv(),Long(3).cv(),KFieldcontent.cv()},2,1124)) goto _0;
			g->Check(ctx);
			lptr2=t73.get();
		}
		{
			Ref t74;
			c.f.fLine=93;
			if (!g->CastPointerToRef(ctx,4,(PCV[]){t74.cv(),lptr.cv(),(PCV)-1,nullptr})) goto _0;
			Ref t75;
			t75.setLocalRef(ctx,lfieldnames.cv());
			if (g->Call(ctx,(PCV[]){nullptr,t75.cv(),t74.cv()},2,226)) goto _0;
		}
		{
			Ref t76;
			c.f.fLine=94;
			if (!g->CastPointerToRef(ctx,4,(PCV[]){t76.cv(),lptr2.cv(),(PCV)-1,nullptr})) goto _0;
			Ref t77;
			t77.setLocalRef(ctx,lfieldcontent.cv());
			if (g->Call(ctx,(PCV[]){nullptr,t77.cv(),t76.cv()},2,226)) goto _0;
		}
		asm volatile("");
		goto _2;
_4:
		{
			Long t78;
			c.f.fLine=97;
			if (g->Call(ctx,(PCV[]){t78.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (15!=t78.get()) goto _24;
		}
		asm volatile("");
		goto _2;
_24:
		{
			Long t80;
			c.f.fLine=101;
			if (g->Call(ctx,(PCV[]){t80.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (14!=t80.get()) goto _25;
		}
		asm volatile("");
		goto _2;
_25:
		{
			Long t82;
			c.f.fLine=104;
			if (g->Call(ctx,(PCV[]){t82.cv()},0,388)) goto _0;
			g->Check(ctx);
			if (24!=t82.get()) goto _26;
		}
		asm volatile("");
		goto _2;
_26:
_2:
_0:
_1:
;
	}

}
