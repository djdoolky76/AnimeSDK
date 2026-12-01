#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BubbleProgressColorType.h"
#include "unitysdk/MoleMole/Config/SpecialDamageTextType.h"
#include "unitysdk/Share/EHollowQuestType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

class BubbleProgressColor;
namespace Foundation { class Assets_ConfigHashSetTrim; }
namespace Foundation { class ConfigDiffPatcher; }
namespace MoleMole { class AreaPositionConfig; }
namespace MoleMole { class ConfigDownloader; }
namespace MoleMole { class ConfigGeneralIconBadgeColor; }
namespace MoleMole { class DepositoryPageTabConfigs; }
namespace MoleMole { class ItemIconTweenConfig; }
namespace MoleMole { class NewConfigUICommon; }
namespace MoleMole { class UITokenShowConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }

#define OGLDHIHIHOD_AFEGELPNPIE_OFFSET UNITYSDK_OFFSET(0x14D1B9E0)
#define OGLDHIHIHOD_BCDCJFNGHOF_OFFSET UNITYSDK_OFFSET(0x14D198E0)
#define OGLDHIHIHOD_BDIACDIOCNM_OFFSET UNITYSDK_OFFSET(0x14D16970)
#define OGLDHIHIHOD_BOLBBJLFHOJ_OFFSET UNITYSDK_OFFSET(0x14D17770)
#define OGLDHIHIHOD_BOLEAJABECD_OFFSET UNITYSDK_OFFSET(0x14D19F90)
#define OGLDHIHIHOD_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14D12D20)
#define OGLDHIHIHOD_BPAMPEHDLMJ_OFFSET UNITYSDK_OFFSET(0x14D16130)
#define OGLDHIHIHOD_BPIOBCLFIOP_OFFSET UNITYSDK_OFFSET(0x14D14860)
#define OGLDHIHIHOD_CDAIMLIGDEC_OFFSET UNITYSDK_OFFSET(0x14D1B560)
#define OGLDHIHIHOD_CJOPJHHPOIJ_OFFSET UNITYSDK_OFFSET(0x14D12150)
#define OGLDHIHIHOD_CKALJCHKLOI_OFFSET UNITYSDK_OFFSET(0x14D15040)
#define OGLDHIHIHOD_CKDLFKGOKJH_OFFSET UNITYSDK_OFFSET(0x14D13470)
#define OGLDHIHIHOD_CNFOLKNCHFO_OFFSET UNITYSDK_OFFSET(0x14D18D00)
#define OGLDHIHIHOD_DBBKBGEMNBO_OFFSET UNITYSDK_OFFSET(0x14D126A0)
#define OGLDHIHIHOD_DCAFIPHNCAM_OFFSET UNITYSDK_OFFSET(0x14D10E50)
#define OGLDHIHIHOD_DDLGFIKNKDF_OFFSET UNITYSDK_OFFSET(0x14D18540)
#define OGLDHIHIHOD_DIFAFEGDFJO_OFFSET UNITYSDK_OFFSET(0x14D142B0)
#define OGLDHIHIHOD_DMCKEJBHDOE_OFFSET UNITYSDK_OFFSET(0x14D17410)
#define OGLDHIHIHOD_DPMBIBODAAA_OFFSET UNITYSDK_OFFSET(0x14D1BD80)
#define OGLDHIHIHOD_EHABOEIKFAC_OFFSET UNITYSDK_OFFSET(0x14D16670)
#define OGLDHIHIHOD_EMEFNFKOMJA_OFFSET UNITYSDK_OFFSET(0x14D123A0)
#define OGLDHIHIHOD_FNCONCPDBNB_OFFSET UNITYSDK_OFFSET(0x14D19060)
#define OGLDHIHIHOD_FNGNLCMAOEM_OFFSET UNITYSDK_OFFSET(0x14D1A730)
#define OGLDHIHIHOD_FPAODFHICLN_OFFSET UNITYSDK_OFFSET(0x14D158D0)
#define OGLDHIHIHOD_GAKCBPJBOJP_OFFSET UNITYSDK_OFFSET(0x14D138F0)
#define OGLDHIHIHOD_GFGEPJLMAKE_OFFSET UNITYSDK_OFFSET(0x14D171C0)
#define OGLDHIHIHOD_GFIPPGABDAA_OFFSET UNITYSDK_OFFSET(0x14D14500)
#define OGLDHIHIHOD_GGILCFPFEKB_OFFSET UNITYSDK_OFFSET(0x14D14B90)
#define OGLDHIHIHOD_HEPBFAPIAIH_OFFSET UNITYSDK_OFFSET(0x14D1AEE0)
#define OGLDHIHIHOD_HIHLOMFPJKC_OFFSET UNITYSDK_OFFSET(0x14D1C750)
#define OGLDHIHIHOD_IALPAKOGGON_OFFSET UNITYSDK_OFFSET(0x14D13040)
#define OGLDHIHIHOD_IIOHOHPCCKB_OFFSET UNITYSDK_OFFSET(0x14D16C70)
#define OGLDHIHIHOD_JBJFAOIBMJG_OFFSET UNITYSDK_OFFSET(0x14D18370)
#define OGLDHIHIHOD_JCFLGGFCKEA_OFFSET UNITYSDK_OFFSET(0x14D15D70)
#define OGLDHIHIHOD_JJADJOCBOME_OFFSET UNITYSDK_OFFSET(0x14D11DF0)
#define OGLDHIHIHOD_JJDPOCAGBCC_OFFSET UNITYSDK_OFFSET(0x14D189A0)
#define OGLDHIHIHOD_KANIFHCHCAJ_OFFSET UNITYSDK_OFFSET(0x14D112B0)
#define OGLDHIHIHOD_KICFCMDGEMP_OFFSET UNITYSDK_OFFSET(0x14D1AA90)
#define OGLDHIHIHOD_KOLHFLIICNP_OFFSET UNITYSDK_OFFSET(0x14D153A0)
#define OGLDHIHIHOD_LJODIDOHBIN_1_OFFSET UNITYSDK_OFFSET(0x14D1A2D0)
#define OGLDHIHIHOD_LJODIDOHBIN_OFFSET UNITYSDK_OFFSET(0x14D19C40)
#define OGLDHIHIHOD_LLPJGHIPBMI_OFFSET UNITYSDK_OFFSET(0x14D14230)
#define OGLDHIHIHOD_MFICKLMBPCF_OFFSET UNITYSDK_OFFSET(0x14D13BE0)
#define OGLDHIHIHOD_MJLLHJHBOOD_OFFSET UNITYSDK_OFFSET(0x14D17A60)
#define OGLDHIHIHOD_MJPAOFDFMAL_OFFSET UNITYSDK_OFFSET(0x14D1CA80)
#define OGLDHIHIHOD_MOHGHAJAJIF_OFFSET UNITYSDK_OFFSET(0x14D18010)
#define OGLDHIHIHOD_NCCMKOHMOOB_OFFSET UNITYSDK_OFFSET(0x14D129E0)
#define OGLDHIHIHOD_NIHMPMENBMD_OFFSET UNITYSDK_OFFSET(0x14D16F70)
#define OGLDHIHIHOD_NLEEFIJNLBL_OFFSET UNITYSDK_OFFSET(0x14D11610)
#define OGLDHIHIHOD_NLJLBGGANGG_OFFSET UNITYSDK_OFFSET(0x14D1CCD0)
#define OGLDHIHIHOD_NNHNPDDDHDB_OFFSET UNITYSDK_OFFSET(0x14D19700)
#define OGLDHIHIHOD_NNLIJBMNAFP_OFFSET UNITYSDK_OFFSET(0x14D1C0B0)
#define OGLDHIHIHOD_NOCJIHDKJKA_OFFSET UNITYSDK_OFFSET(0x14D16470)
#define OGLDHIHIHOD_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14D12C30)
#define OGLDHIHIHOD_OCGIGEGLNEL_OFFSET UNITYSDK_OFFSET(0x14D11A90)
#define OGLDHIHIHOD_OMMHLBLFGEI_OFFSET UNITYSDK_OFFSET(0x14D193A0)
#define OGLDHIHIHOD_OPIFKLDAJEF_OFFSET UNITYSDK_OFFSET(0x14D1C410)
#define OGLDHIHIHOD_PKIBPAHJANN_OFFSET UNITYSDK_OFFSET(0x14D1B130)
#define OGLDHIHIHOD_PODHCOMCEEK_OFFSET UNITYSDK_OFFSET(0x14D17CB0)

inline static constexpr unsigned int OGLDHIHIHOD_TypeDefinitionIndex = 83219;

class OGLDHIHIHOD : public ::System::Object
{
public:
	static ::MoleMole::NewConfigUICommon** StaticGet_MJDECDBICOG()
	{
		return (::MoleMole::NewConfigUICommon**)Il2CppClass::FromTypeDefinitionIndex(OGLDHIHIHOD_TypeDefinitionIndex)->GetStaticField(0x386B0);
	}

	static ::BubbleProgressColor* DCAFIPHNCAM(::BubbleProgressColorType FNHOPKPDELG)
	{
		return ((::BubbleProgressColor*(*)(::BubbleProgressColorType))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_DCAFIPHNCAM_OFFSET))(FNHOPKPDELG);
	}

	static ::System::Single KANIFHCHCAJ()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_KANIFHCHCAJ_OFFSET))();
	}

	static ::System::Single NLEEFIJNLBL(::MoleMole::Config::SpecialDamageTextType DMMFMGEBHFC)
	{
		return ((::System::Single(*)(::MoleMole::Config::SpecialDamageTextType))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_NLEEFIJNLBL_OFFSET))(DMMFMGEBHFC);
	}

	static ::System::Single OCGIGEGLNEL()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_OCGIGEGLNEL_OFFSET))();
	}

	static ::System::Single JJADJOCBOME()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_JJADJOCBOME_OFFSET))();
	}

	static ::System::Single CJOPJHHPOIJ()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_CJOPJHHPOIJ_OFFSET))();
	}

	static ::System::String* EMEFNFKOMJA(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_EMEFNFKOMJA_OFFSET))(AFIGEKDGGDN);
	}

	static ::MoleMole::ConfigDownloader* DBBKBGEMNBO()
	{
		return ((::MoleMole::ConfigDownloader*(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_DBBKBGEMNBO_OFFSET))();
	}

	static ::System::Single NCCMKOHMOOB()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_NCCMKOHMOOB_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Int32 IALPAKOGGON(::System::Int32 AGFIGBCFDJA)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_IALPAKOGGON_OFFSET))(AGFIGBCFDJA);
	}

	static ::System::String* CKDLFKGOKJH(::System::Int32 JBKBHJFFICI, ::System::Int32 NAOOJMBJMCH, ::System::Boolean AEKGAHAHDJH)
	{
		return ((::System::String*(*)(::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_CKDLFKGOKJH_OFFSET))(JBKBHJFFICI, NAOOJMBJMCH, AEKGAHAHDJH);
	}

	static ::System::Single GAKCBPJBOJP()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_GAKCBPJBOJP_OFFSET))();
	}

	static ::UnityEngine::Color MFICKLMBPCF(::System::String* PPCBOJFMNBK, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::UnityEngine::Color(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_MFICKLMBPCF_OFFSET))(PPCBOJFMNBK, AFIGEKDGGDN);
	}

	static ::System::String* LLPJGHIPBMI(::System::Int32 JBKBHJFFICI)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_LLPJGHIPBMI_OFFSET))(JBKBHJFFICI);
	}

	static ::System::Single DIFAFEGDFJO()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_DIFAFEGDFJO_OFFSET))();
	}

	static ::UnityEngine::Color GFIPPGABDAA()
	{
		return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_GFIPPGABDAA_OFFSET))();
	}

	static ::UnityEngine::Color BPIOBCLFIOP(::System::String* EDLHIBBHHIK)
	{
		return ((::UnityEngine::Color(*)(::System::String*))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_BPIOBCLFIOP_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::String* GGILCFPFEKB(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_GGILCFPFEKB_OFFSET))(AFIGEKDGGDN);
	}

	static ::UnityEngine::Color CKALJCHKLOI()
	{
		return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_CKALJCHKLOI_OFFSET))();
	}

	static ::UnityEngine::Color KOLHFLIICNP(::System::Int32 ELOALDMDPBH)
	{
		return ((::UnityEngine::Color(*)(::System::Int32))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_KOLHFLIICNP_OFFSET))(ELOALDMDPBH);
	}

	static ::UnityEngine::Color FPAODFHICLN(::System::String* GJAIDBBKNBF)
	{
		return ((::UnityEngine::Color(*)(::System::String*))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_FPAODFHICLN_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::ValueTuple_2<::System::Int32, ::System::Int32> JCFLGGFCKEA()
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_JCFLGGFCKEA_OFFSET))();
	}

	static ::MoleMole::DepositoryPageTabConfigs* BPAMPEHDLMJ()
	{
		return ((::MoleMole::DepositoryPageTabConfigs*(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_BPAMPEHDLMJ_OFFSET))();
	}

	static ::System::Single NOCJIHDKJKA()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_NOCJIHDKJKA_OFFSET))();
	}

	static ::UnityEngine::Vector2 EHABOEIKFAC(::System::String* GJAIDBBKNBF)
	{
		return ((::UnityEngine::Vector2(*)(::System::String*))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_EHABOEIKFAC_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::UITokenShowConfig*>* BDIACDIOCNM(::System::String* BAIBBJBKIOJ)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::UITokenShowConfig*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_BDIACDIOCNM_OFFSET))(BAIBBJBKIOJ);
	}

	static ::System::String* IIOHOHPCCKB(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_IIOHOHPCCKB_OFFSET))(AFIGEKDGGDN);
	}

	static ::System::Single NIHMPMENBMD()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_NIHMPMENBMD_OFFSET))();
	}

	static ::UnityEngine::AnimationCurve* GFGEPJLMAKE()
	{
		return ((::UnityEngine::AnimationCurve*(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_GFGEPJLMAKE_OFFSET))();
	}

	static ::UnityEngine::Color DMCKEJBHDOE()
	{
		return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_DMCKEJBHDOE_OFFSET))();
	}

	static ::MoleMole::ConfigGeneralIconBadgeColor* BOLBBJLFHOJ(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MoleMole::ConfigGeneralIconBadgeColor*(*)(::System::Int32))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_BOLBBJLFHOJ_OFFSET))(NPEBDKCKMOI);
	}

	static ::UnityEngine::AnimationCurve* MJLLHJHBOOD()
	{
		return ((::UnityEngine::AnimationCurve*(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_MJLLHJHBOOD_OFFSET))();
	}

	static ::System::Single PODHCOMCEEK()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_PODHCOMCEEK_OFFSET))();
	}

	static ::UnityEngine::Color MOHGHAJAJIF()
	{
		return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_MOHGHAJAJIF_OFFSET))();
	}

	static ::System::Void JBJFAOIBMJG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_JBJFAOIBMJG_OFFSET))();
	}

	static ::System::Boolean DDLGFIKNKDF(::Foundation::AssetPath PNMFOKAHPHG, ::Foundation::AssetPath& DIBNAONEAPG)
	{
		return ((::System::Boolean(*)(::Foundation::AssetPath, ::Foundation::AssetPath&))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_DDLGFIKNKDF_OFFSET))(PNMFOKAHPHG, DIBNAONEAPG);
	}

	static ::System::Single JJDPOCAGBCC()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_JJDPOCAGBCC_OFFSET))();
	}

	static ::System::Single CNFOLKNCHFO()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_CNFOLKNCHFO_OFFSET))();
	}

	static ::MoleMole::ItemIconTweenConfig* FNCONCPDBNB()
	{
		return ((::MoleMole::ItemIconTweenConfig*(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_FNCONCPDBNB_OFFSET))();
	}

	static ::System::Single OMMHLBLFGEI()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_OMMHLBLFGEI_OFFSET))();
	}

	static ::MoleMole::NewConfigUICommon* NNHNPDDDHDB()
	{
		return ((::MoleMole::NewConfigUICommon*(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_NNHNPDDDHDB_OFFSET))();
	}

	static ::UnityEngine::Color BCDCJFNGHOF()
	{
		return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_BCDCJFNGHOF_OFFSET))();
	}

	static ::System::String* LJODIDOHBIN()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_LJODIDOHBIN_OFFSET))();
	}

	static ::Foundation::Assets_ConfigHashSetTrim* BOLEAJABECD()
	{
		return ((::Foundation::Assets_ConfigHashSetTrim*(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_BOLEAJABECD_OFFSET))();
	}

	static ::UnityEngine::Color LJODIDOHBIN_1(::Share::EHollowQuestType EDLHIBBHHIK)
	{
		return ((::UnityEngine::Color(*)(::Share::EHollowQuestType))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_LJODIDOHBIN_1_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::Single FNGNLCMAOEM()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_FNGNLCMAOEM_OFFSET))();
	}

	static ::MoleMole::AreaPositionConfig* KICFCMDGEMP(::System::Int32 LLNOFLIBFNK)
	{
		return ((::MoleMole::AreaPositionConfig*(*)(::System::Int32))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_KICFCMDGEMP_OFFSET))(LLNOFLIBFNK);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Single HEPBFAPIAIH()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_HEPBFAPIAIH_OFFSET))();
	}

	static ::System::Int32 PKIBPAHJANN(::System::Int32 AGFIGBCFDJA)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_PKIBPAHJANN_OFFSET))(AGFIGBCFDJA);
	}

	static ::System::Single CDAIMLIGDEC(::MoleMole::Config::SpecialDamageTextType DMMFMGEBHFC)
	{
		return ((::System::Single(*)(::MoleMole::Config::SpecialDamageTextType))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_CDAIMLIGDEC_OFFSET))(DMMFMGEBHFC);
	}

	static ::System::Void AFEGELPNPIE(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_AFEGELPNPIE_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::UnityEngine::Color DPMBIBODAAA(::System::Int32 JBKBHJFFICI)
	{
		return ((::UnityEngine::Color(*)(::System::Int32))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_DPMBIBODAAA_OFFSET))(JBKBHJFFICI);
	}

	static ::UnityEngine::Color NNLIJBMNAFP()
	{
		return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_NNLIJBMNAFP_OFFSET))();
	}

	static ::Foundation::ConfigDiffPatcher* OPIFKLDAJEF()
	{
		return ((::Foundation::ConfigDiffPatcher*(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_OPIFKLDAJEF_OFFSET))();
	}

	static ::UnityEngine::Color HIHLOMFPJKC(::System::Int32 EDLHIBBHHIK)
	{
		return ((::UnityEngine::Color(*)(::System::Int32))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_HIHLOMFPJKC_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::Single MJPAOFDFMAL()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + OGLDHIHIHOD_MJPAOFDFMAL_OFFSET))();
	}

	static ::System::String* NLJLBGGANGG(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_NLJLBGGANGG_OFFSET))(AFIGEKDGGDN);
	}
};
