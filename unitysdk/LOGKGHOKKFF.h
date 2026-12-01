#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UI/AspectRatioFitter_AspectMode.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace MoleMole { class IVideoPlayer; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Events { class UnityEvent; }
namespace UnityEngine::UI { class Graphic; }
namespace UnityEngine::UI { class RawImage; }

#define LOGKGHOKKFF_AAPDBCMGHAF_OFFSET UNITYSDK_OFFSET(0x13F5F740)
#define LOGKGHOKKFF_ABHBLLFGNJB_OFFSET UNITYSDK_OFFSET(0x13F5F730)
#define LOGKGHOKKFF_AKFFPJDKCOM_OFFSET UNITYSDK_OFFSET(0x13F60330)
#define LOGKGHOKKFF_ANEJHKPFOAG_OFFSET UNITYSDK_OFFSET(0x13F602D0)
#define LOGKGHOKKFF_BELHNHFFFIB_OFFSET UNITYSDK_OFFSET(0x13F5FF50)
#define LOGKGHOKKFF_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x13F61520)
#define LOGKGHOKKFF_BKJHPOMALCO_OFFSET UNITYSDK_OFFSET(0x13F5F9F0)
#define LOGKGHOKKFF_CEOIEEDEMNJ_OFFSET UNITYSDK_OFFSET(0x13F61A50)
#define LOGKGHOKKFF_CJEAPPMMJGO_OFFSET UNITYSDK_OFFSET(0x13F5F530)
#define LOGKGHOKKFF_DIGJNPILPGD_OFFSET UNITYSDK_OFFSET(0x13F61430)
#define LOGKGHOKKFF_DLJHKGIFNOF_OFFSET UNITYSDK_OFFSET(0x13F617A0)
#define LOGKGHOKKFF_EBDPKKBFJBH_OFFSET UNITYSDK_OFFSET(0x13F5F0F0)
#define LOGKGHOKKFF_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x13F5FA40)
#define LOGKGHOKKFF_ECBNPLKDNNN_OFFSET UNITYSDK_OFFSET(0x13F605E0)
#define LOGKGHOKKFF_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x13F5FE40)
#define LOGKGHOKKFF_EDPBAGBEDOE_OFFSET UNITYSDK_OFFSET(0x13F603F0)
#define LOGKGHOKKFF_EELJLHODMAP_OFFSET UNITYSDK_OFFSET(0x13F61580)
#define LOGKGHOKKFF_ENFCDIFNNPH_OFFSET UNITYSDK_OFFSET(0x13F613D0)
#define LOGKGHOKKFF_FIGONLOGGKI_OFFSET UNITYSDK_OFFSET(0x13F61D60)
#define LOGKGHOKKFF_FJPELBDBFGK_OFFSET UNITYSDK_OFFSET(0x13F61370)
#define LOGKGHOKKFF_GEHNDOMMJDD_OFFSET UNITYSDK_OFFSET(0x13F5FAA0)
#define LOGKGHOKKFF_GJBKANJFMFB_OFFSET UNITYSDK_OFFSET(0x13F60A30)
#define LOGKGHOKKFF_GJNJKCIHLIA_OFFSET UNITYSDK_OFFSET(0x13F615B0)
#define LOGKGHOKKFF_HCHLKPBPNII_OFFSET UNITYSDK_OFFSET(0x13F62010)
#define LOGKGHOKKFF_HHLCBAJHIME_OFFSET UNITYSDK_OFFSET(0x13F615C0)
#define LOGKGHOKKFF_HKCHLNLBOAM_OFFSET UNITYSDK_OFFSET(0x13F60FD0)
#define LOGKGHOKKFF_HPPJLHGBACA_OFFSET UNITYSDK_OFFSET(0x13F5F590)
#define LOGKGHOKKFF_IADANKEGMCI_OFFSET UNITYSDK_OFFSET(0x13F5F790)
#define LOGKGHOKKFF_IKNOINNPBKC_OFFSET UNITYSDK_OFFSET(0x13F619E0)
#define LOGKGHOKKFF_JCBJHGNICOK_OFFSET UNITYSDK_OFFSET(0x13F60BF0)
#define LOGKGHOKKFF_JKJFFLIFOPK_OFFSET UNITYSDK_OFFSET(0x13F61830)
#define LOGKGHOKKFF_JOKIKFFFJOB_OFFSET UNITYSDK_OFFSET(0x13F61AC0)
#define LOGKGHOKKFF_KAFEOBKNGBM_OFFSET UNITYSDK_OFFSET(0x13F61A40)
#define LOGKGHOKKFF_KPGBLDMFIIE_OFFSET UNITYSDK_OFFSET(0x13F62020)
#define LOGKGHOKKFF_LDPDNOBDEHJ_OFFSET UNITYSDK_OFFSET(0x13F61CD0)
#define LOGKGHOKKFF_LFLFMNAGFMK_OFFSET UNITYSDK_OFFSET(0x13F60B90)
#define LOGKGHOKKFF_LKFININONHD_OFFSET UNITYSDK_OFFSET(0x13F61790)
#define LOGKGHOKKFF_MADGMGGACMP_OFFSET UNITYSDK_OFFSET(0x13F61310)
#define LOGKGHOKKFF_MEJNLEGHNIE_OFFSET UNITYSDK_OFFSET(0x13F61AB0)
#define LOGKGHOKKFF_MIDNOIFLBMM_OFFSET UNITYSDK_OFFSET(0x13F61F20)
#define LOGKGHOKKFF_MMEAPPKHBPH_OFFSET UNITYSDK_OFFSET(0x13F603A0)
#define LOGKGHOKKFF_NAOPIOJEPGP_OFFSET UNITYSDK_OFFSET(0x13F605F0)
#define LOGKGHOKKFF_NDHDBLMDEHE_OFFSET UNITYSDK_OFFSET(0x13F60850)
#define LOGKGHOKKFF_NFJCAHNJNDK_OFFSET UNITYSDK_OFFSET(0x13F62000)
#define LOGKGHOKKFF_NFLPOPDJADE_OFFSET UNITYSDK_OFFSET(0x13F5F7C0)
#define LOGKGHOKKFF_NONKHCADMHB_OFFSET UNITYSDK_OFFSET(0x13F61D50)
#define LOGKGHOKKFF_OJOEAAGHEPN_OFFSET UNITYSDK_OFFSET(0x13F61C70)
#define LOGKGHOKKFF_OKKGMPOMGNM_OFFSET UNITYSDK_OFFSET(0x13F60AC0)
#define LOGKGHOKKFF_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x13F60970)
#define LOGKGHOKKFF_PDPMONPIJAG_OFFSET UNITYSDK_OFFSET(0x13F62320)
#define LOGKGHOKKFF__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13F5F470)
#define LOGKGHOKKFF__CTOR_OFFSET UNITYSDK_OFFSET(0x13F5EFB0)

inline static constexpr unsigned int LOGKGHOKKFF_TypeDefinitionIndex = 54280;

class LOGKGHOKKFF : public ::System::Object
{
public:
	::UnityEngine::Events::UnityEvent* JJAACGFIEFA; // 0x10
	::UnityEngine::UI::Graphic* HCLBAJIAOIP; // 0x18
	::MoleMole::IVideoPlayer* OIMIDHEKBDH; // 0x20
	::Foundation::AssetRequestHandle OAECLLCHGEA; // 0x28
	::UnityEngine::Events::UnityEvent* HNGALIMGJHB; // 0x48
	::UnityEngine::Events::UnityEvent* ILIHINKDHHF; // 0x50
	::UnityEngine::UI::RawImage* NHPGBJKKHPK; // 0x58
	::UnityEngine::Events::UnityEvent* NDPEEKOAHJE; // 0x60
	::UnityEngine::Texture* IHIIBMDMIPG; // 0x68
	::UnityEngine::UI::AspectRatioFitter_AspectMode _OBELKDJMNAG_k__BackingField; // 0x70
	::System::Boolean _BOFFJHBMLKM_k__BackingField; // 0x74
	::System::Boolean NJBIHKJFAJN; // 0x75
	::System::Byte _padding0[0x2];
	::System::Int32 _OLDCOCNEOBJ_k__BackingField; // 0x78
	::System::Int32 _FOENMGEAAHJ_k__BackingField; // 0x7C

	::System::Void _ctor(::MoleMole::IVideoPlayer* LGIIGKBOHCO, ::UnityEngine::UI::Graphic* LCBGCAHKGHB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*, ::UnityEngine::UI::Graphic*))((::PBYTE)hIl2Cpp + LOGKGHOKKFF__CTOR_OFFSET))(this, LGIIGKBOHCO, LCBGCAHKGHB);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF__CTOR_1_OFFSET))(this);
	}

	::System::Void CJEAPPMMJGO(::MoleMole::IVideoPlayer* KBOLAOHHOPB, ::System::String* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*, ::System::String*))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_CJEAPPMMJGO_OFFSET))(this, KBOLAOHHOPB, BCEPDKEODDN);
	}

	::System::Void HPPJLHGBACA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_HPPJLHGBACA_OFFSET))(this);
	}

	::System::Void ABHBLLFGNJB(::UnityEngine::UI::AspectRatioFitter_AspectMode HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::AspectRatioFitter_AspectMode))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_ABHBLLFGNJB_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector4 AAPDBCMGHAF()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_AAPDBCMGHAF_OFFSET))(this);
	}

	::System::Void BKJHPOMALCO(::System::String* FKGELHNAGCC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_BKJHPOMALCO_OFFSET))(this, FKGELHNAGCC);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void BELHNHFFFIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_BELHNHFFFIB_OFFSET))(this);
	}

	::System::Void ANEJHKPFOAG(::MoleMole::IVideoPlayer* LGIIGKBOHCO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_ANEJHKPFOAG_OFFSET))(this, LGIIGKBOHCO);
	}

	::System::Void GEHNDOMMJDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_GEHNDOMMJDD_OFFSET))(this);
	}

	::System::Void AKFFPJDKCOM(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_AKFFPJDKCOM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MMEAPPKHBPH(::MoleMole::IVideoPlayer* KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_MMEAPPKHBPH_OFFSET))(this, KBOLAOHHOPB);
	}

	::System::Void EDPBAGBEDOE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_EDPBAGBEDOE_OFFSET))(this);
	}

	::System::Boolean ECBNPLKDNNN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_ECBNPLKDNNN_OFFSET))(this);
	}

	::System::Void NAOPIOJEPGP(::MoleMole::IVideoPlayer* KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_NAOPIOJEPGP_OFFSET))(this, KBOLAOHHOPB);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Boolean GJBKANJFMFB(::System::Single LCMEEOLHOKG, ::System::Action* ODICOAMIMDA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_GJBKANJFMFB_OFFSET))(this, LCMEEOLHOKG, ODICOAMIMDA);
	}

	::System::Boolean LFLFMNAGFMK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_LFLFMNAGFMK_OFFSET))(this);
	}

	::System::Void JCBJHGNICOK(::System::String* JKCPBPLHCBD, ::System::Boolean HPJAJLJEOJL, ::System::Action_1<::LOGKGHOKKFF*>* ACDGJIKJMPN, ::System::Action_1<::LOGKGHOKKFF*>* LJPCEGIHNLN, ::System::Action_1<::LOGKGHOKKFF*>* JGJAHJHFGNB, ::System::Boolean CCHDPAEFMJI, ::System::Boolean PGLCHBMDKDA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Action_1<::LOGKGHOKKFF*>*, ::System::Action_1<::LOGKGHOKKFF*>*, ::System::Action_1<::LOGKGHOKKFF*>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_JCBJHGNICOK_OFFSET))(this, JKCPBPLHCBD, HPJAJLJEOJL, ACDGJIKJMPN, LJPCEGIHNLN, JGJAHJHFGNB, CCHDPAEFMJI, PGLCHBMDKDA);
	}

	::System::Void MADGMGGACMP(::MoleMole::IVideoPlayer* KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_MADGMGGACMP_OFFSET))(this, KBOLAOHHOPB);
	}

	::UnityEngine::Vector4 NFLPOPDJADE(::System::Int32 MJJBFMCFBCI)
	{
		return ((::UnityEngine::Vector4(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_NFLPOPDJADE_OFFSET))(this, MJJBFMCFBCI);
	}

	::System::Void FJPELBDBFGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_FJPELBDBFGK_OFFSET))(this);
	}

	::System::Void ENFCDIFNNPH(::MoleMole::IVideoPlayer* KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_ENFCDIFNNPH_OFFSET))(this, KBOLAOHHOPB);
	}

	::System::UInt64 DIGJNPILPGD()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_DIGJNPILPGD_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_BHKNLJBKEEP_OFFSET))(this);
	}

	::System::UInt64 EELJLHODMAP()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_EELJLHODMAP_OFFSET))(this);
	}

	::MoleMole::IVideoPlayer* GJNJKCIHLIA()
	{
		return ((::MoleMole::IVideoPlayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_GJNJKCIHLIA_OFFSET))(this);
	}

	::System::Void HHLCBAJHIME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_HHLCBAJHIME_OFFSET))(this);
	}

	::System::Void LKFININONHD(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_LKFININONHD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean DLJHKGIFNOF(::System::Boolean ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_DLJHKGIFNOF_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void HKCHLNLBOAM(::System::String* JKCPBPLHCBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_HKCHLNLBOAM_OFFSET))(this, JKCPBPLHCBD);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KAFEOBKNGBM(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_KAFEOBKNGBM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EBDPKKBFJBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_EBDPKKBFJBH_OFFSET))(this);
	}

	::System::Boolean CEOIEEDEMNJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_CEOIEEDEMNJ_OFFSET))(this);
	}

	::System::Void OKKGMPOMGNM(::System::Action* BAEBIIDJHJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_OKKGMPOMGNM_OFFSET))(this, BAEBIIDJHJJ);
	}

	::System::Int32 MEJNLEGHNIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_MEJNLEGHNIE_OFFSET))(this);
	}

	::System::Void NDHDBLMDEHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_NDHDBLMDEHE_OFFSET))(this);
	}

	::System::Boolean IKNOINNPBKC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_IKNOINNPBKC_OFFSET))(this);
	}

	::System::Void JOKIKFFFJOB(::UnityEngine::UI::RawImage* JBLAPHMPMBK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::RawImage*))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_JOKIKFFFJOB_OFFSET))(this, JBLAPHMPMBK);
	}

	::System::Int32 IADANKEGMCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_IADANKEGMCI_OFFSET))(this);
	}

	::System::String* JKJFFLIFOPK(::System::String* MHJKELFKGDJ)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_JKJFFLIFOPK_OFFSET))(this, MHJKELFKGDJ);
	}

	::System::Double OJOEAAGHEPN()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_OJOEAAGHEPN_OFFSET))(this);
	}

	::System::Void LDPDNOBDEHJ(::System::Single OBGNHPKGLKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_LDPDNOBDEHJ_OFFSET))(this, OBGNHPKGLKP);
	}

	::UnityEngine::UI::AspectRatioFitter_AspectMode NONKHCADMHB()
	{
		return ((::UnityEngine::UI::AspectRatioFitter_AspectMode(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_NONKHCADMHB_OFFSET))(this);
	}

	::UnityEngine::Texture* FIGONLOGGKI()
	{
		return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_FIGONLOGGKI_OFFSET))(this);
	}

	::System::Void MIDNOIFLBMM(::System::Single NBEGCDAHBFN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_MIDNOIFLBMM_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Int32 NFJCAHNJNDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_NFJCAHNJNDK_OFFSET))(this);
	}

	::System::Void HCHLKPBPNII(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_HCHLKPBPNII_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KPGBLDMFIIE(::MoleMole::IVideoPlayer* LGIIGKBOHCO, ::System::String* JKCPBPLHCBD, ::System::Boolean HPJAJLJEOJL, ::System::Action_1<::LOGKGHOKKFF*>* ACDGJIKJMPN, ::System::Action_1<::LOGKGHOKKFF*>* LJPCEGIHNLN, ::System::Action_1<::LOGKGHOKKFF*>* JGJAHJHFGNB, ::System::Action_1<::LOGKGHOKKFF*>* BIOHJAKCKMP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*, ::System::String*, ::System::Boolean, ::System::Action_1<::LOGKGHOKKFF*>*, ::System::Action_1<::LOGKGHOKKFF*>*, ::System::Action_1<::LOGKGHOKKFF*>*, ::System::Action_1<::LOGKGHOKKFF*>*))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_KPGBLDMFIIE_OFFSET))(this, LGIIGKBOHCO, JKCPBPLHCBD, HPJAJLJEOJL, ACDGJIKJMPN, LJPCEGIHNLN, JGJAHJHFGNB, BIOHJAKCKMP);
	}

	::System::Boolean PDPMONPIJAG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_PDPMONPIJAG_OFFSET))(this);
	}
};
