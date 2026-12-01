#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAINBBCOOIN.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/Share/ENotificationBadgeType.h"
#include "unitysdk/Foundation/AssetPath.h"

class FBHGBBPGIDE;
class JEEPJBGINFC;
class LMFCMMCLHCM;
namespace Foundation { template <typename T> class ObjectPool_1; }
namespace System { class String; }
namespace System { template <typename T> class WeakReference_1; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::Events { class UnityAction; }
namespace UnityEngine::Events { template <typename T> class UnityAction_1; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }

#define EBCLJGKEICM_APAJNHCDALG_OFFSET UNITYSDK_OFFSET(0x12F04D20)
#define EBCLJGKEICM_BDCPIIPFNML_1_OFFSET UNITYSDK_OFFSET(0x12F03F40)
#define EBCLJGKEICM_BDCPIIPFNML_OFFSET UNITYSDK_OFFSET(0x12EFFF40)
#define EBCLJGKEICM_BFDGNAEEKMP_OFFSET UNITYSDK_OFFSET(0x12F039F0)
#define EBCLJGKEICM_BGGJDIOMGFC_OFFSET UNITYSDK_OFFSET(0x12F02100)
#define EBCLJGKEICM_BIMEAINOINE_OFFSET UNITYSDK_OFFSET(0x12F04EB0)
#define EBCLJGKEICM_BPLDEPNBKCB_OFFSET UNITYSDK_OFFSET(0x12F049F0)
#define EBCLJGKEICM_BPLMJEOIKPC_OFFSET UNITYSDK_OFFSET(0x12F05090)
#define EBCLJGKEICM_CCDCICGPKIE_OFFSET UNITYSDK_OFFSET(0x12F000F0)
#define EBCLJGKEICM_CLEAN_OFFSET UNITYSDK_OFFSET(0x12EFF620)
#define EBCLJGKEICM_DACENOMCALM_OFFSET UNITYSDK_OFFSET(0x12F02BA0)
#define EBCLJGKEICM_DDPJBAFIOPJ_OFFSET UNITYSDK_OFFSET(0x12F054D0)
#define EBCLJGKEICM_DLHOFLDOELO_OFFSET UNITYSDK_OFFSET(0x12F04AA0)
#define EBCLJGKEICM_DNPJBBKMFOC_OFFSET UNITYSDK_OFFSET(0x12EFFD90)
#define EBCLJGKEICM_DODFEJAKKDH_OFFSET UNITYSDK_OFFSET(0x12F00B80)
#define EBCLJGKEICM_ECCAJEFOHKH_OFFSET UNITYSDK_OFFSET(0x12F00D40)
#define EBCLJGKEICM_EDOPLOEILEK_OFFSET UNITYSDK_OFFSET(0x12F00CE0)
#define EBCLJGKEICM_EHMMOLCDHAF_OFFSET UNITYSDK_OFFSET(0x12F03770)
#define EBCLJGKEICM_EJEGPMMBOLC_OFFSET UNITYSDK_OFFSET(0x12EFF520)
#define EBCLJGKEICM_EJMDBEKINCE_OFFSET UNITYSDK_OFFSET(0x12F012E0)
#define EBCLJGKEICM_EKLKFGOFPLC_OFFSET UNITYSDK_OFFSET(0x12F02DF0)
#define EBCLJGKEICM_EOBHJDMEBJO_OFFSET UNITYSDK_OFFSET(0x12F03820)
#define EBCLJGKEICM_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x12EE4DC0)
#define EBCLJGKEICM_FHMAPKNCMPC_OFFSET UNITYSDK_OFFSET(0x12F04BC0)
#define EBCLJGKEICM_FNKCHFGNBFD_OFFSET UNITYSDK_OFFSET(0x12F01250)
#define EBCLJGKEICM_GBKGJMJFDAD_OFFSET UNITYSDK_OFFSET(0x12F03430)
#define EBCLJGKEICM_GKLOOKFMIDI_OFFSET UNITYSDK_OFFSET(0x12F013A0)
#define EBCLJGKEICM_GLGPAILLJLA_OFFSET UNITYSDK_OFFSET(0x12F02A20)
#define EBCLJGKEICM_GNBBAEGHGKD_OFFSET UNITYSDK_OFFSET(0x12F02E40)
#define EBCLJGKEICM_GNELCPAJNLH_1_OFFSET UNITYSDK_OFFSET(0x12F03560)
#define EBCLJGKEICM_GNELCPAJNLH_OFFSET UNITYSDK_OFFSET(0x12EFFBE0)
#define EBCLJGKEICM_GOGCIEILLJA_OFFSET UNITYSDK_OFFSET(0x12F00A60)
#define EBCLJGKEICM_GOKENONGPKE_OFFSET UNITYSDK_OFFSET(0x12F00780)
#define EBCLJGKEICM_HJBCHJEGJPN_OFFSET UNITYSDK_OFFSET(0x12F03190)
#define EBCLJGKEICM_HLBOHBPAPFA_OFFSET UNITYSDK_OFFSET(0x12F02B60)
#define EBCLJGKEICM_HPKPOCFAEIO_OFFSET UNITYSDK_OFFSET(0x12F02E50)
#define EBCLJGKEICM_IBIOCAKMHEK_OFFSET UNITYSDK_OFFSET(0x12F00EC0)
#define EBCLJGKEICM_IFKLAMPDINK_OFFSET UNITYSDK_OFFSET(0x12F02490)
#define EBCLJGKEICM_ILBNKEFBEBG_OFFSET UNITYSDK_OFFSET(0x12F02940)
#define EBCLJGKEICM_JBHGDAMALIJ_OFFSET UNITYSDK_OFFSET(0x12EFF9A0)
#define EBCLJGKEICM_JHKKHDLHPKL_OFFSET UNITYSDK_OFFSET(0x12F022D0)
#define EBCLJGKEICM_JHMEDOFIOHM_OFFSET UNITYSDK_OFFSET(0x12F01130)
#define EBCLJGKEICM_JLKPLFDCMAG_1_OFFSET UNITYSDK_OFFSET(0x12F04FD0)
#define EBCLJGKEICM_JLKPLFDCMAG_OFFSET UNITYSDK_OFFSET(0x12F04920)
#define EBCLJGKEICM_JMFGHNJPHHL_OFFSET UNITYSDK_OFFSET(0x12F02D00)
#define EBCLJGKEICM_JOKLIGKJFCH_OFFSET UNITYSDK_OFFSET(0x12F02040)
#define EBCLJGKEICM_KBBPJEDMEBJ_OFFSET UNITYSDK_OFFSET(0x12F00F80)
#define EBCLJGKEICM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x12F03C00)
#define EBCLJGKEICM_KBOLFLIGCCG_OFFSET UNITYSDK_OFFSET(0x12F01800)
#define EBCLJGKEICM_LCFJOEKODGP_OFFSET UNITYSDK_OFFSET(0x12F02FD0)
#define EBCLJGKEICM_LMABKHCDJNB_OFFSET UNITYSDK_OFFSET(0x12EFF340)
#define EBCLJGKEICM_MAIDPOIILPB_OFFSET UNITYSDK_OFFSET(0x12F02550)
#define EBCLJGKEICM_MBALGDDNBFC_1_OFFSET UNITYSDK_OFFSET(0x12F04270)
#define EBCLJGKEICM_MBALGDDNBFC_OFFSET UNITYSDK_OFFSET(0x12F00420)
#define EBCLJGKEICM_MCCJBCEBOCH_OFFSET UNITYSDK_OFFSET(0x12F01590)
#define EBCLJGKEICM_MCILBNPMCHL_OFFSET UNITYSDK_OFFSET(0x12F04480)
#define EBCLJGKEICM_MDLFKGDHMAD_OFFSET UNITYSDK_OFFSET(0x12F01B30)
#define EBCLJGKEICM_MLDKMPCEFCO_OFFSET UNITYSDK_OFFSET(0x12F01630)
#define EBCLJGKEICM_MMJKLGIIHHL_1_OFFSET UNITYSDK_OFFSET(0x12F02790)
#define EBCLJGKEICM_MMJKLGIIHHL_OFFSET UNITYSDK_OFFSET(0x12F01920)
#define EBCLJGKEICM_MNGOIMHANAP_OFFSET UNITYSDK_OFFSET(0x12F008E0)
#define EBCLJGKEICM_NDKJPMFLAHH_OFFSET UNITYSDK_OFFSET(0x12F05210)
#define EBCLJGKEICM_NECHPGBIADG_OFFSET UNITYSDK_OFFSET(0x12F02610)
#define EBCLJGKEICM_NEDBCNKELKH_OFFSET UNITYSDK_OFFSET(0x12F04150)
#define EBCLJGKEICM_NHDDNMPKCOP_OFFSET UNITYSDK_OFFSET(0x12F03AA0)
#define EBCLJGKEICM_OCGNEABPFED_OFFSET UNITYSDK_OFFSET(0x12F03230)
#define EBCLJGKEICM_OCMPNBMACIP_OFFSET UNITYSDK_OFFSET(0x12F00270)
#define EBCLJGKEICM_OFGKPLOAEEP_OFFSET UNITYSDK_OFFSET(0x12F031E0)
#define EBCLJGKEICM_OKFBGBCFGJG_OFFSET UNITYSDK_OFFSET(0x12F01520)
#define EBCLJGKEICM_ONADCGAAPKK_OFFSET UNITYSDK_OFFSET(0x12F01C90)
#define EBCLJGKEICM_PCAEBKHJIHO_OFFSET UNITYSDK_OFFSET(0x12F005D0)
#define EBCLJGKEICM_PDEMBJEHNPK_OFFSET UNITYSDK_OFFSET(0x12F03440)
#define EBCLJGKEICM_PGHAKGLKANH_OFFSET UNITYSDK_OFFSET(0x12F05390)
#define EBCLJGKEICM_SETGREY_OFFSET UNITYSDK_OFFSET(0x12EFF5D0)
#define EBCLJGKEICM__CCTOR_OFFSET UNITYSDK_OFFSET(0x12EFFB40)
#define EBCLJGKEICM__CTOR_OFFSET UNITYSDK_OFFSET(0x12EFFA80)

inline static constexpr unsigned int EBCLJGKEICM_TypeDefinitionIndex = 81212;

class EBCLJGKEICM : public ::DAINBBCOOIN
{
public:
	static ::Foundation::ObjectPool_1<::EBCLJGKEICM*>** StaticGet_NNPNBMJGEOI()
	{
		return (::Foundation::ObjectPool_1<::EBCLJGKEICM*>**)Il2CppClass::FromTypeDefinitionIndex(EBCLJGKEICM_TypeDefinitionIndex)->GetStaticField(0x439D0);
	}
	::UnityEngine::Events::UnityAction* FBELGEBOHMH; // 0x20
	::System::WeakReference_1<::UnityEngine::UI::Extension::UIButtonEx*>* HCANAMHGHIK; // 0x28
	::UnityEngine::Events::UnityAction* MGEHBOCDBOB; // 0x30
	::FBHGBBPGIDE* JMCKILOKGAA; // 0x38
	::JEEPJBGINFC* GNAONKBNFCJ; // 0x40
	::UnityEngine::UI::Text* MOIHDJHOFEM; // 0x48
	::System::Single PIOFFGOOALN; // 0x50
	::Foundation::Coroutine::CoroutineHandle JPMLHMFPLBJ; // 0x54
	::System::Boolean _GGJGBNBOHLG_k__BackingField; // 0x58
	::System::Boolean KPCPAEGMPOP; // 0x59
	::System::Boolean IEPEBGFIHHH; // 0x5A
	::System::Byte _padding0[0x1];
	::System::Single CPHBOHJADPM; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBCLJGKEICM__CCTOR_OFFSET))();
	}

	::System::Void LMABKHCDJNB(::System::Boolean HNKPIJBBEMN, ::System::Boolean FNIKCMOFNID)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + EBCLJGKEICM_LMABKHCDJNB_OFFSET))(this, HNKPIJBBEMN, FNIKCMOFNID);
	}

	::System::Void SetGrey(::System::Boolean KNFCBFKNLNG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBCLJGKEICM_SETGREY_OFFSET))(this, KNFCBFKNLNG);
	}

	::System::Void Clean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_CLEAN_OFFSET))(this);
	}

	::System::Void GNELCPAJNLH(::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_GNELCPAJNLH_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void DNPJBBKMFOC(::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_DNPJBBKMFOC_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void BDCPIIPFNML(::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_BDCPIIPFNML_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void CCDCICGPKIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_CCDCICGPKIE_OFFSET))(this);
	}

	::System::Void OCMPNBMACIP(::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_OCMPNBMACIP_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void MBALGDDNBFC(::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_MBALGDDNBFC_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void PCAEBKHJIHO(::System::Boolean JCPLDLELOKB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBCLJGKEICM_PCAEBKHJIHO_OFFSET))(this, JCPLDLELOKB);
	}

	::System::Void GOKENONGPKE(::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_GOKENONGPKE_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void MNGOIMHANAP(::System::Int32 ABNKLFDAGHN, ::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_MNGOIMHANAP_OFFSET))(this, ABNKLFDAGHN, FBOBPCBMJCP);
	}

	::System::Void GOGCIEILLJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_GOGCIEILLJA_OFFSET))(this);
	}

	::System::Void DODFEJAKKDH(::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_DODFEJAKKDH_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void EDOPLOEILEK(::System::Single ODKENGMNCLL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EBCLJGKEICM_EDOPLOEILEK_OFFSET))(this, ODKENGMNCLL);
	}

	::System::Void ECCAJEFOHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_ECCAJEFOHKH_OFFSET))(this);
	}

	::System::Boolean IBIOCAKMHEK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_IBIOCAKMHEK_OFFSET))(this);
	}

	::System::Void KBBPJEDMEBJ(::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_KBBPJEDMEBJ_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void JHMEDOFIOHM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_JHMEDOFIOHM_OFFSET))(this);
	}

	::System::Void FNKCHFGNBFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_FNKCHFGNBFD_OFFSET))(this);
	}

	::System::Void JBHGDAMALIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_JBHGDAMALIJ_OFFSET))(this);
	}

	::System::Void EJMDBEKINCE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_EJMDBEKINCE_OFFSET))(this);
	}

	::System::Void GKLOOKFMIDI(::System::String* KGCEBLMAJAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_GKLOOKFMIDI_OFFSET))(this, KGCEBLMAJAJ);
	}

	::System::Void OKFBGBCFGJG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_OKFBGBCFGJG_OFFSET))(this);
	}

	::System::Void MCCJBCEBOCH(::System::Boolean JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + EBCLJGKEICM_MCCJBCEBOCH_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void MLDKMPCEFCO(::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_MLDKMPCEFCO_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void KBOLFLIGCCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_KBOLFLIGCCG_OFFSET))(this);
	}

	::System::Void MMJKLGIIHHL(::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_MMJKLGIIHHL_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void MDLFKGDHMAD(::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_MDLFKGDHMAD_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void ONADCGAAPKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_ONADCGAAPKK_OFFSET))(this);
	}

	::System::Void JOKLIGKJFCH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBCLJGKEICM_JOKLIGKJFCH_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UIButtonEx* EJEGPMMBOLC()
	{
		return ((::UnityEngine::UI::Extension::UIButtonEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_EJEGPMMBOLC_OFFSET))(this);
	}

	::System::Void BGGJDIOMGFC(::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_BGGJDIOMGFC_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void JHKKHDLHPKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_JHKKHDLHPKL_OFFSET))(this);
	}

	::System::Void IFKLAMPDINK(::System::Boolean BECIIMGNPCK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBCLJGKEICM_IFKLAMPDINK_OFFSET))(this, BECIIMGNPCK);
	}

	::System::Boolean MAIDPOIILPB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_MAIDPOIILPB_OFFSET))(this);
	}

	::System::Void NECHPGBIADG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_NECHPGBIADG_OFFSET))(this);
	}

	::System::Void MMJKLGIIHHL_1(::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_MMJKLGIIHHL_1_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void ILBNKEFBEBG(::System::Single HNIPCBAOJIO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EBCLJGKEICM_ILBNKEFBEBG_OFFSET))(this, HNIPCBAOJIO);
	}

	::System::Void GLGPAILLJLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_GLGPAILLJLA_OFFSET))(this);
	}

	::System::Boolean HLBOHBPAPFA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_HLBOHBPAPFA_OFFSET))(this);
	}

	::System::Void DACENOMCALM(::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_DACENOMCALM_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Boolean JMFGHNJPHHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_JMFGHNJPHHL_OFFSET))(this);
	}

	::System::Void EKLKFGOFPLC(::System::Boolean JCPLDLELOKB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBCLJGKEICM_EKLKFGOFPLC_OFFSET))(this, JCPLDLELOKB);
	}

	::System::Void GNBBAEGHGKD(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBCLJGKEICM_GNBBAEGHGKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean HPKPOCFAEIO(::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_HPKPOCFAEIO_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void HJBCHJEGJPN(::EBCLJGKEICM* EFMOPHGKCPB)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_HJBCHJEGJPN_OFFSET))(this, EFMOPHGKCPB);
	}

	::System::Single OFGKPLOAEEP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_OFGKPLOAEEP_OFFSET))(this);
	}

	::System::Boolean OCGNEABPFED(::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_OCGNEABPFED_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Boolean GBKGJMJFDAD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_GBKGJMJFDAD_OFFSET))(this);
	}

	::System::Void PDEMBJEHNPK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_PDEMBJEHNPK_OFFSET))(this);
	}

	::System::Void GNELCPAJNLH_1(::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_GNELCPAJNLH_1_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void EHMMOLCDHAF(::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_EHMMOLCDHAF_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Boolean BFDGNAEEKMP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_BFDGNAEEKMP_OFFSET))(this);
	}

	::System::Void NHDDNMPKCOP(::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_NHDDNMPKCOP_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void KBMCCJFGBFI(::LMFCMMCLHCM* CFMIJDHCKFN, ::UnityEngine::UI::Extension::UIButtonEx* MPHFIICBDHL)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::UnityEngine::UI::Extension::UIButtonEx*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_KBMCCJFGBFI_OFFSET))(this, CFMIJDHCKFN, MPHFIICBDHL);
	}

	::System::Void BDCPIIPFNML_1(::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_BDCPIIPFNML_1_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void NEDBCNKELKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_NEDBCNKELKH_OFFSET))(this);
	}

	::System::Void MBALGDDNBFC_1(::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_MBALGDDNBFC_1_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void EOBHJDMEBJO(::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBCLJGKEICM_EOBHJDMEBJO_OFFSET))(this, GBKFBFNDLCL);
	}

	::System::Void MCILBNPMCHL(::System::String* KGCEBLMAJAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_MCILBNPMCHL_OFFSET))(this, KGCEBLMAJAJ);
	}

	::System::Void JLKPLFDCMAG(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + EBCLJGKEICM_JLKPLFDCMAG_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void BPLDEPNBKCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_BPLDEPNBKCB_OFFSET))(this);
	}

	::System::Void DLHOFLDOELO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_DLHOFLDOELO_OFFSET))(this);
	}

	::System::Void FHMAPKNCMPC(::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_FHMAPKNCMPC_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::String* APAJNHCDALG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_APAJNHCDALG_OFFSET))(this);
	}

	static ::EBCLJGKEICM* FCMCFAJKCED(::LMFCMMCLHCM* CFMIJDHCKFN, ::UnityEngine::UI::Extension::UIButtonEx* MPHFIICBDHL)
	{
		return ((::EBCLJGKEICM*(*)(::LMFCMMCLHCM*, ::UnityEngine::UI::Extension::UIButtonEx*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_FCMCFAJKCED_OFFSET))(CFMIJDHCKFN, MPHFIICBDHL);
	}

	::System::Void BIMEAINOINE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_BIMEAINOINE_OFFSET))(this);
	}

	::System::Void JLKPLFDCMAG_1(::System::String* PNMFOKAHPHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EBCLJGKEICM_JLKPLFDCMAG_1_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void BPLMJEOIKPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_BPLMJEOIKPC_OFFSET))(this);
	}

	::System::Void NDKJPMFLAHH(::Share::ENotificationBadgeType MADNKOFCKOA)
	{
		return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType))((::PBYTE)hIl2Cpp + EBCLJGKEICM_NDKJPMFLAHH_OFFSET))(this, MADNKOFCKOA);
	}

	static ::EBCLJGKEICM* PGHAKGLKANH()
	{
		return ((::EBCLJGKEICM*(*)())((::PBYTE)hIl2Cpp + EBCLJGKEICM_PGHAKGLKANH_OFFSET))();
	}

	::System::Void DDPJBAFIOPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_DDPJBAFIOPJ_OFFSET))(this);
	}

	::System::Void LCFJOEKODGP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLJGKEICM_LCFJOEKODGP_OFFSET))(this);
	}
};
