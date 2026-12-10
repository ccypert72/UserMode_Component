extern Txt KBuild;
extern Txt KBuild_20IMG_2E_2E_2E;
extern Txt KBuild_2E_2E_2E;
extern Txt KCompile;
extern Txt KCompile_2E_2E_2E;
extern Txt KConvertImage;
extern Txt KCreateImage;
extern Txt KNotarize;
extern Txt KStaple;
extern Txt KZip;
extern Txt KZip_2E_2E_2E;
extern Txt K_2Edmg;
extern Txt K_2Ezip;
extern Txt K_40_3A;
extern Txt K__Build;
extern Txt KgetSourcePath;
extern Txt Kname;
extern Txt Knew;
extern Txt Kparent;
extern Txt KplatformPath;
extern Txt Ksuccess;
extern Txt Ktmp_2Edmg;
extern Txt k3WURuJCzuHo;
extern Txt k4ye3rUgEswA;
extern Txt kNizuXQME0oc;
extern unsigned char D_proc_____BUILDCOMPONENT[];
void proc_____BUILDCOMPONENT( Asm4d_globals *glob, tProcessGlobals *ctx, int32_t inNbExplicitParam, int32_t inNbParam, PCV inParams[], CV *outResult)
{
	CallChain c(ctx,D_proc_____BUILDCOMPONENT);
	if (!ctx->doingAbort && c.f.fLine==0) {
		Txt lfinalimgpath;
		Txt ltempimgpath;
		Obj lsourcefile;
		Txt lsourcepath;
		Txt ltargetpath;
		Obj lerror;
		Long lprogress;
		Obj lbuilder;
		{
			Bool t0;
			c.f.fLine=48;
			if (g->Call(ctx,(PCV[]){t0.cv()},0,1573)) goto _0;
			if (!(t0.get())) goto _2;
		}
		c.f.fLine=49;
		if (g->Call(ctx,(PCV[]){nullptr,k3WURuJCzuHo.cv()},1,41)) goto _0;
		g->Check(ctx);
		asm volatile("");
		goto _0;
_2:
		{
			Obj t1;
			c.f.fLine=55;
			if (g->Call(ctx,(PCV[]){t1.cv()},0,1710)) goto _0;
			Variant t2;
			if (g->Call(ctx,(PCV[]){t2.cv(),t1.cv(),K__Build.cv(),Long(56).cv()},3,1496)) goto _0;
			g->Check(ctx);
			Variant t3;
			if (g->Call(ctx,(PCV[]){t3.cv(),t2.cv(),Knew.cv()},2,1498)) goto _0;
			Obj t4;
			if (!g->GetValue(ctx,(PCV[]){t4.cv(),t3.cv(),nullptr})) goto _0;
			lbuilder=t4.get();
		}
		{
			Bool t6;
			t6=Bool(0).get();
			Long t7;
			c.f.fLine=58;
			if (g->CallComponent(glob,ctx,5,0,0,1,(PCV[]){t7.cv(),t6.cv()})) goto _0;
			lprogress=t7.get();
		}
		{
			Bool t9;
			t9=Bool(0).get();
			Txt t10;
			t10=KCompile_2E_2E_2E.get();
			Long t11;
			t11=lprogress.get();
			c.f.fLine=59;
			if (g->CallComponent(glob,ctx,5,1,2,3,(PCV[]){nullptr,t11.cv(),t10.cv(),t9.cv()})) goto _0;
		}
		{
			Variant t12;
			c.f.fLine=62;
			if (g->Call(ctx,(PCV[]){t12.cv(),lbuilder.cv(),KCompile.cv()},2,1498)) goto _0;
			g->Check(ctx);
			Obj t13;
			if (!g->GetValue(ctx,(PCV[]){t13.cv(),t12.cv(),nullptr})) goto _0;
			lerror=t13.get();
		}
		{
			Variant t14;
			c.f.fLine=63;
			if (g->GetMember(ctx,lerror.cv(),Ksuccess.cv(),t14.cv())) goto _0;
			Bool t15;
			if (g->OperationOnAny(ctx,6,t14.cv(),Bool(1).cv(),t15.cv())) goto _0;
			if (!(t15.get())) goto _3;
		}
		{
			Bool t17;
			t17=Bool(0).get();
			Txt t18;
			t18=KBuild_2E_2E_2E.get();
			Long t19;
			t19=lprogress.get();
			c.f.fLine=64;
			if (g->CallComponent(glob,ctx,5,1,2,3,(PCV[]){nullptr,t19.cv(),t18.cv(),t17.cv()})) goto _0;
		}
		{
			Variant t20;
			c.f.fLine=65;
			if (g->Call(ctx,(PCV[]){t20.cv(),lbuilder.cv(),KBuild.cv()},2,1498)) goto _0;
			g->Check(ctx);
			Obj t21;
			if (!g->GetValue(ctx,(PCV[]){t21.cv(),t20.cv(),nullptr})) goto _0;
			lerror=t21.get();
		}
_3:
		{
			Variant t22;
			c.f.fLine=68;
			if (g->GetMember(ctx,lerror.cv(),Ksuccess.cv(),t22.cv())) goto _0;
			Bool t23;
			if (g->OperationOnAny(ctx,6,t22.cv(),Bool(1).cv(),t23.cv())) goto _0;
			if (!(t23.get())) goto _4;
		}
		{
			Variant t24;
			c.f.fLine=69;
			if (g->Call(ctx,(PCV[]){t24.cv(),lbuilder.cv(),KgetSourcePath.cv()},2,1498)) goto _0;
			g->Check(ctx);
			Txt t25;
			if (!g->GetValue(ctx,(PCV[]){t25.cv(),t24.cv(),nullptr})) goto _0;
			lsourcepath=t25.get();
		}
		{
			Bool t26;
			t26=g->CompareString(ctx,lsourcepath.get(),K_40_3A.get())==0;
			if (!(t26.get())) goto _5;
		}
		{
			Long t27;
			t27=lsourcepath.get().fLength;
			Long t28;
			t28=t27.get()-1;
			Txt t29;
			c.f.fLine=71;
			if (g->Call(ctx,(PCV[]){t29.cv(),lsourcepath.cv(),Long(1).cv(),t28.cv()},3,12)) goto _0;
			lsourcepath=t29.get();
		}
_5:
		{
			Obj t30;
			c.f.fLine=73;
			if (g->Call(ctx,(PCV[]){t30.cv(),lsourcepath.cv(),Long(1).cv()},2,1566)) goto _0;
			g->Check(ctx);
			lsourcefile=t30.get();
		}
_4:
		{
			Variant t31;
			c.f.fLine=77;
			if (g->GetMember(ctx,lerror.cv(),Ksuccess.cv(),t31.cv())) goto _0;
			Bool t32;
			if (g->OperationOnAny(ctx,6,t31.cv(),Bool(1).cv(),t32.cv())) goto _0;
			if (!(t32.get())) goto _6;
		}
		{
			Bool t34;
			t34=Bool(0).get();
			Txt t35;
			t35=KZip_2E_2E_2E.get();
			Long t36;
			t36=lprogress.get();
			c.f.fLine=78;
			if (g->CallComponent(glob,ctx,5,1,2,3,(PCV[]){nullptr,t36.cv(),t35.cv(),t34.cv()})) goto _0;
		}
		{
			Variant t37;
			c.f.fLine=79;
			if (g->Call(ctx,(PCV[]){t37.cv(),lsourcefile.cv(),Kparent.cv(),Long(56).cv()},3,1496)) goto _0;
			g->Check(ctx);
			Variant t38;
			if (g->Call(ctx,(PCV[]){t38.cv(),t37.cv(),Kparent.cv(),Long(56).cv()},3,1496)) goto _0;
			Variant t39;
			if (g->Call(ctx,(PCV[]){t39.cv(),t38.cv(),KplatformPath.cv(),Long(11).cv()},3,1496)) goto _0;
			Variant t40;
			if (g->Call(ctx,(PCV[]){t40.cv(),lsourcefile.cv(),Kname.cv(),Long(11).cv()},3,1496)) goto _0;
			Variant t41;
			if (g->OperationOnAny(ctx,0,t39.cv(),t40.cv(),t41.cv())) goto _0;
			Variant t42;
			if (g->OperationOnAny(ctx,0,t41.cv(),K_2Ezip.cv(),t42.cv())) goto _0;
			Txt t43;
			if (!g->GetValue(ctx,(PCV[]){t43.cv(),t42.cv(),nullptr})) goto _0;
			ltargetpath=t43.get();
		}
		{
			Variant t44;
			c.f.fLine=80;
			if (g->Call(ctx,(PCV[]){t44.cv(),lbuilder.cv(),KZip.cv(),lsourcepath.cv(),ltargetpath.cv()},4,1498)) goto _0;
			g->Check(ctx);
			Obj t45;
			if (!g->GetValue(ctx,(PCV[]){t45.cv(),t44.cv(),nullptr})) goto _0;
			lerror=t45.get();
		}
_6:
		{
			Variant t46;
			c.f.fLine=84;
			if (g->GetMember(ctx,lerror.cv(),Ksuccess.cv(),t46.cv())) goto _0;
			Bool t47;
			if (g->OperationOnAny(ctx,6,t46.cv(),Bool(1).cv(),t47.cv())) goto _0;
			if (!(t47.get())) goto _7;
		}
		{
			Bool t49;
			t49=Bool(0).get();
			Txt t50;
			t50=kNizuXQME0oc.get();
			Long t51;
			t51=lprogress.get();
			c.f.fLine=85;
			if (g->CallComponent(glob,ctx,5,1,2,3,(PCV[]){nullptr,t51.cv(),t50.cv(),t49.cv()})) goto _0;
		}
		{
			Variant t52;
			c.f.fLine=86;
			if (g->Call(ctx,(PCV[]){t52.cv(),lbuilder.cv(),KNotarize.cv(),ltargetpath.cv()},3,1498)) goto _0;
			g->Check(ctx);
			Obj t53;
			if (!g->GetValue(ctx,(PCV[]){t53.cv(),t52.cv(),nullptr})) goto _0;
			lerror=t53.get();
		}
_7:
		if (!(Bool(0).get())) goto _8;
		{
			Variant t54;
			c.f.fLine=90;
			if (g->GetMember(ctx,lerror.cv(),Ksuccess.cv(),t54.cv())) goto _0;
			Bool t55;
			if (g->OperationOnAny(ctx,6,t54.cv(),Bool(1).cv(),t55.cv())) goto _0;
			if (!(t55.get())) goto _9;
		}
		{
			Bool t57;
			t57=Bool(0).get();
			Txt t58;
			t58=KBuild_20IMG_2E_2E_2E.get();
			Long t59;
			t59=lprogress.get();
			c.f.fLine=91;
			if (g->CallComponent(glob,ctx,5,1,2,3,(PCV[]){nullptr,t59.cv(),t58.cv(),t57.cv()})) goto _0;
		}
		{
			Variant t60;
			c.f.fLine=92;
			if (g->Call(ctx,(PCV[]){t60.cv(),lsourcefile.cv(),Kparent.cv(),Long(56).cv()},3,1496)) goto _0;
			g->Check(ctx);
			Variant t61;
			if (g->Call(ctx,(PCV[]){t61.cv(),t60.cv(),Kparent.cv(),Long(56).cv()},3,1496)) goto _0;
			Variant t62;
			if (g->Call(ctx,(PCV[]){t62.cv(),t61.cv(),KplatformPath.cv(),Long(11).cv()},3,1496)) goto _0;
			Variant t63;
			if (g->OperationOnAny(ctx,0,t62.cv(),Ktmp_2Edmg.cv(),t63.cv())) goto _0;
			Txt t64;
			if (!g->GetValue(ctx,(PCV[]){t64.cv(),t63.cv(),nullptr})) goto _0;
			ltempimgpath=t64.get();
		}
		{
			Variant t65;
			c.f.fLine=93;
			if (g->Call(ctx,(PCV[]){t65.cv(),lsourcefile.cv(),Kname.cv(),Long(11).cv()},3,1496)) goto _0;
			g->Check(ctx);
			Variant t66;
			if (g->Call(ctx,(PCV[]){t66.cv(),lbuilder.cv(),KCreateImage.cv(),lsourcepath.cv(),ltempimgpath.cv(),t65.cv()},5,1498)) goto _0;
			Obj t67;
			if (!g->GetValue(ctx,(PCV[]){t67.cv(),t66.cv(),nullptr})) goto _0;
			lerror=t67.get();
		}
_9:
		{
			Variant t68;
			c.f.fLine=96;
			if (g->GetMember(ctx,lerror.cv(),Ksuccess.cv(),t68.cv())) goto _0;
			Bool t69;
			if (g->OperationOnAny(ctx,6,t68.cv(),Bool(1).cv(),t69.cv())) goto _0;
			if (!(t69.get())) goto _10;
		}
		{
			Bool t71;
			t71=Bool(0).get();
			Txt t72;
			t72=k4ye3rUgEswA.get();
			Long t73;
			t73=lprogress.get();
			c.f.fLine=97;
			if (g->CallComponent(glob,ctx,5,1,2,3,(PCV[]){nullptr,t73.cv(),t72.cv(),t71.cv()})) goto _0;
		}
		{
			Variant t74;
			c.f.fLine=98;
			if (g->Call(ctx,(PCV[]){t74.cv(),lbuilder.cv(),KNotarize.cv(),ltempimgpath.cv()},3,1498)) goto _0;
			g->Check(ctx);
			Obj t75;
			if (!g->GetValue(ctx,(PCV[]){t75.cv(),t74.cv(),nullptr})) goto _0;
			lerror=t75.get();
		}
_10:
		{
			Variant t76;
			c.f.fLine=101;
			if (g->GetMember(ctx,lerror.cv(),Ksuccess.cv(),t76.cv())) goto _0;
			Bool t77;
			if (g->OperationOnAny(ctx,6,t76.cv(),Bool(1).cv(),t77.cv())) goto _0;
			if (!(t77.get())) goto _11;
		}
		{
			Variant t78;
			c.f.fLine=102;
			if (g->Call(ctx,(PCV[]){t78.cv(),lbuilder.cv(),KStaple.cv(),ltempimgpath.cv()},3,1498)) goto _0;
			g->Check(ctx);
			Obj t79;
			if (!g->GetValue(ctx,(PCV[]){t79.cv(),t78.cv(),nullptr})) goto _0;
			lerror=t79.get();
		}
_11:
		{
			Variant t80;
			c.f.fLine=105;
			if (g->GetMember(ctx,lerror.cv(),Ksuccess.cv(),t80.cv())) goto _0;
			Bool t81;
			if (g->OperationOnAny(ctx,6,t80.cv(),Bool(1).cv(),t81.cv())) goto _0;
			if (!(t81.get())) goto _12;
		}
		{
			Variant t82;
			c.f.fLine=106;
			if (g->Call(ctx,(PCV[]){t82.cv(),lsourcefile.cv(),Kparent.cv(),Long(56).cv()},3,1496)) goto _0;
			g->Check(ctx);
			Variant t83;
			if (g->Call(ctx,(PCV[]){t83.cv(),t82.cv(),Kparent.cv(),Long(56).cv()},3,1496)) goto _0;
			Variant t84;
			if (g->Call(ctx,(PCV[]){t84.cv(),t83.cv(),KplatformPath.cv(),Long(11).cv()},3,1496)) goto _0;
			Variant t85;
			if (g->Call(ctx,(PCV[]){t85.cv(),lsourcefile.cv(),Kname.cv(),Long(11).cv()},3,1496)) goto _0;
			Variant t86;
			if (g->OperationOnAny(ctx,0,t84.cv(),t85.cv(),t86.cv())) goto _0;
			Variant t87;
			if (g->OperationOnAny(ctx,0,t86.cv(),K_2Edmg.cv(),t87.cv())) goto _0;
			Txt t88;
			if (!g->GetValue(ctx,(PCV[]){t88.cv(),t87.cv(),nullptr})) goto _0;
			lfinalimgpath=t88.get();
		}
		{
			Variant t89;
			c.f.fLine=107;
			if (g->Call(ctx,(PCV[]){t89.cv(),lbuilder.cv(),KConvertImage.cv(),ltempimgpath.cv(),lfinalimgpath.cv()},4,1498)) goto _0;
			g->Check(ctx);
			Obj t90;
			if (!g->GetValue(ctx,(PCV[]){t90.cv(),t89.cv(),nullptr})) goto _0;
			lerror=t90.get();
		}
		{
			Variant t91;
			c.f.fLine=108;
			if (g->GetMember(ctx,lerror.cv(),Ksuccess.cv(),t91.cv())) goto _0;
			Bool t92;
			if (g->OperationOnAny(ctx,6,t91.cv(),Bool(1).cv(),t92.cv())) goto _0;
			if (!(t92.get())) goto _13;
		}
		c.f.fLine=109;
		if (g->Call(ctx,(PCV[]){nullptr,ltempimgpath.cv()},1,159)) goto _0;
		g->Check(ctx);
_13:
_12:
_8:
		{
			Long t93;
			t93=lprogress.get();
			c.f.fLine=114;
			if (g->CallComponent(glob,ctx,5,2,1,1,(PCV[]){nullptr,t93.cv()})) goto _0;
		}
		{
			Variant t94;
			c.f.fLine=117;
			if (g->GetMember(ctx,lerror.cv(),Ksuccess.cv(),t94.cv())) goto _0;
			Bool t95;
			if (g->OperationOnAny(ctx,6,t94.cv(),Bool(0).cv(),t95.cv())) goto _0;
			if (!(t95.get())) goto _14;
		}
		{
			Txt t96;
			c.f.fLine=118;
			if (g->Call(ctx,(PCV[]){t96.cv(),lerror.cv(),Ref((d4_enums::optyp)3).cv()},2,1217)) goto _0;
			g->Check(ctx);
			if (g->Call(ctx,(PCV[]){nullptr,t96.cv()},1,41)) goto _0;
		}
		{
			Txt t97;
			c.f.fLine=119;
			if (g->Call(ctx,(PCV[]){t97.cv(),lerror.cv(),Ref((d4_enums::optyp)3).cv()},2,1217)) goto _0;
			g->Check(ctx);
			if (g->Call(ctx,(PCV[]){nullptr,t97.cv()},1,523)) goto _0;
		}
_14:
_0:
_1:
;
	}

}
