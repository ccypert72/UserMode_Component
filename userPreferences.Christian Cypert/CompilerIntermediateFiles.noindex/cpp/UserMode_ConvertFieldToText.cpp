extern Txt K;
extern Txt K_20;
extern unsigned char D_proc_USERMODE__CONVERTFIELDTOTEXT[];
void proc_USERMODE__CONVERTFIELDTOTEXT( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc_USERMODE__CONVERTFIELDTOTEXT);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Txt ltext;
		Bool lcontrolremove;
		Long lfieldtyp;
		Ptr lfieldptr;
		new ( outResult) Txt();
		c.f.fLine=19;
		lfieldptr=Parm<Ptr>(inParams,1).get();
		{
			Ref t0;
			c.f.fLine=21;
			if (!g->CastPointerToRef(ctx,5,(PCV[]){t0.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			Long t1;
			if (g->Call(ctx,(PCV[]){t1.cv(),t0.cv()},1,295)) goto _0;
			lfieldtyp=t1.get();
		}
		c.f.fLine=22;
		Res<Txt>(outResult)=K.get();
		lcontrolremove=Bool(1).get();
		{
			Long t2;
			t2=inNbExplicitParam;
			if (1>=t2.get()) goto _2;
		}
		c.f.fLine=26;
		lcontrolremove=Parm<Bool>(inParams,2).get();
_2:
		if (7==lfieldtyp.get()) goto _3;
		{
			Bool t5;
			t5=0==lfieldtyp.get();
			Bool t6;
			t6=2==lfieldtyp.get();
			if (!( t5.get()||t6.get())) goto _5;
		}
		{
			Txt t8;
			c.f.fLine=33;
			if (!g->GetValue(ctx,(PCV[]){t8.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			ltext=t8.get();
		}
		{
			Txt t9;
			c.f.fLine=34;
			if (g->Call(ctx,(PCV[]){t9.cv(),Long(13).cv()},1,90)) goto _0;
			Txt t10;
			if (g->Call(ctx,(PCV[]){t10.cv(),ltext.cv(),t9.cv(),K_20.cv()},3,233)) goto _0;
			ltext=t10.get();
		}
		{
			Txt t11;
			c.f.fLine=35;
			if (g->Call(ctx,(PCV[]){t11.cv(),Long(9).cv()},1,90)) goto _0;
			Txt t12;
			if (g->Call(ctx,(PCV[]){t12.cv(),ltext.cv(),t11.cv(),K_20.cv()},3,233)) goto _0;
			Res<Txt>(outResult)=t12.get();
		}
		asm volatile("");
		goto _4;
_5:
		{
			Bool t13;
			t13=8==lfieldtyp.get();
			Bool t14;
			t14=9==lfieldtyp.get();
			Bool t15;
			t15=t13.get()||t14.get();
			Bool t16;
			t16=1==lfieldtyp.get();
			if (!( t15.get()||t16.get())) goto _6;
		}
		{
			Variant t18;
			c.f.fLine=37;
			if (!g->GetValue(ctx,(PCV[]){t18.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			Txt t19;
			if (g->Call(ctx,(PCV[]){t19.cv(),t18.cv()},1,10)) goto _0;
			Res<Txt>(outResult)=t19.get();
		}
		asm volatile("");
		goto _4;
_6:
		if (4!=lfieldtyp.get()) goto _7;
		{
			Variant t21;
			c.f.fLine=39;
			if (!g->GetValue(ctx,(PCV[]){t21.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			Txt t22;
			if (g->Call(ctx,(PCV[]){t22.cv(),t21.cv(),Long(7).cv()},2,10)) goto _0;
			Res<Txt>(outResult)=t22.get();
		}
		asm volatile("");
		goto _4;
_7:
		if (11!=lfieldtyp.get()) goto _8;
		{
			Variant t24;
			c.f.fLine=41;
			if (!g->GetValue(ctx,(PCV[]){t24.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			Txt t25;
			if (g->Call(ctx,(PCV[]){t25.cv(),t24.cv(),Long(2).cv()},2,10)) goto _0;
			Res<Txt>(outResult)=t25.get();
		}
		asm volatile("");
		goto _4;
_8:
		if (6!=lfieldtyp.get()) goto _9;
		{
			Variant t27;
			c.f.fLine=43;
			if (!g->GetValue(ctx,(PCV[]){t27.cv(),lfieldptr.cv(),(PCV)-1,nullptr})) goto _0;
			Num t28;
			if (g->Call(ctx,(PCV[]){t28.cv(),t27.cv()},1,11)) goto _0;
			Txt t29;
			if (g->Call(ctx,(PCV[]){t29.cv(),t28.cv()},1,10)) goto _0;
			Res<Txt>(outResult)=t29.get();
		}
		asm volatile("");
		goto _4;
_9:
_4:
_3:
_0:
_1:
;
	}

}
