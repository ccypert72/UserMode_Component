#include "$asm4d.h"
#include "cp4drt_shared.h"
#include "legacy_language_types.h"
Txt K;
Txt KBuild;
Txt KBuild_20IMG_2E_2E_2E;
Txt KBuild_2E_2E_2E;
Txt KCompile;
Txt KCompile_2E_2E_2E;
Txt KComponents;
Txt KConvertImage;
Txt KCreateImage;
Txt KDelete;
Txt KExecute;
Txt KExport;
Txt KField;
Txt KFieldcontent;
Txt KFieldname;
Txt KHeader;
Txt KImport;
Txt KListBox;
Txt KListBoxDetail;
Txt KListbox;
Txt KLockedSet;
Txt KModify;
Txt KNew;
Txt KNotarize;
Txt KShow;
Txt KStaple;
Txt KStaple_20error_20;
Txt KUserMode;
Txt KUserMode_20Locked;
Txt KUserMode__Code;
Txt KUserMode__memory;
Txt KUserSet;
Txt KZip;
Txt KZip_20error_20;
Txt KZip_2E_2E_2E;
Txt K_0A_2D_2D_3E;
Txt K_20;
Txt K_20_20id_3A_20;
Txt K_20_28;
Txt K_241;
Txt K_242;
Txt K_24myset;
Txt K_27;
Txt K_29;
Txt K_2Edmg;
Txt K_2Ezip;
Txt K_2F;
Txt K_3A_3A_40;
Txt K_3A_40;
Txt K_3C_21_2D_2D_234DCode_0A;
Txt K_40;
Txt K_40_3A;
Txt K__Build;
Txt K__SettingsUsed;
Txt K__Source;
Txt K__UC__field;
Txt K__UC__table;
Txt K__UC__type;
Txt KalternateButton;
Txt Kblob;
Txt Kboolean;
Txt Kdate;
Txt Kevent;
Txt Kfolders;
Txt KgetSourcePath;
Txt KgetText;
Txt Kid;
Txt Kinteger;
Txt Kinvalid;
Txt Klabel;
Txt Klength;
Txt Klog;
Txt Kms;
Txt Kname;
Txt Knew;
Txt Kobject;
Txt Kparent;
Txt Kpicture;
Txt KplatformPath;
Txt Kreal;
Txt Kreason;
Txt Kreport;
Txt Ksuccess;
Txt Ktarget;
Txt Ktest;
Txt Ktext;
Txt Ktime;
Txt Ktmp_2Edmg;
Txt Kuserset;
Txt Kvalue;
Txt KvalueType;
Txt k$uQNC8EZMf4;
Txt k3WURuJCzuHo;
Txt k4ye3rUgEswA;
Txt k53gEoSeKzNg;
Txt k6hsnhKAzKIM;
Txt kAJZKwESbGyw;
Txt kAiF6vPqeY7c;
Txt kAvUkOlFW4yA;
Txt kDJJ_2si5MnQ;
Txt kHNA78pY07zQ;
Txt kIQFbxxcSskE;
Txt kIQywe8vIzZc;
Txt kLgV27s6CJo4;
Txt kM9lBn9q3JZU;
Txt kMJ2NJLJUVBQ;
Txt kNizuXQME0oc;
Txt kP9FAXFMRsgo;
Txt kQYwv9SLD1Xs;
Txt kSxzfHXvAdEk;
Txt kUGJOLMHqqf8;
Txt kWdxJ66WeHHE;
Txt kWh01Mfiu4YA;
Txt kYkeem5kLbik;
Txt kZ6wYs6j7clM;
Txt kZFH5x1AmB3Y;
Txt kZrx8i6U6Ees;
Txt k_OlhOKv5OKo;
Txt kacHwigC_lXQ;
Txt ke5zj5zwQw9E;
Txt keP9lT5_anW8;
Txt khjp9Gydhetw;
Txt kiQDt80HBmhE;
Txt km73JskBr7$Q;
Txt knXInLoiz$WM;
Txt konWonCHkX4I;
Txt ktDWuOnBjoGE;
Txt kumvjifPzI7Q;
Txt kxuky_8RWxQo;
Txt kyS9jW5DW0Kw;
Txt kz10lSDi46E0;

struct Txt_info { Txt *t; const char16_t *s; size_t n;};
static const Txt_info constants[]=
{
	{&K,nullptr,0},
	{&KBuild,u"Build",5},
	{&KBuild_20IMG_2E_2E_2E,u"Build IMG...",12},
	{&KBuild_2E_2E_2E,u"Build...",8},
	{&KCompile,u"Compile",7},
	{&KCompile_2E_2E_2E,u"Compile...",10},
	{&KComponents,u"Components",10},
	{&KConvertImage,u"ConvertImage",12},
	{&KCreateImage,u"CreateImage",11},
	{&KDelete,u"Delete",6},
	{&KExecute,u"Execute",7},
	{&KExport,u"Export",6},
	{&KField,u"Field",5},
	{&KFieldcontent,u"Fieldcontent",12},
	{&KFieldname,u"Fieldname",9},
	{&KHeader,u"Header",6},
	{&KImport,u"Import",6},
	{&KListBox,u"ListBox",7},
	{&KListBoxDetail,u"ListBoxDetail",13},
	{&KListbox,u"Listbox",7},
	{&KLockedSet,u"LockedSet",9},
	{&KModify,u"Modify",6},
	{&KNew,u"New",3},
	{&KNotarize,u"Notarize",8},
	{&KShow,u"Show",4},
	{&KStaple,u"Staple",6},
	{&KStaple_20error_20,u"Staple error ",13},
	{&KUserMode,u"UserMode",8},
	{&KUserMode_20Locked,u"UserMode Locked",15},
	{&KUserMode__Code,u"UserMode_Code",13},
	{&KUserMode__memory,u"UserMode_memory",15},
	{&KUserSet,u"UserSet",7},
	{&KZip,u"Zip",3},
	{&KZip_20error_20,u"Zip error ",10},
	{&KZip_2E_2E_2E,u"Zip...",6},
	{&K_0A_2D_2D_3E,u"\xa-->",4},
	{&K_20,u" ",1},
	{&K_20_20id_3A_20,u"  id: ",6},
	{&K_20_28,u" (",2},
	{&K_241,u"$1",2},
	{&K_242,u"$2",2},
	{&K_24myset,u"$myset",6},
	{&K_27,u"'",1},
	{&K_29,u")",1},
	{&K_2Edmg,u".dmg",4},
	{&K_2Ezip,u".zip",4},
	{&K_2F,u"/",1},
	{&K_3A_3A_40,u"::@",3},
	{&K_3A_40,u":@",2},
	{&K_3C_21_2D_2D_234DCode_0A,u"<!--#4DCode\xa",12},
	{&K_40,u"@",1},
	{&K_40_3A,u"@:",2},
	{&K__Build,u"_Build",6},
	{&K__SettingsUsed,u"_SettingsUsed",13},
	{&K__Source,u"_Source",7},
	{&K__UC__field,u"_UC_field",9},
	{&K__UC__table,u"_UC_table",9},
	{&K__UC__type,u"_UC_type",8},
	{&KalternateButton,u"alternateButton",15},
	{&Kblob,u"blob",4},
	{&Kboolean,u"boolean",7},
	{&Kdate,u"date",4},
	{&Kevent,u"event",5},
	{&Kfolders,u"folders",7},
	{&KgetSourcePath,u"getSourcePath",13},
	{&KgetText,u"getText",7},
	{&Kid,u"id",2},
	{&Kinteger,u"integer",7},
	{&Kinvalid,u"invalid",7},
	{&Klabel,u"label",5},
	{&Klength,u"length",6},
	{&Klog,u"log",3},
	{&Kms,u"ms",2},
	{&Kname,u"name",4},
	{&Knew,u"new",3},
	{&Kobject,u"object",6},
	{&Kparent,u"parent",6},
	{&Kpicture,u"picture",7},
	{&KplatformPath,u"platformPath",12},
	{&Kreal,u"real",4},
	{&Kreason,u"reason",6},
	{&Kreport,u"report",6},
	{&Ksuccess,u"success",7},
	{&Ktarget,u"target",6},
	{&Ktest,u"test",4},
	{&Ktext,u"text",4},
	{&Ktime,u"time",4},
	{&Ktmp_2Edmg,u"tmp.dmg",7},
	{&Kuserset,u"userset",7},
	{&Kvalue,u"value",5},
	{&KvalueType,u"valueType",9},
	{&k$uQNC8EZMf4,u"variablePictureEntry",20},
	{&k3WURuJCzuHo,u"It is only possible on Mac to create a signed/notarized .img file, so we stop here",82},
	{&k4ye3rUgEswA,u"Notarize dmg and wait for Apple's approval...",45},
	{&k53gEoSeKzNg,u"UserMode_ListboxPro",19},
	{&k6hsnhKAzKIM,u"' -fs HFS+ -srcfolder '",23},
	{&kAJZKwESbGyw,u"/Preferences4D/BuildApp/BuildMacDestFolder",42},
	{&kAiF6vPqeY7c,u"xcrun notarytool log ",21},
	{&kAvUkOlFW4yA,u" --keychain-profile \x22notarytool\x22 ",33},
	{&kDJJ_2si5MnQ,u"UserMode_DeleteButton",21},
	{&kHNA78pY07zQ,u"xcrun stapler staple '",22},
	{&kIQFbxxcSskE,u"' -format UDZO -o '",19},
	{&kIQywe8vIzZc,u"UserMode_ExecuteButton",22},
	{&kLgV27s6CJo4,u"zip file path must not be empty",31},
	{&kM9lBn9q3JZU,u"/usr/bin/ditto -c -k --keepParent --norsrc --noextatt ",54},
	{&kMJ2NJLJUVBQ,u"CreateImage error ",18},
	{&kNizuXQME0oc,u"Notarize zip and wait for Apple's approval...",45},
	{&kP9FAXFMRsgo,u"source or target path empty",27},
	{&kQYwv9SLD1Xs,u"@  status: Invalid@",19},
	{&kSxzfHXvAdEk,u"UserMode EditPicture",20},
	{&kUGJOLMHqqf8,u"UserMode_ListboxEvent",21},
	{&kWdxJ66WeHHE,u"xcrun notarytool submit ",24},
	{&kWh01Mfiu4YA,u"UserMode EditBlob",17},
	{&kYkeem5kLbik,u"notarizing log.json",19},
	{&kZ6wYs6j7clM,u"@Current status: Accepted@",26},
	{&kZFH5x1AmB3Y,u"UserMode_NewButton",18},
	{&kZrx8i6U6Ees,u"' -ov -volname '",16},
	{&k_OlhOKv5OKo,u"hdiutil create '",16},
	{&kacHwigC_lXQ,u"variableTextEntry",17},
	{&ke5zj5zwQw9E,u"UserMode_Listbox",16},
	{&keP9lT5_anW8,u"UserMode WindowTitle",20},
	{&khjp9Gydhetw,u"UserMode DeleteAlert",20},
	{&kiQDt80HBmhE,u"UserSet_OldSelection",20},
	{&km73JskBr7$Q,u"ConvertImage error ",19},
	{&knXInLoiz$WM,u"UserMode ReportPopup",20},
	{&konWonCHkX4I,u"UserMode_ReportButton",21},
	{&ktDWuOnBjoGE,u"UserMode ExecutePopup",21},
	{&kumvjifPzI7Q,u"UserMode EditObject",19},
	{&kxuky_8RWxQo,u" --keychain-profile notarytool --wait",37},
	{&kyS9jW5DW0Kw,u"hdiutil convert '",17},
	{&kz10lSDi46E0,u"@  status: Accepted@",20},
	{nullptr,nullptr,0}
};

void InitConstants()
{
	for( const Txt_info *i = constants ; i->t != nullptr; ++i)
		g->AssignUniChars(i->t->cv(),i->s,i->n);
}

void DeInitConstants()
{
	for( const Txt_info *i = constants ; i->t != nullptr; ++i)
		i->t->setNull();
}
