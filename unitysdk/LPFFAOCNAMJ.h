#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPODJEKEIMK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/CHOPCFHPEAC.h"
#include "unitysdk/DDLPDPCDJFN.h"
#include "unitysdk/ECGMAMJPOBE.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/GNOOMMCNMIJ.h"
#include "unitysdk/HBMAOFNCMDH.h"
#include "unitysdk/MEPCLABEJOI.h"
#include "unitysdk/MOMGEOGJOAN.h"
#include "unitysdk/MoleMole/Config/Spline_WayPoint.h"
#include "unitysdk/MoleMole/BubbleGraphStruct.h"
#include "unitysdk/MoleMole/BubbleSpeakerPair.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class IPLJNFJLGMP;
class JIDMEAOLLLO;
class KGIPMPKJMBJ;
class NFBMNOCEDGK;
class PIEEPLKMLPP;
namespace MoleMole { class BubbleGroupPlayGraphContent; }
namespace MoleMole::Config { class InputEnableInfo; }
namespace MoleMole::FlowCanvas::Nodes { class LDSetInLevelStateGroup_StateGroupKeyValue; }
namespace SimpleJSON { class JSONData; }
namespace SimpleJSON { class JSONNode; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections { class IDictionary; }
namespace System::Collections { class IList; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LPFFAOCNAMJ_ADIKFCHNLDI_OFFSET UNITYSDK_OFFSET(0x15A52740)
#define LPFFAOCNAMJ_AOPKFHADKIP_OFFSET UNITYSDK_OFFSET(0x15A3DD80)
#define LPFFAOCNAMJ_BPGCMPPDMOJ_OFFSET UNITYSDK_OFFSET(0x15A4E310)
#define LPFFAOCNAMJ_CCBNHOPOLGH_OFFSET UNITYSDK_OFFSET(0x15A3F610)
#define LPFFAOCNAMJ_CELJAKADJKF_OFFSET UNITYSDK_OFFSET(0x15A4C7B0)
#define LPFFAOCNAMJ_DENPHALELJF_OFFSET UNITYSDK_OFFSET(0x15A49540)
#define LPFFAOCNAMJ_DKPKDKAKKDH_1_OFFSET UNITYSDK_OFFSET(0x15A4C280)
#define LPFFAOCNAMJ_DLLOIBCIKIO_OFFSET UNITYSDK_OFFSET(0x15A43D70)
#define LPFFAOCNAMJ_DMHONKHBJBL_OFFSET UNITYSDK_OFFSET(0x15A46C50)
#define LPFFAOCNAMJ_EAHHGOMCGJA_OFFSET UNITYSDK_OFFSET(0x15A4BDC0)
#define LPFFAOCNAMJ_EFBOKCDPJBN_OFFSET UNITYSDK_OFFSET(0x15A509F0)
#define LPFFAOCNAMJ_EOAJOMOPCJF_OFFSET UNITYSDK_OFFSET(0x15A43E30)
#define LPFFAOCNAMJ_FAGGKCHNDIH_OFFSET UNITYSDK_OFFSET(0x15A46360)
#define LPFFAOCNAMJ_FAPMDIPFKPM_1_OFFSET UNITYSDK_OFFSET(0x15A510B0)
#define LPFFAOCNAMJ_FAPMDIPFKPM_OFFSET UNITYSDK_OFFSET(0x15A51000)
#define LPFFAOCNAMJ_FOJILDKPGMI_OFFSET UNITYSDK_OFFSET(0x15A51400)
#define LPFFAOCNAMJ_FPFBIPNGIII_OFFSET UNITYSDK_OFFSET(0x15A4B360)
#define LPFFAOCNAMJ_IACCMHGPFLB_OFFSET UNITYSDK_OFFSET(0x15A46EE0)
#define LPFFAOCNAMJ_KBNMPPMLGCG_OFFSET UNITYSDK_OFFSET(0x15A454A0)
#define LPFFAOCNAMJ_LDHIONEJJIM_OFFSET UNITYSDK_OFFSET(0x15A407B0)
#define LPFFAOCNAMJ_MDMDEIANEKB_OFFSET UNITYSDK_OFFSET(0x15A47670)
#define LPFFAOCNAMJ_MIJEKNMFDLA_OFFSET UNITYSDK_OFFSET(0x15A51DC0)
#define LPFFAOCNAMJ_OHDFBFPGMJK_10_OFFSET UNITYSDK_OFFSET(0x15A48D80)
#define LPFFAOCNAMJ_OHDFBFPGMJK_11_OFFSET UNITYSDK_OFFSET(0x15A48DF0)
#define LPFFAOCNAMJ_OHDFBFPGMJK_12_OFFSET UNITYSDK_OFFSET(0x15A45940)
#define LPFFAOCNAMJ_OHDFBFPGMJK_13_OFFSET UNITYSDK_OFFSET(0x15A493F0)
#define LPFFAOCNAMJ_OHDFBFPGMJK_14_OFFSET UNITYSDK_OFFSET(0x15A494D0)
#define LPFFAOCNAMJ_OHDFBFPGMJK_15_OFFSET UNITYSDK_OFFSET(0x15A459A0)
#define LPFFAOCNAMJ_OHDFBFPGMJK_16_OFFSET UNITYSDK_OFFSET(0x15A4ADE0)
#define LPFFAOCNAMJ_OHDFBFPGMJK_17_OFFSET UNITYSDK_OFFSET(0x15A4AE40)
#define LPFFAOCNAMJ_OHDFBFPGMJK_18_OFFSET UNITYSDK_OFFSET(0x15A406C0)
#define LPFFAOCNAMJ_OHDFBFPGMJK_19_OFFSET UNITYSDK_OFFSET(0x15A4A080)
#define LPFFAOCNAMJ_OHDFBFPGMJK_1_OFFSET UNITYSDK_OFFSET(0x15A43790)
#define LPFFAOCNAMJ_OHDFBFPGMJK_20_OFFSET UNITYSDK_OFFSET(0x15A458E0)
#define LPFFAOCNAMJ_OHDFBFPGMJK_21_OFFSET UNITYSDK_OFFSET(0x15A45820)
#define LPFFAOCNAMJ_OHDFBFPGMJK_22_OFFSET UNITYSDK_OFFSET(0x15A45A70)
#define LPFFAOCNAMJ_OHDFBFPGMJK_23_OFFSET UNITYSDK_OFFSET(0x15A4DFC0)
#define LPFFAOCNAMJ_OHDFBFPGMJK_24_OFFSET UNITYSDK_OFFSET(0x15A49DC0)
#define LPFFAOCNAMJ_OHDFBFPGMJK_25_OFFSET UNITYSDK_OFFSET(0x15A45AD0)
#define LPFFAOCNAMJ_OHDFBFPGMJK_26_OFFSET UNITYSDK_OFFSET(0x15A4A680)
#define LPFFAOCNAMJ_OHDFBFPGMJK_27_OFFSET UNITYSDK_OFFSET(0x15A45880)
#define LPFFAOCNAMJ_OHDFBFPGMJK_28_OFFSET UNITYSDK_OFFSET(0x15A4E240)
#define LPFFAOCNAMJ_OHDFBFPGMJK_29_OFFSET UNITYSDK_OFFSET(0x15A4E2B0)
#define LPFFAOCNAMJ_OHDFBFPGMJK_2_OFFSET UNITYSDK_OFFSET(0x15A44E50)
#define LPFFAOCNAMJ_OHDFBFPGMJK_30_OFFSET UNITYSDK_OFFSET(0x15A4A390)
#define LPFFAOCNAMJ_OHDFBFPGMJK_31_OFFSET UNITYSDK_OFFSET(0x15A40660)
#define LPFFAOCNAMJ_OHDFBFPGMJK_32_OFFSET UNITYSDK_OFFSET(0x15A4A550)
#define LPFFAOCNAMJ_OHDFBFPGMJK_33_OFFSET UNITYSDK_OFFSET(0x15A517C0)
#define LPFFAOCNAMJ_OHDFBFPGMJK_34_OFFSET UNITYSDK_OFFSET(0x15A45A10)
#define LPFFAOCNAMJ_OHDFBFPGMJK_35_OFFSET UNITYSDK_OFFSET(0x15A46250)
#define LPFFAOCNAMJ_OHDFBFPGMJK_36_OFFSET UNITYSDK_OFFSET(0x15A4E1D0)
#define LPFFAOCNAMJ_OHDFBFPGMJK_37_OFFSET UNITYSDK_OFFSET(0x15A49E60)
#define LPFFAOCNAMJ_OHDFBFPGMJK_38_OFFSET UNITYSDK_OFFSET(0x15A52230)
#define LPFFAOCNAMJ_OHDFBFPGMJK_3_OFFSET UNITYSDK_OFFSET(0x15A46730)
#define LPFFAOCNAMJ_OHDFBFPGMJK_4_OFFSET UNITYSDK_OFFSET(0x15A46970)
#define LPFFAOCNAMJ_OHDFBFPGMJK_5_OFFSET UNITYSDK_OFFSET(0x15A47590)
#define LPFFAOCNAMJ_OHDFBFPGMJK_6_OFFSET UNITYSDK_OFFSET(0x15A47600)
#define LPFFAOCNAMJ_OHDFBFPGMJK_7_OFFSET UNITYSDK_OFFSET(0x15A48350)
#define LPFFAOCNAMJ_OHDFBFPGMJK_8_OFFSET UNITYSDK_OFFSET(0x15A484B0)
#define LPFFAOCNAMJ_OHDFBFPGMJK_9_OFFSET UNITYSDK_OFFSET(0x15A48D00)
#define LPFFAOCNAMJ_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x15A40440)
#define LPFFAOCNAMJ_PEALMBKFFAL_10_OFFSET UNITYSDK_OFFSET(0x15A42660)
#define LPFFAOCNAMJ_PEALMBKFFAL_11_OFFSET UNITYSDK_OFFSET(0x15A4A7F0)
#define LPFFAOCNAMJ_PEALMBKFFAL_12_OFFSET UNITYSDK_OFFSET(0x15A4AAB0)
#define LPFFAOCNAMJ_PEALMBKFFAL_13_OFFSET UNITYSDK_OFFSET(0x15A4AC40)
#define LPFFAOCNAMJ_PEALMBKFFAL_14_OFFSET UNITYSDK_OFFSET(0x15A431F0)
#define LPFFAOCNAMJ_PEALMBKFFAL_15_OFFSET UNITYSDK_OFFSET(0x15A4B030)
#define LPFFAOCNAMJ_PEALMBKFFAL_16_OFFSET UNITYSDK_OFFSET(0x15A4B1D0)
#define LPFFAOCNAMJ_PEALMBKFFAL_17_OFFSET UNITYSDK_OFFSET(0x15A4BC20)
#define LPFFAOCNAMJ_PEALMBKFFAL_18_OFFSET UNITYSDK_OFFSET(0x15A42B10)
#define LPFFAOCNAMJ_PEALMBKFFAL_19_OFFSET UNITYSDK_OFFSET(0x15A4BE20)
#define LPFFAOCNAMJ_PEALMBKFFAL_1_OFFSET UNITYSDK_OFFSET(0x15A3FE40)
#define LPFFAOCNAMJ_PEALMBKFFAL_20_OFFSET UNITYSDK_OFFSET(0x15A486F0)
#define LPFFAOCNAMJ_PEALMBKFFAL_21_OFFSET UNITYSDK_OFFSET(0x15A46AB0)
#define LPFFAOCNAMJ_PEALMBKFFAL_22_OFFSET UNITYSDK_OFFSET(0x15A4D190)
#define LPFFAOCNAMJ_PEALMBKFFAL_23_OFFSET UNITYSDK_OFFSET(0x15A410C0)
#define LPFFAOCNAMJ_PEALMBKFFAL_24_OFFSET UNITYSDK_OFFSET(0x15A445C0)
#define LPFFAOCNAMJ_PEALMBKFFAL_25_OFFSET UNITYSDK_OFFSET(0x15A41AD0)
#define LPFFAOCNAMJ_PEALMBKFFAL_26_OFFSET UNITYSDK_OFFSET(0x15A42E60)
#define LPFFAOCNAMJ_PEALMBKFFAL_27_OFFSET UNITYSDK_OFFSET(0x15A4E030)
#define LPFFAOCNAMJ_PEALMBKFFAL_28_OFFSET UNITYSDK_OFFSET(0x15A4E520)
#define LPFFAOCNAMJ_PEALMBKFFAL_29_OFFSET UNITYSDK_OFFSET(0x15A4F220)
#define LPFFAOCNAMJ_PEALMBKFFAL_2_OFFSET UNITYSDK_OFFSET(0x15A442C0)
#define LPFFAOCNAMJ_PEALMBKFFAL_30_OFFSET UNITYSDK_OFFSET(0x15A4F3C0)
#define LPFFAOCNAMJ_PEALMBKFFAL_31_OFFSET UNITYSDK_OFFSET(0x15A43430)
#define LPFFAOCNAMJ_PEALMBKFFAL_32_OFFSET UNITYSDK_OFFSET(0x15A4D8A0)
#define LPFFAOCNAMJ_PEALMBKFFAL_33_OFFSET UNITYSDK_OFFSET(0x15A4FC50)
#define LPFFAOCNAMJ_PEALMBKFFAL_34_OFFSET UNITYSDK_OFFSET(0x15A4FDF0)
#define LPFFAOCNAMJ_PEALMBKFFAL_35_OFFSET UNITYSDK_OFFSET(0x15A50E60)
#define LPFFAOCNAMJ_PEALMBKFFAL_36_OFFSET UNITYSDK_OFFSET(0x15A4DD00)
#define LPFFAOCNAMJ_PEALMBKFFAL_37_OFFSET UNITYSDK_OFFSET(0x15A42300)
#define LPFFAOCNAMJ_PEALMBKFFAL_38_OFFSET UNITYSDK_OFFSET(0x15A4DB70)
#define LPFFAOCNAMJ_PEALMBKFFAL_39_OFFSET UNITYSDK_OFFSET(0x15A4D710)
#define LPFFAOCNAMJ_PEALMBKFFAL_3_OFFSET UNITYSDK_OFFSET(0x15A44460)
#define LPFFAOCNAMJ_PEALMBKFFAL_40_OFFSET UNITYSDK_OFFSET(0x15A3FCA0)
#define LPFFAOCNAMJ_PEALMBKFFAL_41_OFFSET UNITYSDK_OFFSET(0x15A4D580)
#define LPFFAOCNAMJ_PEALMBKFFAL_42_OFFSET UNITYSDK_OFFSET(0x15A52410)
#define LPFFAOCNAMJ_PEALMBKFFAL_4_OFFSET UNITYSDK_OFFSET(0x15A41780)
#define LPFFAOCNAMJ_PEALMBKFFAL_5_OFFSET UNITYSDK_OFFSET(0x15A47D50)
#define LPFFAOCNAMJ_PEALMBKFFAL_6_OFFSET UNITYSDK_OFFSET(0x15A48680)
#define LPFFAOCNAMJ_PEALMBKFFAL_7_OFFSET UNITYSDK_OFFSET(0x15A41530)
#define LPFFAOCNAMJ_PEALMBKFFAL_8_OFFSET UNITYSDK_OFFSET(0x15A48B60)
#define LPFFAOCNAMJ_PEALMBKFFAL_9_OFFSET UNITYSDK_OFFSET(0x15A48D70)
#define LPFFAOCNAMJ_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x15A3F720)
#define LPFFAOCNAMJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x15A3DAE0)
#define LPFFAOCNAMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15A3F710)

inline static constexpr unsigned int LPFFAOCNAMJ_TypeDefinitionIndex = 85351;

class LPFFAOCNAMJ : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::String*>** StaticGet_PABFDNIEDLG()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LPFFAOCNAMJ_TypeDefinitionIndex)->GetStaticField(0x3B400);
	}
	static ::SimpleJSON::JSONData** StaticGet_PLMGOHCIDKD()
	{
		return (::SimpleJSON::JSONData**)Il2CppClass::FromTypeDefinitionIndex(LPFFAOCNAMJ_TypeDefinitionIndex)->GetStaticField(0x3B408);
	}
	static ::System::Collections::Generic::Dictionary_2<::FPODJEKEIMK, ::System::Func_2<::IPLJNFJLGMP*, ::SimpleJSON::JSONNode*>*>** StaticGet_ICDPDBKPBEC()
	{
		return (::System::Collections::Generic::Dictionary_2<::FPODJEKEIMK, ::System::Func_2<::IPLJNFJLGMP*, ::SimpleJSON::JSONNode*>*>**)Il2CppClass::FromTypeDefinitionIndex(LPFFAOCNAMJ_TypeDefinitionIndex)->GetStaticField(0x3B410);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_2<::IPLJNFJLGMP*, ::SimpleJSON::JSONNode*>*>** StaticGet_CPDPPOBCNDK()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_2<::IPLJNFJLGMP*, ::SimpleJSON::JSONNode*>*>**)Il2CppClass::FromTypeDefinitionIndex(LPFFAOCNAMJ_TypeDefinitionIndex)->GetStaticField(0x3B418);
	}
	// static const ::System::String* GFKGFDPJBPI; // 0x0
	// static const ::System::String* AGKOONOFAEF; // 0x0
	// static const ::System::String* GINGDPIEAHG; // 0x0
	// static const ::System::String* DJDAGFLNHKK; // 0x0
	// static const ::System::String* FOLBAHLHMAG; // 0x0
	// static const ::System::String* KIIHKOENFJD; // 0x0
	// static const ::System::String* ABDDOFKEJBN; // 0x0
	// static const ::System::String* JALFPIMPJNB; // 0x0
	// static const ::System::String* ADDAEFEMNGB; // 0x0
	// static const ::System::String* AMCAIIJOBJL; // 0x0
	// static const ::System::String* KDCNLPMHCLO; // 0x0
	// static const ::System::String* GMILJEKBDLK; // 0x0
	// static const ::System::String* LBKHAIJLFON; // 0x0
	// static const ::System::String* LOCIMMAAODD; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPFFAOCNAMJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ__CTOR_OFFSET))(this);
	}

	static ::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE, ::GNOOMMCNMIJ& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::GNOOMMCNMIJ&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_1(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Collections::Generic::List_1<::System::Int32>*& EFLDMFCPIEJ)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::Collections::Generic::List_1<::System::Int32>*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_1_OFFSET))(HJONGEBNAHE, EFLDMFCPIEJ);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK(::MoleMole::Config::Spline_WayPoint BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::MoleMole::Config::Spline_WayPoint))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_OFFSET))(BNAKFKHPKDO);
	}

	static ::System::Boolean LDHIONEJJIM(::BMEEHJMEJHI& JJBDHCABOFN, ::SimpleJSON::JSONNode* HJONGEBNAHE, ::IPLJNFJLGMP*& BGEPCCKCCHL)
	{
		return ((::System::Boolean(*)(::BMEEHJMEJHI&, ::SimpleJSON::JSONNode*, ::IPLJNFJLGMP*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_LDHIONEJJIM_OFFSET))(JJBDHCABOFN, HJONGEBNAHE, BGEPCCKCCHL);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_1(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_1_OFFSET))(BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_2(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Boolean& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::Boolean&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_2_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_3(::BMEEHJMEJHI& JFHKIJOKBOI, ::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Collections::IList*& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::BMEEHJMEJHI&, ::SimpleJSON::JSONNode*, ::System::Collections::IList*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_3_OFFSET))(JFHKIJOKBOI, HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_2(::System::Object* HNCJDLDAJNM)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Object*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_2_OFFSET))(HNCJDLDAJNM);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_3(::GNOOMMCNMIJ BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::GNOOMMCNMIJ))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_3_OFFSET))(BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_4(::JIDMEAOLLLO* DFAEJKIBHIJ)
	{
		return ((::SimpleJSON::JSONNode*(*)(::JIDMEAOLLLO*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_4_OFFSET))(DFAEJKIBHIJ);
	}

	static ::System::Boolean PEALMBKFFAL_4(::SimpleJSON::JSONNode* HJONGEBNAHE, ::MoleMole::BubbleSpeakerPair& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::MoleMole::BubbleSpeakerPair&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_4_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* DMHONKHBJBL(::System::String* DCOPHCMGHDL, ::System::Collections::Generic::List_1<::System::Int32>* EFLDMFCPIEJ)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::String*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_DMHONKHBJBL_OFFSET))(DCOPHCMGHDL, EFLDMFCPIEJ);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_5(::System::Collections::Generic::List_1<::System::Int32>* BNAKFKHPKDO, ::System::Boolean OOLDGFPIKPG)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Collections::Generic::List_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_5_OFFSET))(BNAKFKHPKDO, OOLDGFPIKPG);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_6(::System::Collections::Generic::List_1<::System::Int64>* BNAKFKHPKDO, ::System::Boolean OOLDGFPIKPG)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Collections::Generic::List_1<::System::Int64>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_6_OFFSET))(BNAKFKHPKDO, OOLDGFPIKPG);
	}

	static ::IPLJNFJLGMP* MDMDEIANEKB(::BMEEHJMEJHI JJBDHCABOFN, ::System::Object* HNCJDLDAJNM)
	{
		return ((::IPLJNFJLGMP*(*)(::BMEEHJMEJHI, ::System::Object*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_MDMDEIANEKB_OFFSET))(JJBDHCABOFN, HNCJDLDAJNM);
	}

	static ::System::Boolean PEALMBKFFAL_5(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Collections::Generic::List_1<::System::Int64>*& EFLDMFCPIEJ)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::Collections::Generic::List_1<::System::Int64>*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_5_OFFSET))(HJONGEBNAHE, EFLDMFCPIEJ);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_7(::ECGMAMJPOBE BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::ECGMAMJPOBE))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_7_OFFSET))(BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_8(::MoleMole::BubbleGraphStruct BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::MoleMole::BubbleGraphStruct))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_8_OFFSET))(BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_6(::SimpleJSON::JSONNode* HJONGEBNAHE, ::MoleMole::EntityHandle& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_6_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_7(::SimpleJSON::JSONNode* HJONGEBNAHE, ::MoleMole::BubbleGroupPlayGraphContent*& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::MoleMole::BubbleGroupPlayGraphContent*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_7_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_8(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::UInt64& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::UInt64&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_8_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_9(::System::Collections::Generic::List_1<::System::Single>* BNAKFKHPKDO, ::System::Boolean OOLDGFPIKPG)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Collections::Generic::List_1<::System::Single>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_9_OFFSET))(BNAKFKHPKDO, OOLDGFPIKPG);
	}

	static ::System::Boolean PEALMBKFFAL_9(::SimpleJSON::JSONNode* HJONGEBNAHE, ::Foundation::ViewObject::ViewObjectHandle& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::Foundation::ViewObject::ViewObjectHandle&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_9_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_10(::System::Collections::Generic::List_1<::System::String*>* BNAKFKHPKDO, ::System::Boolean OOLDGFPIKPG)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_10_OFFSET))(BNAKFKHPKDO, OOLDGFPIKPG);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_11(::BMEEHJMEJHI JJBDHCABOFN, ::IPLJNFJLGMP* BGEPCCKCCHL)
	{
		return ((::SimpleJSON::JSONNode*(*)(::BMEEHJMEJHI, ::IPLJNFJLGMP*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_11_OFFSET))(JJBDHCABOFN, BGEPCCKCCHL);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_12(::UnityEngine::Vector2 BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_12_OFFSET))(BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_13(::HBMAOFNCMDH BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::HBMAOFNCMDH))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_13_OFFSET))(BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_10(::SimpleJSON::JSONNode* HJONGEBNAHE, ::MoleMole::Config::InputEnableInfo*& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::MoleMole::Config::InputEnableInfo*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_10_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_14(::System::Collections::Generic::List_1<::System::Boolean>* BNAKFKHPKDO, ::System::Boolean OOLDGFPIKPG)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Collections::Generic::List_1<::System::Boolean>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_14_OFFSET))(BNAKFKHPKDO, OOLDGFPIKPG);
	}

	static ::MEPCLABEJOI DENPHALELJF(::System::String* GIPBLOPJDAK, ::IPLJNFJLGMP* BGEPCCKCCHL)
	{
		return ((::MEPCLABEJOI(*)(::System::String*, ::IPLJNFJLGMP*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_DENPHALELJF_OFFSET))(GIPBLOPJDAK, BGEPCCKCCHL);
	}

	static ::SimpleJSON::JSONNode* FAGGKCHNDIH(::System::Object* HNCJDLDAJNM)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Object*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_FAGGKCHNDIH_OFFSET))(HNCJDLDAJNM);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_15(::UnityEngine::Vector3 BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_15_OFFSET))(BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_11(::SimpleJSON::JSONNode* HJONGEBNAHE, ::BMEEHJMEJHI& EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::BMEEHJMEJHI&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_11_OFFSET))(HJONGEBNAHE, EDLHIBBHHIK);
	}

	static ::System::Boolean PEALMBKFFAL_12(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Collections::Generic::List_1<::System::Boolean>*& EFLDMFCPIEJ)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::Collections::Generic::List_1<::System::Boolean>*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_12_OFFSET))(HJONGEBNAHE, EFLDMFCPIEJ);
	}

	static ::System::Boolean PEALMBKFFAL_13(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Single& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::Single&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_13_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_16(::System::SByte BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::SByte))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_16_OFFSET))(BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_14(::SimpleJSON::JSONNode* HJONGEBNAHE, ::HBMAOFNCMDH& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::HBMAOFNCMDH&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_14_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_17(::System::Collections::Generic::List_1<::DDLPDPCDJFN>* LHOPCPDNONA)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Collections::Generic::List_1<::DDLPDPCDJFN>*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_17_OFFSET))(LHOPCPDNONA);
	}

	static ::System::Boolean KBNMPPMLGCG(::System::Object* HNKPIJBBEMN, ::System::Int32& LCBDMJGJDCG, ::System::Type* PGOHKEAPOIF)
	{
		return ((::System::Boolean(*)(::System::Object*, ::System::Int32&, ::System::Type*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_KBNMPPMLGCG_OFFSET))(HNKPIJBBEMN, LCBDMJGJDCG, PGOHKEAPOIF);
	}

	static ::System::Boolean PEALMBKFFAL_15(::SimpleJSON::JSONNode* HJONGEBNAHE, ::UnityEngine::Vector3& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_15_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_16(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& EFLDMFCPIEJ)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_16_OFFSET))(HJONGEBNAHE, EFLDMFCPIEJ);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_18(::System::String* BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::String*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_18_OFFSET))(BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* FPFBIPNGIII(::System::Collections::IList* EFLDMFCPIEJ, ::System::Boolean OOLDGFPIKPG)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Collections::IList*, ::System::Boolean))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_FPFBIPNGIII_OFFSET))(EFLDMFCPIEJ, OOLDGFPIKPG);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_19(::KGIPMPKJMBJ* BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::KGIPMPKJMBJ*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_19_OFFSET))(BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_17(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::UInt32& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::UInt32&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_17_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_18(::SimpleJSON::JSONNode* HJONGEBNAHE, ::MoleMole::Config::Spline_WayPoint& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::MoleMole::Config::Spline_WayPoint&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_18_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* EAHHGOMCGJA(::System::Collections::IList* BNAKFKHPKDO, ::System::Boolean OOLDGFPIKPG)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Collections::IList*, ::System::Boolean))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_EAHHGOMCGJA_OFFSET))(BNAKFKHPKDO, OOLDGFPIKPG);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_20(::System::Double BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Double))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_20_OFFSET))(BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_19(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Collections::Generic::List_1<::MoleMole::BubbleSpeakerPair>*& EFLDMFCPIEJ)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::Collections::Generic::List_1<::MoleMole::BubbleSpeakerPair>*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_19_OFFSET))(HJONGEBNAHE, EFLDMFCPIEJ);
	}

	static ::System::Boolean PEALMBKFFAL_20(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Collections::Generic::List_1<::MoleMole::BubbleGraphStruct>*& EFLDMFCPIEJ)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::Collections::Generic::List_1<::MoleMole::BubbleGraphStruct>*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_20_OFFSET))(HJONGEBNAHE, EFLDMFCPIEJ);
	}

	static ::System::Boolean DKPKDKAKKDH_1(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Type* PGOHKEAPOIF, ::System::Object*& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::Type*, ::System::Object*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_DKPKDKAKKDH_1_OFFSET))(HJONGEBNAHE, PGOHKEAPOIF, ONFHHJELJBN);
	}

	static ::System::Void CCBNHOPOLGH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_CCBNHOPOLGH_OFFSET))();
	}

	static ::System::String* EOAJOMOPCJF(::System::Object* HNCJDLDAJNM)
	{
		return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_EOAJOMOPCJF_OFFSET))(HNCJDLDAJNM);
	}

	static ::System::Boolean PEALMBKFFAL_21(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::String*& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::String*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_21_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_21(::System::Boolean BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_21_OFFSET))(BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_22(::System::Int64 BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Int64))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_22_OFFSET))(BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_22(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Collections::Generic::List_1<::System::Object*>*& EFLDMFCPIEJ)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::Collections::Generic::List_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_22_OFFSET))(HJONGEBNAHE, EFLDMFCPIEJ);
	}

	static ::System::Boolean PEALMBKFFAL_23(::SimpleJSON::JSONNode* HJONGEBNAHE, ::MoleMole::BubbleGraphStruct& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::MoleMole::BubbleGraphStruct&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_23_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_24(::System::String* ACJNDKJNKPF, ::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Collections::IList*& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::System::String*, ::SimpleJSON::JSONNode*, ::System::Collections::IList*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_24_OFFSET))(ACJNDKJNKPF, HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_25(::SimpleJSON::JSONNode* HJONGEBNAHE, ::KGIPMPKJMBJ*& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::KGIPMPKJMBJ*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_25_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_23(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* BNAKFKHPKDO, ::System::Boolean OOLDGFPIKPG)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_23_OFFSET))(BNAKFKHPKDO, OOLDGFPIKPG);
	}

	static ::System::Boolean PEALMBKFFAL_26(::SimpleJSON::JSONNode* HJONGEBNAHE, ::MoleMole::FlowCanvas::Nodes::LDSetInLevelStateGroup_StateGroupKeyValue*& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::MoleMole::FlowCanvas::Nodes::LDSetInLevelStateGroup_StateGroupKeyValue*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_26_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_24(::MoleMole::BubbleGroupPlayGraphContent* BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::MoleMole::BubbleGroupPlayGraphContent*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_24_OFFSET))(BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_27(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Int64& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::Int64&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_27_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_25(::System::Collections::IList* EFLDMFCPIEJ)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Collections::IList*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_25_OFFSET))(EFLDMFCPIEJ);
	}

	static ::SimpleJSON::JSONNode* BPGCMPPDMOJ(::System::String* FIKEOPCCIEO, ::System::Int32 GFJLGFFGMDN)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_BPGCMPPDMOJ_OFFSET))(FIKEOPCCIEO, GFJLGFFGMDN);
	}

	static ::System::Boolean PEALMBKFFAL_28(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_28_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_29(::SimpleJSON::JSONNode* HJONGEBNAHE, ::UnityEngine::Vector2& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_29_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_30(::System::String* GIPBLOPJDAK, ::SimpleJSON::JSONNode* HJONGEBNAHE, ::MEPCLABEJOI& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::System::String*, ::SimpleJSON::JSONNode*, ::MEPCLABEJOI&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_30_OFFSET))(GIPBLOPJDAK, HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_26(::MOMGEOGJOAN BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::MOMGEOGJOAN))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_26_OFFSET))(BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_27(::System::Single BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Single))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_27_OFFSET))(BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_31(::SimpleJSON::JSONNode* HJONGEBNAHE, ::MOMGEOGJOAN& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::MOMGEOGJOAN&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_31_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_32(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Collections::Generic::List_1<::System::String*>*& EFLDMFCPIEJ)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::Collections::Generic::List_1<::System::String*>*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_32_OFFSET))(HJONGEBNAHE, EFLDMFCPIEJ);
	}

	static ::System::Boolean PEALMBKFFAL_33(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Double& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::Double&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_33_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_34(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_34_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_28(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* BNAKFKHPKDO, ::System::Boolean OOLDGFPIKPG)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_28_OFFSET))(BNAKFKHPKDO, OOLDGFPIKPG);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_29(::System::Collections::Generic::List_1<::System::Object*>* BNAKFKHPKDO, ::System::Boolean OOLDGFPIKPG)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Collections::Generic::List_1<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_29_OFFSET))(BNAKFKHPKDO, OOLDGFPIKPG);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_30(::MoleMole::Config::InputEnableInfo* BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::MoleMole::Config::InputEnableInfo*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_30_OFFSET))(BNAKFKHPKDO);
	}

	static ::PIEEPLKMLPP* EFBOKCDPJBN(::System::String* GIPBLOPJDAK)
	{
		return ((::PIEEPLKMLPP*(*)(::System::String*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_EFBOKCDPJBN_OFFSET))(GIPBLOPJDAK);
	}

	static ::System::Boolean PEALMBKFFAL_35(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::SByte& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::SByte&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_35_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_36(::BMEEHJMEJHI& KEAHLFIAGDE, ::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Collections::Generic::List_1<::System::Object*>*& EFLDMFCPIEJ)
	{
		return ((::System::Boolean(*)(::BMEEHJMEJHI&, ::SimpleJSON::JSONNode*, ::System::Collections::Generic::List_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_36_OFFSET))(KEAHLFIAGDE, HJONGEBNAHE, EFLDMFCPIEJ);
	}

	static ::System::Boolean FAPMDIPFKPM(::BMEEHJMEJHI& JJBDHCABOFN, ::SimpleJSON::JSONNode* HJONGEBNAHE, ::IPLJNFJLGMP*& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::BMEEHJMEJHI&, ::SimpleJSON::JSONNode*, ::IPLJNFJLGMP*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_FAPMDIPFKPM_OFFSET))(JJBDHCABOFN, HJONGEBNAHE, ONFHHJELJBN);
	}

	static ::System::Void CELJAKADJKF(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_2<::IPLJNFJLGMP*, ::SimpleJSON::JSONNode*>*>* MOMMGEMIPEH)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_2<::IPLJNFJLGMP*, ::SimpleJSON::JSONNode*>*>*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_CELJAKADJKF_OFFSET))(MOMMGEMIPEH);
	}

	static ::System::Collections::Generic::List_1<::System::Object*>* FOJILDKPGMI(::System::Collections::IList* EFLDMFCPIEJ)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::System::Collections::IList*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_FOJILDKPGMI_OFFSET))(EFLDMFCPIEJ);
	}

	static ::System::Boolean PEALMBKFFAL_37(::SimpleJSON::JSONNode* HJONGEBNAHE, ::ECGMAMJPOBE& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::ECGMAMJPOBE&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_37_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_31(::System::Int32 BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Int32))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_31_OFFSET))(BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_32(::MoleMole::FlowCanvas::Nodes::LDSetInLevelStateGroup_StateGroupKeyValue* BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::MoleMole::FlowCanvas::Nodes::LDSetInLevelStateGroup_StateGroupKeyValue*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_32_OFFSET))(BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_33(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_33_OFFSET))(BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_34(::System::UInt64 BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_34_OFFSET))(BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* DLLOIBCIKIO(::SimpleJSON::JSONNode* NGHFCFLBBNN, ::System::Object* HNCJDLDAJNM)
	{
		return ((::SimpleJSON::JSONNode*(*)(::SimpleJSON::JSONNode*, ::System::Object*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_DLLOIBCIKIO_OFFSET))(NGHFCFLBBNN, HNCJDLDAJNM);
	}

	static ::System::Void AOPKFHADKIP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_AOPKFHADKIP_OFFSET))();
	}

	static ::System::Boolean PEALMBKFFAL_38(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*& EFLDMFCPIEJ)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_38_OFFSET))(HJONGEBNAHE, EFLDMFCPIEJ);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_35(::System::Collections::IDictionary* PCAHINLOHOL)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Collections::IDictionary*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_35_OFFSET))(PCAHINLOHOL);
	}

	static ::System::Boolean PEALMBKFFAL_39(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Collections::Generic::List_1<::System::Double>*& EFLDMFCPIEJ)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::Collections::Generic::List_1<::System::Double>*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_39_OFFSET))(HJONGEBNAHE, EFLDMFCPIEJ);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_36(::System::Collections::Generic::List_1<::System::Double>* BNAKFKHPKDO, ::System::Boolean OOLDGFPIKPG)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Collections::Generic::List_1<::System::Double>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_36_OFFSET))(BNAKFKHPKDO, OOLDGFPIKPG);
	}

	static ::SimpleJSON::JSONNode* IACCMHGPFLB(::System::Type* INACLAKAIMI, ::System::Int32 GFJLGFFGMDN)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Type*, ::System::Int32))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_IACCMHGPFLB_OFFSET))(INACLAKAIMI, GFJLGFFGMDN);
	}

	static ::System::Boolean PEALMBKFFAL_40(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Int32& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::Int32&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_40_OFFSET))(HJONGEBNAHE, BNAKFKHPKDO);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_37(::MoleMole::BubbleSpeakerPair BNAKFKHPKDO)
	{
		return ((::SimpleJSON::JSONNode*(*)(::MoleMole::BubbleSpeakerPair))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_37_OFFSET))(BNAKFKHPKDO);
	}

	static ::System::Boolean PEALMBKFFAL_41(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Collections::Generic::List_1<::System::Single>*& EFLDMFCPIEJ)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::System::Collections::Generic::List_1<::System::Single>*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_41_OFFSET))(HJONGEBNAHE, EFLDMFCPIEJ);
	}

	static ::NFBMNOCEDGK* MIJEKNMFDLA(::System::String* GIPBLOPJDAK)
	{
		return ((::NFBMNOCEDGK*(*)(::System::String*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_MIJEKNMFDLA_OFFSET))(GIPBLOPJDAK);
	}

	static ::SimpleJSON::JSONNode* OHDFBFPGMJK_38(::System::Collections::Generic::List_1<::CHOPCFHPEAC>* OKGNNJIJHOJ)
	{
		return ((::SimpleJSON::JSONNode*(*)(::System::Collections::Generic::List_1<::CHOPCFHPEAC>*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_OHDFBFPGMJK_38_OFFSET))(OKGNNJIJHOJ);
	}

	static ::System::Boolean FAPMDIPFKPM_1(::System::String* DCOPHCMGHDL, ::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Collections::Generic::List_1<::System::Int32>*& EFLDMFCPIEJ)
	{
		return ((::System::Boolean(*)(::System::String*, ::SimpleJSON::JSONNode*, ::System::Collections::Generic::List_1<::System::Int32>*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_FAPMDIPFKPM_1_OFFSET))(DCOPHCMGHDL, HJONGEBNAHE, EFLDMFCPIEJ);
	}

	static ::System::Boolean PEALMBKFFAL_42(::SimpleJSON::JSONNode* LDJPDJNPMOC, ::BMEEHJMEJHI GIPBLOPJDAK, ::JIDMEAOLLLO*& BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::SimpleJSON::JSONNode*, ::BMEEHJMEJHI, ::JIDMEAOLLLO*&))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_PEALMBKFFAL_42_OFFSET))(LDJPDJNPMOC, GIPBLOPJDAK, BNAKFKHPKDO);
	}

	static ::IPLJNFJLGMP* ADIKFCHNLDI(::BMEEHJMEJHI JJBDHCABOFN, ::System::Object* HNCJDLDAJNM)
	{
		return ((::IPLJNFJLGMP*(*)(::BMEEHJMEJHI, ::System::Object*))((::PBYTE)hIl2Cpp + LPFFAOCNAMJ_ADIKFCHNLDI_OFFSET))(JJBDHCABOFN, HNCJDLDAJNM);
	}
};
