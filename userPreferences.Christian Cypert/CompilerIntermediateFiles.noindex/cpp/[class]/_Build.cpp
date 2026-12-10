extern int32_t vOK;
extern Txt KComponents;
extern Txt K_3A_3A_40;
extern Txt K_3A_40;
extern Txt K__SettingsUsed;
extern Txt Kfolders;
extern Txt KgetText;
extern Txt Klength;
extern Txt Kparent;
extern Txt KplatformPath;
extern Txt kAJZKwESbGyw;
extern unsigned char D_proc___Build_2EgetSourcePath[];
void proc___Build_2EgetSourcePath( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc___Build_2EgetSourcePath);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Col lsourcefolderfiles;
		Obj lsourcefolder;
		Txt lFound;
		Txt lsettingsXML;
		Txt lvalue;
		Txt lsettings;
		new ( outResult) Txt();
		{
			Obj t0;
			c.f.fLine=1;
			if (g->Call(ctx,(PCV[]){t0.cv()},0,1470)) goto _0;
			Variant t1;
			if (g->GetMember(ctx,t0.cv(),K__SettingsUsed.cv(),t1.cv())) goto _0;
			Obj t2;
			if (g->Call(ctx,(PCV[]){t2.cv(),t1.cv(),Long(1).cv()},2,1566)) goto _0;
			g->Check(ctx);
			Variant t3;
			if (g->Call(ctx,(PCV[]){t3.cv(),t2.cv(),KgetText.cv()},2,1498)) goto _0;
			Txt t4;
			if (!g->GetValue(ctx,(PCV[]){t4.cv(),t3.cv(),nullptr})) goto _0;
			lsettings=t4.get();
		}
		{
			Ref t5;
			t5.setLocalRef(ctx,lsettings.cv());
			Txt t6;
			c.f.fLine=2;
			if (g->Call(ctx,(PCV[]){t6.cv(),t5.cv()},1,720)) goto _0;
			g->Check(ctx);
			lsettingsXML=t6.get();
		}
		{
			Txt t7;
			c.f.fLine=3;
			if (g->Call(ctx,(PCV[]){t7.cv(),lsettingsXML.cv(),kAJZKwESbGyw.cv()},2,864)) goto _0;
			g->Check(ctx);
			lFound=t7.get();
		}
		if (1!=Var<Long>(ctx,vOK).get()) goto _2;
		{
			Ref t9;
			t9.setLocalRef(ctx,lvalue.cv());
			c.f.fLine=6;
			if (g->Call(ctx,(PCV[]){nullptr,lFound.cv(),t9.cv()},2,731)) goto _0;
			g->Check(ctx);
		}
		{
			Bool t10;
			t10=g->CompareString(ctx,lvalue.get(),K_3A_3A_40.get())==0;
			if (!(t10.get())) goto _4;
		}
		{
			Txt t11;
			c.f.fLine=10;
			if (g->Call(ctx,(PCV[]){t11.cv(),Long(4).cv()},1,485)) goto _0;
			g->Check(ctx);
			Obj t12;
			if (g->Call(ctx,(PCV[]){t12.cv(),t11.cv(),Long(1).cv()},2,1567)) goto _0;
			lsourcefolder=t12.get();
		}
		{
			Variant t13;
			c.f.fLine=11;
			if (g->Call(ctx,(PCV[]){t13.cv(),lsourcefolder.cv(),Kparent.cv(),Long(56).cv()},3,1496)) goto _0;
			g->Check(ctx);
			Variant t14;
			if (g->Call(ctx,(PCV[]){t14.cv(),t13.cv(),KplatformPath.cv(),Long(11).cv()},3,1496)) goto _0;
			Txt t15;
			if (g->Call(ctx,(PCV[]){t15.cv(),lvalue.cv(),Long(3).cv()},2,12)) goto _0;
			Variant t16;
			if (g->OperationOnAny(ctx,0,t14.cv(),t15.cv(),t16.cv())) goto _0;
			Variant t17;
			if (g->OperationOnAny(ctx,0,t16.cv(),KComponents.cv(),t17.cv())) goto _0;
			Txt t18;
			if (!g->GetValue(ctx,(PCV[]){t18.cv(),t17.cv(),nullptr})) goto _0;
			Obj t19;
			if (g->Call(ctx,(PCV[]){t19.cv(),t18.cv(),Long(1).cv()},2,1567)) goto _0;
			lsourcefolder=t19.get();
		}
		{
			Variant t20;
			c.f.fLine=12;
			if (g->Call(ctx,(PCV[]){t20.cv(),lsourcefolder.cv(),Kfolders.cv()},2,1498)) goto _0;
			g->Check(ctx);
			Col t21;
			if (!g->GetValue(ctx,(PCV[]){t21.cv(),t20.cv(),nullptr})) goto _0;
			lsourcefolderfiles=t21.get();
		}
		{
			Variant t22;
			c.f.fLine=13;
			if (g->Call(ctx,(PCV[]){t22.cv(),lsourcefolderfiles.cv(),Klength.cv(),Long(4).cv()},3,1496)) goto _0;
			g->Check(ctx);
			Bool t23;
			if (g->OperationOnAny(ctx,5,t22.cv(),Num(0).cv(),t23.cv())) goto _0;
			if (!(t23.get())) goto _5;
		}
		{
			Variant t24;
			c.f.fLine=14;
			if (g->GetMember(ctx,lsourcefolderfiles.cv(),Long(0).cv(),t24.cv())) goto _0;
			Variant t25;
			if (g->GetMember(ctx,t24.cv(),KplatformPath.cv(),t25.cv())) goto _0;
			Txt t26;
			if (!g->GetValue(ctx,(PCV[]){t26.cv(),t25.cv(),nullptr})) goto _0;
			Res<Txt>(outResult)=t26.get();
		}
_5:
		asm volatile("");
		goto _3;
_4:
		{
			Bool t27;
			t27=g->CompareString(ctx,lvalue.get(),K_3A_40.get())==0;
			if (!(t27.get())) goto _6;
		}
		{
			Obj t28;
			c.f.fLine=17;
			if (g->Call(ctx,(PCV[]){t28.cv(),Long(4).cv()},1,1567)) goto _0;
			g->Check(ctx);
			Variant t29;
			if (g->Call(ctx,(PCV[]){t29.cv(),t28.cv(),KplatformPath.cv(),Long(11).cv()},3,1496)) goto _0;
			Txt t30;
			if (g->Call(ctx,(PCV[]){t30.cv(),lvalue.cv(),Long(2).cv()},2,12)) goto _0;
			Variant t31;
			if (g->OperationOnAny(ctx,0,t29.cv(),t30.cv(),t31.cv())) goto _0;
			Variant t32;
			if (g->OperationOnAny(ctx,0,t31.cv(),KComponents.cv(),t32.cv())) goto _0;
			Txt t33;
			if (!g->GetValue(ctx,(PCV[]){t33.cv(),t32.cv(),nullptr})) goto _0;
			Obj t34;
			if (g->Call(ctx,(PCV[]){t34.cv(),t33.cv(),Long(1).cv()},2,1567)) goto _0;
			lsourcefolder=t34.get();
		}
		{
			Variant t35;
			c.f.fLine=18;
			if (g->Call(ctx,(PCV[]){t35.cv(),lsourcefolder.cv(),Kfolders.cv()},2,1498)) goto _0;
			g->Check(ctx);
			Col t36;
			if (!g->GetValue(ctx,(PCV[]){t36.cv(),t35.cv(),nullptr})) goto _0;
			lsourcefolderfiles=t36.get();
		}
		{
			Variant t37;
			c.f.fLine=19;
			if (g->Call(ctx,(PCV[]){t37.cv(),lsourcefolderfiles.cv(),Klength.cv(),Long(4).cv()},3,1496)) goto _0;
			g->Check(ctx);
			Bool t38;
			if (g->OperationOnAny(ctx,5,t37.cv(),Num(0).cv(),t38.cv())) goto _0;
			if (!(t38.get())) goto _7;
		}
		{
			Variant t39;
			c.f.fLine=20;
			if (g->GetMember(ctx,lsourcefolderfiles.cv(),Long(0).cv(),t39.cv())) goto _0;
			Variant t40;
			if (g->GetMember(ctx,t39.cv(),KplatformPath.cv(),t40.cv())) goto _0;
			Txt t41;
			if (!g->GetValue(ctx,(PCV[]){t41.cv(),t40.cv(),nullptr})) goto _0;
			Res<Txt>(outResult)=t41.get();
		}
_7:
		asm volatile("");
		goto _3;
_6:
		c.f.fLine=23;
		Res<Txt>(outResult)=lvalue.get();
_3:
_2:
		c.f.fLine=26;
		if (g->Call(ctx,(PCV[]){nullptr,lsettingsXML.cv()},1,722)) goto _0;
		g->Check(ctx);
_0:
_1:
;
	}

}
extern Txt K;
extern Txt K_27;
extern Txt Klog;
extern Txt Ksuccess;
extern Txt k6hsnhKAzKIM;
extern Txt kMJ2NJLJUVBQ;
extern Txt kZrx8i6U6Ees;
extern Txt k_OlhOKv5OKo;
extern unsigned char D_proc___Build_2ECreateImage[];
void proc___Build_2ECreateImage( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc___Build_2ECreateImage);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Txt lsource;
		Txt lcmd;
		Txt lerr;
		Txt lout;
		Txt lin;
		new ( outResult) Obj();
		c.f.fLine=3;
		{
			Txt t0;
			if (g->Call(ctx,(PCV[]){t0.cv(),Parm<Txt>(inParams,2).cv()},1,1106)) goto _0;
			g->Check(ctx);
			Txt t1;
			g->AddString(k_OlhOKv5OKo.get(),t0.get(),t1.get());
			Txt t2;
			g->AddString(t1.get(),kZrx8i6U6Ees.get(),t2.get());
			Txt t3;
			g->AddString(t2.get(),Parm<Txt>(inParams,3).get(),t3.get());
			Txt t4;
			g->AddString(t3.get(),k6hsnhKAzKIM.get(),t4.get());
			Txt t5;
			if (g->Call(ctx,(PCV[]){t5.cv(),Parm<Txt>(inParams,1).cv()},1,1106)) goto _0;
			Txt t6;
			g->AddString(t4.get(),t5.get(),t6.get());
			g->AddString(t6.get(),K_27.get(),lcmd.get());
		}
		lin=K.get();
		lout=K.get();
		lerr=K.get();
		{
			Ref t8;
			t8.setLocalRef(ctx,lerr.cv());
			Ref t9;
			t9.setLocalRef(ctx,lout.cv());
			Ref t10;
			t10.setLocalRef(ctx,lin.cv());
			c.f.fLine=7;
			if (g->Call(ctx,(PCV[]){nullptr,lcmd.cv(),t10.cv(),t9.cv(),t8.cv()},4,811)) goto _0;
			g->Check(ctx);
		}
		{
			Bool t11;
			t11=g->CompareString(ctx,lerr.get(),K.get())!=0;
			if (!(t11.get())) goto _2;
		}
		{
			Txt t12;
			g->AddString(kMJ2NJLJUVBQ.get(),lout.get(),t12.get());
			Bool t13;
			t13=Bool(0).get();
			Obj t14;
			c.f.fLine=9;
			if (g->Call(ctx,(PCV[]){t14.cv(),Ksuccess.cv(),t13.cv(),Klog.cv(),t12.cv()},4,1471)) goto _0;
			g->Check(ctx);
			Res<Obj>(outResult)=t14.get();
		}
		asm volatile("");
		goto _3;
_2:
		{
			Bool t15;
			t15=Bool(1).get();
			Obj t16;
			c.f.fLine=11;
			if (g->Call(ctx,(PCV[]){t16.cv(),Ksuccess.cv(),t15.cv()},2,1471)) goto _0;
			g->Check(ctx);
			Res<Obj>(outResult)=t16.get();
		}
_3:
_0:
_1:
;
	}

}
extern Txt K;
extern Txt KStaple_20error_20;
extern Txt K_27;
extern Txt Klog;
extern Txt Ksuccess;
extern Txt kHNA78pY07zQ;
extern unsigned char D_proc___Build_2EStaple[];
void proc___Build_2EStaple( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc___Build_2EStaple);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Txt lsource;
		Txt lcmd;
		Txt lerr;
		Txt lout;
		Txt lin;
		new ( outResult) Obj();
		c.f.fLine=2;
		{
			Txt t0;
			if (g->Call(ctx,(PCV[]){t0.cv(),Parm<Txt>(inParams,1).cv()},1,1106)) goto _0;
			g->Check(ctx);
			Txt t1;
			g->AddString(kHNA78pY07zQ.get(),t0.get(),t1.get());
			g->AddString(t1.get(),K_27.get(),lcmd.get());
		}
		lin=K.get();
		lout=K.get();
		lerr=K.get();
		{
			Ref t3;
			t3.setLocalRef(ctx,lerr.cv());
			Ref t4;
			t4.setLocalRef(ctx,lout.cv());
			Ref t5;
			t5.setLocalRef(ctx,lin.cv());
			c.f.fLine=6;
			if (g->Call(ctx,(PCV[]){nullptr,lcmd.cv(),t5.cv(),t4.cv(),t3.cv()},4,811)) goto _0;
			g->Check(ctx);
		}
		{
			Bool t6;
			t6=g->CompareString(ctx,lerr.get(),K.get())!=0;
			if (!(t6.get())) goto _2;
		}
		{
			Txt t7;
			g->AddString(KStaple_20error_20.get(),lout.get(),t7.get());
			Bool t8;
			t8=Bool(0).get();
			Obj t9;
			c.f.fLine=8;
			if (g->Call(ctx,(PCV[]){t9.cv(),Ksuccess.cv(),t8.cv(),Klog.cv(),t7.cv()},4,1471)) goto _0;
			g->Check(ctx);
			Res<Obj>(outResult)=t9.get();
		}
		asm volatile("");
		goto _3;
_2:
		{
			Bool t10;
			t10=Bool(1).get();
			Obj t11;
			c.f.fLine=10;
			if (g->Call(ctx,(PCV[]){t11.cv(),Ksuccess.cv(),t10.cv()},2,1471)) goto _0;
			g->Check(ctx);
			Res<Obj>(outResult)=t11.get();
		}
_3:
_0:
_1:
;
	}

}
extern Txt KStaple;
extern Txt KZip;
extern Txt K__Source;
extern Txt Ksuccess;
extern unsigned char D_proc___Build_2EStapleAndZip[];
void proc___Build_2EStapleAndZip( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc___Build_2EStapleAndZip);
	if (!ctx->doingAbort && c.f.fLine==0) {
		new ( outResult) Obj();
		{
			Obj t0;
			c.f.fLine=1;
			if (g->Call(ctx,(PCV[]){t0.cv()},0,1470)) goto _0;
			Obj t1;
			if (g->Call(ctx,(PCV[]){t1.cv()},0,1470)) goto _0;
			Variant t2;
			if (g->GetMember(ctx,t1.cv(),K__Source.cv(),t2.cv())) goto _0;
			Variant t3;
			if (g->Call(ctx,(PCV[]){t3.cv(),t0.cv(),KStaple.cv(),t2.cv()},3,1498)) goto _0;
			g->Check(ctx);
			Obj t4;
			if (!g->GetValue(ctx,(PCV[]){t4.cv(),t3.cv(),nullptr})) goto _0;
			Res<Obj>(outResult)=t4.get();
		}
		{
			Variant t5;
			c.f.fLine=2;
			if (g->GetMember(ctx,Res<Obj>(outResult).cv(),Ksuccess.cv(),t5.cv())) goto _0;
			Bool t6;
			if (g->OperationOnAny(ctx,6,t5.cv(),Bool(1).cv(),t6.cv())) goto _0;
			if (!(t6.get())) goto _2;
		}
		{
			Obj t7;
			c.f.fLine=3;
			if (g->Call(ctx,(PCV[]){t7.cv()},0,1470)) goto _0;
			Obj t8;
			if (g->Call(ctx,(PCV[]){t8.cv()},0,1470)) goto _0;
			Variant t9;
			if (g->GetMember(ctx,t8.cv(),K__Source.cv(),t9.cv())) goto _0;
			Variant t10;
			if (g->Call(ctx,(PCV[]){t10.cv(),t7.cv(),KZip.cv(),t9.cv()},3,1498)) goto _0;
			g->Check(ctx);
			Obj t11;
			if (!g->GetValue(ctx,(PCV[]){t11.cv(),t10.cv(),nullptr})) goto _0;
			Res<Obj>(outResult)=t11.get();
		}
_2:
_0:
_1:
;
	}

}
extern Txt K;
extern Txt KZip_20error_20;
extern Txt K_20;
extern Txt Kreason;
extern Txt Ksuccess;
extern Txt Ktarget;
extern Txt kM9lBn9q3JZU;
extern Txt kP9FAXFMRsgo;
extern unsigned char D_proc___Build_2EZip[];
void proc___Build_2EZip( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc___Build_2EZip);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Txt lcmd;
		Txt lerr;
		Txt lout;
		Txt lin;
		new ( outResult) Obj();
		{
			Bool t0;
			c.f.fLine=1;
			t0=g->CompareString(ctx,Parm<Txt>(inParams,1).get(),K.get())!=0;
			Bool t1;
			t1=g->CompareString(ctx,Parm<Txt>(inParams,2).get(),K.get())!=0;
			if (!( t0.get()&&t1.get())) goto _2;
		}
		c.f.fLine=3;
		{
			Long t3;
			if (g->Call(ctx,(PCV[]){t3.cv(),Parm<Txt>(inParams,2).cv()},1,476)) goto _0;
			g->Check(ctx);
			if (1!=t3.get()) goto _3;
		}
		c.f.fLine=4;
		if (g->Call(ctx,(PCV[]){nullptr,Parm<Txt>(inParams,2).cv()},1,159)) goto _0;
		g->Check(ctx);
_3:
		{
			Txt t5;
			c.f.fLine=6;
			if (g->Call(ctx,(PCV[]){t5.cv(),Long(34).cv()},1,90)) goto _0;
			Txt t6;
			g->AddString(kM9lBn9q3JZU.get(),t5.get(),t6.get());
			Txt t7;
			if (g->Call(ctx,(PCV[]){t7.cv(),Parm<Txt>(inParams,1).cv()},1,1106)) goto _0;
			g->Check(ctx);
			Txt t8;
			g->AddString(t6.get(),t7.get(),t8.get());
			Txt t9;
			if (g->Call(ctx,(PCV[]){t9.cv(),Long(34).cv()},1,90)) goto _0;
			Txt t10;
			g->AddString(t8.get(),t9.get(),t10.get());
			Txt t11;
			g->AddString(t10.get(),K_20.get(),t11.get());
			Txt t12;
			if (g->Call(ctx,(PCV[]){t12.cv(),Long(34).cv()},1,90)) goto _0;
			Txt t13;
			g->AddString(t11.get(),t12.get(),t13.get());
			Txt t14;
			if (g->Call(ctx,(PCV[]){t14.cv(),Parm<Txt>(inParams,2).cv()},1,1106)) goto _0;
			Txt t15;
			g->AddString(t13.get(),t14.get(),t15.get());
			Txt t16;
			if (g->Call(ctx,(PCV[]){t16.cv(),Long(34).cv()},1,90)) goto _0;
			g->AddString(t15.get(),t16.get(),lcmd.get());
		}
		lin=K.get();
		lout=K.get();
		lerr=K.get();
		{
			Ref t18;
			t18.setLocalRef(ctx,lerr.cv());
			Ref t19;
			t19.setLocalRef(ctx,lout.cv());
			Ref t20;
			t20.setLocalRef(ctx,lin.cv());
			c.f.fLine=10;
			if (g->Call(ctx,(PCV[]){nullptr,lcmd.cv(),t20.cv(),t19.cv(),t18.cv()},4,811)) goto _0;
			g->Check(ctx);
		}
		{
			Bool t21;
			t21=g->CompareString(ctx,lerr.get(),K.get())!=0;
			if (!(t21.get())) goto _4;
		}
		{
			Txt t22;
			g->AddString(KZip_20error_20.get(),lerr.get(),t22.get());
			Bool t23;
			t23=Bool(0).get();
			Obj t24;
			c.f.fLine=13;
			if (g->Call(ctx,(PCV[]){t24.cv(),Ksuccess.cv(),t23.cv(),Kreason.cv(),t22.cv()},4,1471)) goto _0;
			g->Check(ctx);
			Res<Obj>(outResult)=t24.get();
		}
		asm volatile("");
		goto _5;
_4:
		c.f.fLine=15;
		{
			Bool t25;
			t25=Bool(1).get();
			Obj t26;
			if (g->Call(ctx,(PCV[]){t26.cv(),Ksuccess.cv(),t25.cv(),Ktarget.cv(),Parm<Txt>(inParams,2).cv()},4,1471)) goto _0;
			g->Check(ctx);
			Res<Obj>(outResult)=t26.get();
		}
_5:
		asm volatile("");
		goto _6;
_2:
		{
			Bool t27;
			t27=Bool(0).get();
			Obj t28;
			c.f.fLine=18;
			if (g->Call(ctx,(PCV[]){t28.cv(),Ksuccess.cv(),t27.cv(),Kreason.cv(),kP9FAXFMRsgo.cv()},4,1471)) goto _0;
			g->Check(ctx);
			Res<Obj>(outResult)=t28.get();
		}
_6:
_0:
_1:
;
	}

}
extern Txt K;
extern Txt K_20_20id_3A_20;
extern Txt Kid;
extern Txt Kinvalid;
extern Txt Klog;
extern Txt Ksuccess;
extern Txt kAiF6vPqeY7c;
extern Txt kAvUkOlFW4yA;
extern Txt kLgV27s6CJo4;
extern Txt kQYwv9SLD1Xs;
extern Txt kWdxJ66WeHHE;
extern Txt kYkeem5kLbik;
extern Txt kZ6wYs6j7clM;
extern Txt kxuky_8RWxQo;
extern Txt kz10lSDi46E0;
extern unsigned char D_proc___Build_2ENotarize[];
void proc___Build_2ENotarize( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc___Build_2ENotarize);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Obj llog;
		Long lpos;
		Txt llogtext;
		Txt llogpath;
		Txt lout2;
		Txt lid;
		Txt lcmd;
		Txt lerr;
		Txt lout;
		Txt lin;
		new ( outResult) Obj();
		{
			Bool t0;
			t0=ctx->withAssert;
			if (!(t0.get())) goto _2;
		}
		{
			Bool t1;
			c.f.fLine=1;
			t1=g->CompareString(ctx,Parm<Txt>(inParams,1).get(),K.get())!=0;
			Bool t2;
			t2=t1.get();
			if (g->Call(ctx,(PCV[]){nullptr,t2.cv(),kLgV27s6CJo4.cv()},2,1129)) goto _0;
			g->Check(ctx);
		}
_2:
		lin=K.get();
		lout=K.get();
		lerr=K.get();
		{
			Txt t3;
			c.f.fLine=6;
			if (g->Call(ctx,(PCV[]){t3.cv(),Long(34).cv()},1,90)) goto _0;
			Txt t4;
			g->AddString(kWdxJ66WeHHE.get(),t3.get(),t4.get());
			Txt t5;
			if (g->Call(ctx,(PCV[]){t5.cv(),Parm<Txt>(inParams,1).cv()},1,1106)) goto _0;
			g->Check(ctx);
			Txt t6;
			g->AddString(t4.get(),t5.get(),t6.get());
			Txt t7;
			if (g->Call(ctx,(PCV[]){t7.cv(),Long(34).cv()},1,90)) goto _0;
			Txt t8;
			g->AddString(t6.get(),t7.get(),t8.get());
			g->AddString(t8.get(),kxuky_8RWxQo.get(),lcmd.get());
		}
		{
			Ref t10;
			t10.setLocalRef(ctx,lerr.cv());
			Ref t11;
			t11.setLocalRef(ctx,lout.cv());
			Ref t12;
			t12.setLocalRef(ctx,lin.cv());
			c.f.fLine=7;
			if (g->Call(ctx,(PCV[]){nullptr,lcmd.cv(),t12.cv(),t11.cv(),t10.cv()},4,811)) goto _0;
			g->Check(ctx);
		}
		{
			Bool t13;
			t13=g->CompareString(ctx,lerr.get(),K.get())!=0;
			Bool t14;
			t14=g->CompareString(ctx,lerr.get(),kZ6wYs6j7clM.get())!=0;
			if (!( t13.get()&&t14.get())) goto _3;
		}
		{
			Bool t16;
			t16=Bool(0).get();
			Obj t17;
			c.f.fLine=9;
			if (g->Call(ctx,(PCV[]){t17.cv(),Ksuccess.cv(),t16.cv(),Klog.cv(),lerr.cv()},4,1471)) goto _0;
			g->Check(ctx);
			Res<Obj>(outResult)=t17.get();
		}
		asm volatile("");
		goto _4;
_3:
		{
			Bool t18;
			t18=g->CompareString(ctx,lout.get(),kz10lSDi46E0.get())==0;
			if (!(t18.get())) goto _6;
		}
		{
			Bool t19;
			t19=Bool(1).get();
			Obj t20;
			c.f.fLine=16;
			if (g->Call(ctx,(PCV[]){t20.cv(),Ksuccess.cv(),t19.cv()},2,1471)) goto _0;
			g->Check(ctx);
			Res<Obj>(outResult)=t20.get();
		}
		asm volatile("");
		goto _5;
_6:
		{
			Bool t21;
			t21=g->CompareString(ctx,lout.get(),kQYwv9SLD1Xs.get())==0;
			if (!(t21.get())) goto _7;
		}
		{
			Long t22;
			c.f.fLine=18;
			if (g->Call(ctx,(PCV[]){t22.cv(),K_20_20id_3A_20.cv(),lout.cv()},2,15)) goto _0;
			lpos=t22.get();
		}
		if (0>=lpos.get()) goto _8;
		{
			Long t24;
			t24=lpos.get()+7;
			Txt t25;
			c.f.fLine=20;
			if (g->Call(ctx,(PCV[]){t25.cv(),lout.cv(),t24.cv()},2,12)) goto _0;
			lid=t25.get();
		}
		{
			Txt t26;
			c.f.fLine=21;
			if (g->Call(ctx,(PCV[]){t26.cv(),Long(10).cv()},1,90)) goto _0;
			Long t27;
			if (g->Call(ctx,(PCV[]){t27.cv(),t26.cv(),lid.cv()},2,15)) goto _0;
			lpos=t27.get();
		}
		{
			Txt t28;
			c.f.fLine=22;
			if (g->Call(ctx,(PCV[]){t28.cv(),lid.cv(),Long(1).cv(),lpos.cv()},3,12)) goto _0;
			lid=t28.get();
		}
		lin=K.get();
		lout2=K.get();
		lerr=K.get();
		{
			Txt t29;
			c.f.fLine=26;
			if (g->Call(ctx,(PCV[]){t29.cv(),Long(7).cv()},1,485)) goto _0;
			g->Check(ctx);
			g->AddString(t29.get(),kYkeem5kLbik.get(),llogpath.get());
		}
		{
			Txt t31;
			g->AddString(kAiF6vPqeY7c.get(),lid.get(),t31.get());
			Txt t32;
			g->AddString(t31.get(),kAvUkOlFW4yA.get(),t32.get());
			Txt t33;
			c.f.fLine=27;
			if (g->Call(ctx,(PCV[]){t33.cv(),Long(34).cv()},1,90)) goto _0;
			Txt t34;
			g->AddString(t32.get(),t33.get(),t34.get());
			Txt t35;
			if (g->Call(ctx,(PCV[]){t35.cv(),llogpath.cv()},1,1106)) goto _0;
			g->Check(ctx);
			Txt t36;
			g->AddString(t34.get(),t35.get(),t36.get());
			Txt t37;
			if (g->Call(ctx,(PCV[]){t37.cv(),Long(34).cv()},1,90)) goto _0;
			g->AddString(t36.get(),t37.get(),lcmd.get());
		}
		{
			Ref t39;
			t39.setLocalRef(ctx,lerr.cv());
			Ref t40;
			t40.setLocalRef(ctx,lout2.cv());
			Ref t41;
			t41.setLocalRef(ctx,lin.cv());
			c.f.fLine=28;
			if (g->Call(ctx,(PCV[]){nullptr,lcmd.cv(),t41.cv(),t40.cv(),t39.cv()},4,811)) goto _0;
			g->Check(ctx);
		}
		{
			Long t42;
			c.f.fLine=29;
			if (g->Call(ctx,(PCV[]){t42.cv(),llogpath.cv()},1,476)) goto _0;
			g->Check(ctx);
			if (1!=t42.get()) goto _9;
		}
		{
			Txt t44;
			c.f.fLine=30;
			if (g->Call(ctx,(PCV[]){t44.cv(),llogpath.cv()},1,1236)) goto _0;
			g->Check(ctx);
			llogtext=t44.get();
		}
		{
			Variant t45;
			c.f.fLine=31;
			if (g->Call(ctx,(PCV[]){t45.cv(),llogtext.cv()},1,1218)) goto _0;
			g->Check(ctx);
			Obj t46;
			if (!g->GetValue(ctx,(PCV[]){t46.cv(),t45.cv(),nullptr})) goto _0;
			llog=t46.get();
		}
		asm volatile("");
		goto _10;
_9:
		{
			Obj t47;
			c.f.fLine=33;
			if (g->Call(ctx,(PCV[]){t47.cv()},0,1471)) goto _0;
			g->Check(ctx);
			llog=t47.get();
		}
_10:
		{
			Bool t48;
			t48=Bool(0).get();
			Obj t49;
			c.f.fLine=35;
			if (g->Call(ctx,(PCV[]){t49.cv(),Ksuccess.cv(),t48.cv(),Klog.cv(),lout.cv(),Kid.cv(),lid.cv(),Kinvalid.cv(),llog.cv()},8,1471)) goto _0;
			g->Check(ctx);
			Res<Obj>(outResult)=t49.get();
		}
		asm volatile("");
		goto _11;
_8:
		{
			Bool t50;
			t50=Bool(0).get();
			Obj t51;
			c.f.fLine=37;
			if (g->Call(ctx,(PCV[]){t51.cv(),Ksuccess.cv(),t50.cv(),Klog.cv(),lout.cv()},4,1471)) goto _0;
			g->Check(ctx);
			Res<Obj>(outResult)=t51.get();
		}
_11:
		asm volatile("");
		goto _5;
_7:
		{
			Bool t52;
			t52=Bool(0).get();
			Obj t53;
			c.f.fLine=40;
			if (g->Call(ctx,(PCV[]){t53.cv(),Ksuccess.cv(),t52.cv(),Klog.cv(),lout.cv()},4,1471)) goto _0;
			g->Check(ctx);
			Res<Obj>(outResult)=t53.get();
		}
_5:
_4:
_0:
_1:
;
	}

}
extern int32_t vOK;
extern Txt K__SettingsUsed;
extern Txt KgetText;
extern Txt Klog;
extern Txt KplatformPath;
extern Txt Ksuccess;
extern unsigned char D_proc___Build_2EBuild[];
void proc___Build_2EBuild( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc___Build_2EBuild);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Txt lerrortext;
		new ( outResult) Obj();
		{
			Long t0;
			t0=inNbExplicitParam;
			if (0>=t0.get()) goto _2;
		}
		{
			Obj t2;
			c.f.fLine=3;
			if (g->Call(ctx,(PCV[]){t2.cv()},0,1470)) goto _0;
			if (g->SetMember(ctx,t2.cv(),K__SettingsUsed.cv(),Parm<Txt>(inParams,1).cv())) goto _0;
		}
		asm volatile("");
		goto _3;
_2:
		{
			Obj t3;
			c.f.fLine=5;
			if (g->Call(ctx,(PCV[]){t3.cv()},0,1470)) goto _0;
			Obj t4;
			if (g->Call(ctx,(PCV[]){t4.cv(),Long(20).cv()},1,1566)) goto _0;
			g->Check(ctx);
			Variant t5;
			if (g->Call(ctx,(PCV[]){t5.cv(),t4.cv(),KplatformPath.cv(),Long(11).cv()},3,1496)) goto _0;
			if (g->SetMember(ctx,t3.cv(),K__SettingsUsed.cv(),t5.cv())) goto _0;
		}
_3:
		{
			Obj t6;
			c.f.fLine=7;
			if (g->Call(ctx,(PCV[]){t6.cv()},0,1470)) goto _0;
			Variant t7;
			if (g->GetMember(ctx,t6.cv(),K__SettingsUsed.cv(),t7.cv())) goto _0;
			if (g->Call(ctx,(PCV[]){nullptr,t7.cv()},1,871)) goto _0;
			g->Check(ctx);
		}
		if (0!=Var<Long>(ctx,vOK).get()) goto _4;
		{
			Obj t9;
			c.f.fLine=11;
			if (g->Call(ctx,(PCV[]){t9.cv(),Long(14).cv()},1,1566)) goto _0;
			g->Check(ctx);
			Variant t10;
			if (g->Call(ctx,(PCV[]){t10.cv(),t9.cv(),KgetText.cv()},2,1498)) goto _0;
			Txt t11;
			if (!g->GetValue(ctx,(PCV[]){t11.cv(),t10.cv(),nullptr})) goto _0;
			lerrortext=t11.get();
		}
		{
			Bool t12;
			t12=Bool(0).get();
			Obj t13;
			c.f.fLine=12;
			if (g->Call(ctx,(PCV[]){t13.cv(),Ksuccess.cv(),t12.cv(),Klog.cv(),lerrortext.cv()},4,1471)) goto _0;
			g->Check(ctx);
			Res<Obj>(outResult)=t13.get();
		}
		asm volatile("");
		goto _5;
_4:
		{
			Bool t14;
			t14=Bool(1).get();
			Obj t15;
			c.f.fLine=14;
			if (g->Call(ctx,(PCV[]){t15.cv(),Ksuccess.cv(),t14.cv()},2,1471)) goto _0;
			g->Check(ctx);
			Res<Obj>(outResult)=t15.get();
		}
_5:
_0:
_1:
;
	}

}
extern Txt K;
extern Txt K_27;
extern Txt Klog;
extern Txt Ksuccess;
extern Txt kIQFbxxcSskE;
extern Txt km73JskBr7$Q;
extern Txt kyS9jW5DW0Kw;
extern unsigned char D_proc___Build_2EConvertImage[];
void proc___Build_2EConvertImage( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc___Build_2EConvertImage);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Txt lsource;
		Txt lcmd;
		Txt lerr;
		Txt lout;
		Txt lin;
		new ( outResult) Obj();
		c.f.fLine=3;
		{
			Long t0;
			if (g->Call(ctx,(PCV[]){t0.cv(),Parm<Txt>(inParams,2).cv()},1,476)) goto _0;
			g->Check(ctx);
			if (1!=t0.get()) goto _2;
		}
		c.f.fLine=4;
		if (g->Call(ctx,(PCV[]){nullptr,Parm<Txt>(inParams,2).cv()},1,159)) goto _0;
		g->Check(ctx);
_2:
		c.f.fLine=8;
		{
			Txt t2;
			if (g->Call(ctx,(PCV[]){t2.cv(),Parm<Txt>(inParams,1).cv()},1,1106)) goto _0;
			g->Check(ctx);
			Txt t3;
			g->AddString(kyS9jW5DW0Kw.get(),t2.get(),t3.get());
			Txt t4;
			g->AddString(t3.get(),kIQFbxxcSskE.get(),t4.get());
			Txt t5;
			if (g->Call(ctx,(PCV[]){t5.cv(),Parm<Txt>(inParams,2).cv()},1,1106)) goto _0;
			Txt t6;
			g->AddString(t4.get(),t5.get(),t6.get());
			g->AddString(t6.get(),K_27.get(),lcmd.get());
		}
		lin=K.get();
		lout=K.get();
		lerr=K.get();
		{
			Ref t8;
			t8.setLocalRef(ctx,lerr.cv());
			Ref t9;
			t9.setLocalRef(ctx,lout.cv());
			Ref t10;
			t10.setLocalRef(ctx,lin.cv());
			c.f.fLine=12;
			if (g->Call(ctx,(PCV[]){nullptr,lcmd.cv(),t10.cv(),t9.cv(),t8.cv()},4,811)) goto _0;
			g->Check(ctx);
		}
		{
			Bool t11;
			t11=g->CompareString(ctx,lerr.get(),K.get())!=0;
			if (!(t11.get())) goto _3;
		}
		{
			Txt t12;
			g->AddString(km73JskBr7$Q.get(),lout.get(),t12.get());
			Bool t13;
			t13=Bool(0).get();
			Obj t14;
			c.f.fLine=14;
			if (g->Call(ctx,(PCV[]){t14.cv(),Ksuccess.cv(),t13.cv(),Klog.cv(),t12.cv()},4,1471)) goto _0;
			g->Check(ctx);
			Res<Obj>(outResult)=t14.get();
		}
		asm volatile("");
		goto _4;
_3:
		{
			Bool t15;
			t15=Bool(1).get();
			Obj t16;
			c.f.fLine=16;
			if (g->Call(ctx,(PCV[]){t16.cv(),Ksuccess.cv(),t15.cv()},2,1471)) goto _0;
			g->Check(ctx);
			Res<Obj>(outResult)=t16.get();
		}
_4:
_0:
_1:
;
	}

}
extern unsigned char D_proc___Build_2ECompile[];
void proc___Build_2ECompile( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc___Build_2ECompile);
	if (!ctx->doingAbort && c.f.fLine==0) {
		new ( outResult) Obj();
		{
			Long t0;
			t0=inNbExplicitParam;
			if (0>=t0.get()) goto _2;
		}
		c.f.fLine=2;
		{
			Obj t2;
			if (g->Call(ctx,(PCV[]){t2.cv(),Parm<Obj>(inParams,1).cv()},1,1760)) goto _0;
			g->Check(ctx);
			Res<Obj>(outResult)=t2.get();
		}
		asm volatile("");
		goto _3;
_2:
		{
			Obj t3;
			c.f.fLine=4;
			if (g->Call(ctx,(PCV[]){t3.cv()},0,1760)) goto _0;
			g->Check(ctx);
			Res<Obj>(outResult)=t3.get();
		}
_3:
_0:
_1:
;
	}

}
extern Txt K;
extern Txt K__SettingsUsed;
extern Txt K__Source;
extern unsigned char D_proc___Build_3Aconstructor[];
void proc___Build_3Aconstructor( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc___Build_3Aconstructor);
	if (!ctx->doingAbort && c.f.fLine==0) {
		{
			Obj t0;
			c.f.fLine=1;
			if (g->Call(ctx,(PCV[]){t0.cv()},0,1470)) goto _0;
			if (g->SetMember(ctx,t0.cv(),K__SettingsUsed.cv(),K.cv())) goto _0;
		}
		{
			Obj t1;
			c.f.fLine=2;
			if (g->Call(ctx,(PCV[]){t1.cv()},0,1470)) goto _0;
			if (g->SetMember(ctx,t1.cv(),K__Source.cv(),K.cv())) goto _0;
		}
_0:
_1:
;
	}

}
