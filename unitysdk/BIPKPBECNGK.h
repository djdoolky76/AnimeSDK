#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BubbleProgressColorType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/SpecialDamageTextType.h"
#include "unitysdk/Share/EHollowQuestType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

class BubbleProgressColor;
class DGFMDMLOPCA;
class DKKMHNLLCLE;
namespace Foundation { class Assets_ConfigHashSetTrim; }
namespace Foundation { class ConfigDiffPatcher; }
namespace MoleMole { class AreaPositionConfig; }
namespace MoleMole { class ConfigDownloader; }
namespace MoleMole { class ConfigGeneralIconBadgeColor; }
namespace MoleMole { class DepositoryPageTabConfigs; }
namespace MoleMole { class ItemIconTweenConfig; }
namespace MoleMole { class NewConfigUICommon; }
namespace MoleMole { class UITokenShowConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }

#define BIPKPBECNGK_AFEGELPNPIE_OFFSET UNITYSDK_OFFSET(0x1676D160)
#define BIPKPBECNGK_BCDCJFNGHOF_OFFSET UNITYSDK_OFFSET(0x1676C930)
#define BIPKPBECNGK_BDIACDIOCNM_OFFSET UNITYSDK_OFFSET(0x1676E1E0)
#define BIPKPBECNGK_BOLBBJLFHOJ_OFFSET UNITYSDK_OFFSET(0x167739C0)
#define BIPKPBECNGK_BOLEAJABECD_OFFSET UNITYSDK_OFFSET(0x1676F1F0)
#define BIPKPBECNGK_BPAMPEHDLMJ_OFFSET UNITYSDK_OFFSET(0x16771220)
#define BIPKPBECNGK_BPIOBCLFIOP_OFFSET UNITYSDK_OFFSET(0x1676E640)
#define BIPKPBECNGK_CDAIMLIGDEC_OFFSET UNITYSDK_OFFSET(0x1676C310)
#define BIPKPBECNGK_CJOPJHHPOIJ_OFFSET UNITYSDK_OFFSET(0x1676BD70)
#define BIPKPBECNGK_CKALJCHKLOI_OFFSET UNITYSDK_OFFSET(0x1676CEE0)
#define BIPKPBECNGK_CKDLFKGOKJH_OFFSET UNITYSDK_OFFSET(0x16772C10)
#define BIPKPBECNGK_CNFOLKNCHFO_OFFSET UNITYSDK_OFFSET(0x16770540)
#define BIPKPBECNGK_DBBKBGEMNBO_OFFSET UNITYSDK_OFFSET(0x167702D0)
#define BIPKPBECNGK_DCAFIPHNCAM_OFFSET UNITYSDK_OFFSET(0x1676F7F0)
#define BIPKPBECNGK_DDLGFIKNKDF_OFFSET UNITYSDK_OFFSET(0x167707C0)
#define BIPKPBECNGK_DIFAFEGDFJO_OFFSET UNITYSDK_OFFSET(0x167723A0)
#define BIPKPBECNGK_DMCKEJBHDOE_OFFSET UNITYSDK_OFFSET(0x1676B6E0)
#define BIPKPBECNGK_DPMBIBODAAA_OFFSET UNITYSDK_OFFSET(0x16771EC0)
#define BIPKPBECNGK_EDOCIDKANKB_OFFSET UNITYSDK_OFFSET(0x1676C300)
#define BIPKPBECNGK_EHABOEIKFAC_OFFSET UNITYSDK_OFFSET(0x1676D270)
#define BIPKPBECNGK_EMEFNFKOMJA_OFFSET UNITYSDK_OFFSET(0x1676EBC0)
#define BIPKPBECNGK_FNCONCPDBNB_OFFSET UNITYSDK_OFFSET(0x1676EDF0)
#define BIPKPBECNGK_FNGNLCMAOEM_OFFSET UNITYSDK_OFFSET(0x16773BE0)
#define BIPKPBECNGK_FPAODFHICLN_OFFSET UNITYSDK_OFFSET(0x16771B20)
#define BIPKPBECNGK_GAKCBPJBOJP_OFFSET UNITYSDK_OFFSET(0x16772FB0)
#define BIPKPBECNGK_GFGEPJLMAKE_OFFSET UNITYSDK_OFFSET(0x1676BF00)
#define BIPKPBECNGK_GFIPPGABDAA_OFFSET UNITYSDK_OFFSET(0x1676FCF0)
#define BIPKPBECNGK_GGILCFPFEKB_OFFSET UNITYSDK_OFFSET(0x16770B20)
#define BIPKPBECNGK_HEPBFAPIAIH_OFFSET UNITYSDK_OFFSET(0x16771700)
#define BIPKPBECNGK_HIHLOMFPJKC_OFFSET UNITYSDK_OFFSET(0x1676D6D0)
#define BIPKPBECNGK_IALPAKOGGON_OFFSET UNITYSDK_OFFSET(0x1676CBB0)
#define BIPKPBECNGK_IHFAGIIEJPP_OFFSET UNITYSDK_OFFSET(0x16771890)
#define BIPKPBECNGK_IIOHOHPCCKB_OFFSET UNITYSDK_OFFSET(0x1676E410)
#define BIPKPBECNGK_JCFLGGFCKEA_OFFSET UNITYSDK_OFFSET(0x1676DC80)
#define BIPKPBECNGK_JJADJOCBOME_OFFSET UNITYSDK_OFFSET(0x1676DF50)
#define BIPKPBECNGK_JJDPOCAGBCC_OFFSET UNITYSDK_OFFSET(0x1676B450)
#define BIPKPBECNGK_KANIFHCHCAJ_OFFSET UNITYSDK_OFFSET(0x16772110)
#define BIPKPBECNGK_KICFCMDGEMP_OFFSET UNITYSDK_OFFSET(0x16770EC0)
#define BIPKPBECNGK_KOLHFLIICNP_OFFSET UNITYSDK_OFFSET(0x1676B960)
#define BIPKPBECNGK_LJODIDOHBIN_1_OFFSET UNITYSDK_OFFSET(0x1676D920)
#define BIPKPBECNGK_LJODIDOHBIN_OFFSET UNITYSDK_OFFSET(0x1676C090)
#define BIPKPBECNGK_MFICKLMBPCF_OFFSET UNITYSDK_OFFSET(0x167731D0)
#define BIPKPBECNGK_MJLLHJHBOOD_OFFSET UNITYSDK_OFFSET(0x16770140)
#define BIPKPBECNGK_MJPAOFDFMAL_OFFSET UNITYSDK_OFFSET(0x1676FB60)
#define BIPKPBECNGK_MOHGHAJAJIF_OFFSET UNITYSDK_OFFSET(0x16772530)
#define BIPKPBECNGK_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x16772A30)
#define BIPKPBECNGK_NCCMKOHMOOB_OFFSET UNITYSDK_OFFSET(0x1676FF70)
#define BIPKPBECNGK_NIHMPMENBMD_OFFSET UNITYSDK_OFFSET(0x1676F060)
#define BIPKPBECNGK_NLEEFIJNLBL_OFFSET UNITYSDK_OFFSET(0x1676F460)
#define BIPKPBECNGK_NLJLBGGANGG_OFFSET UNITYSDK_OFFSET(0x1676D4A0)
#define BIPKPBECNGK_NNHNPDDDHDB_OFFSET UNITYSDK_OFFSET(0x16772B00)
#define BIPKPBECNGK_NNLIJBMNAFP_OFFSET UNITYSDK_OFFSET(0x167718A0)
#define BIPKPBECNGK_NOCJIHDKJKA_OFFSET UNITYSDK_OFFSET(0x16770100)
#define BIPKPBECNGK_OCGIGEGLNEL_OFFSET UNITYSDK_OFFSET(0x167727B0)
#define BIPKPBECNGK_OMMHLBLFGEI_OFFSET UNITYSDK_OFFSET(0x1676C6A0)
#define BIPKPBECNGK_OPIFKLDAJEF_OFFSET UNITYSDK_OFFSET(0x16771490)
#define BIPKPBECNGK_PKIBPAHJANN_OFFSET UNITYSDK_OFFSET(0x1676E890)
#define BIPKPBECNGK_PODHCOMCEEK_OFFSET UNITYSDK_OFFSET(0x16773730)
#define BIPKPBECNGK_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1676B3A0)
#define BIPKPBECNGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1676B2B0)

inline static constexpr unsigned int BIPKPBECNGK_TypeDefinitionIndex = 74844;

class BIPKPBECNGK
{
public:
	::DKKMHNLLCLE* _GMBCPLLBFMN_k__BackingField; // 0x28
	::DGFMDMLOPCA* _JJKKBBNDMIK_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BIPKPBECNGK_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::System::Single JJDPOCAGBCC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_JJDPOCAGBCC_OFFSET))(this);
	}

	::UnityEngine::Color DMCKEJBHDOE()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_DMCKEJBHDOE_OFFSET))(this);
	}

	::UnityEngine::Color KOLHFLIICNP(::System::Int32 ELOALDMDPBH)
	{
		return ((::UnityEngine::Color(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIPKPBECNGK_KOLHFLIICNP_OFFSET))(this, ELOALDMDPBH);
	}

	::System::Single CJOPJHHPOIJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_CJOPJHHPOIJ_OFFSET))(this);
	}

	::UnityEngine::AnimationCurve* GFGEPJLMAKE()
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_GFGEPJLMAKE_OFFSET))(this);
	}

	::System::String* LJODIDOHBIN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_LJODIDOHBIN_OFFSET))(this);
	}

	::DGFMDMLOPCA* EDOCIDKANKB()
	{
		return ((::DGFMDMLOPCA*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_EDOCIDKANKB_OFFSET))(this);
	}

	::System::Single CDAIMLIGDEC(::MoleMole::Config::SpecialDamageTextType DMMFMGEBHFC)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Config::SpecialDamageTextType))((::PBYTE)hIl2Cpp + BIPKPBECNGK_CDAIMLIGDEC_OFFSET))(this, DMMFMGEBHFC);
	}

	::System::Single OMMHLBLFGEI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_OMMHLBLFGEI_OFFSET))(this);
	}

	::UnityEngine::Color BCDCJFNGHOF()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_BCDCJFNGHOF_OFFSET))(this);
	}

	::System::Int32 IALPAKOGGON(::System::Int32 AGFIGBCFDJA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIPKPBECNGK_IALPAKOGGON_OFFSET))(this, AGFIGBCFDJA);
	}

	::UnityEngine::Color CKALJCHKLOI()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_CKALJCHKLOI_OFFSET))(this);
	}

	::System::Void AFEGELPNPIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_AFEGELPNPIE_OFFSET))(this);
	}

	::UnityEngine::Vector2 EHABOEIKFAC(::System::String* GJAIDBBKNBF)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BIPKPBECNGK_EHABOEIKFAC_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::String* NLJLBGGANGG(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIPKPBECNGK_NLJLBGGANGG_OFFSET))(this, AFIGEKDGGDN);
	}

	::UnityEngine::Color HIHLOMFPJKC(::System::Int32 EDLHIBBHHIK)
	{
		return ((::UnityEngine::Color(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIPKPBECNGK_HIHLOMFPJKC_OFFSET))(this, EDLHIBBHHIK);
	}

	::UnityEngine::Color LJODIDOHBIN_1(::Share::EHollowQuestType EDLHIBBHHIK)
	{
		return ((::UnityEngine::Color(*)(::PVOID, ::Share::EHollowQuestType))((::PBYTE)hIl2Cpp + BIPKPBECNGK_LJODIDOHBIN_1_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::ValueTuple_2<::System::Int32, ::System::Int32> JCFLGGFCKEA()
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_JCFLGGFCKEA_OFFSET))(this);
	}

	::System::Single JJADJOCBOME()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_JJADJOCBOME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::UITokenShowConfig*>* BDIACDIOCNM(::System::String* BAIBBJBKIOJ)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::UITokenShowConfig*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BIPKPBECNGK_BDIACDIOCNM_OFFSET))(this, BAIBBJBKIOJ);
	}

	::System::String* IIOHOHPCCKB(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIPKPBECNGK_IIOHOHPCCKB_OFFSET))(this, AFIGEKDGGDN);
	}

	::UnityEngine::Color BPIOBCLFIOP(::System::String* EDLHIBBHHIK)
	{
		return ((::UnityEngine::Color(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BIPKPBECNGK_BPIOBCLFIOP_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Int32 PKIBPAHJANN(::System::Int32 AGFIGBCFDJA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIPKPBECNGK_PKIBPAHJANN_OFFSET))(this, AGFIGBCFDJA);
	}

	::System::String* EMEFNFKOMJA(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIPKPBECNGK_EMEFNFKOMJA_OFFSET))(this, AFIGEKDGGDN);
	}

	::MoleMole::ItemIconTweenConfig* FNCONCPDBNB()
	{
		return ((::MoleMole::ItemIconTweenConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_FNCONCPDBNB_OFFSET))(this);
	}

	::System::Single NIHMPMENBMD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_NIHMPMENBMD_OFFSET))(this);
	}

	::Foundation::Assets_ConfigHashSetTrim* BOLEAJABECD()
	{
		return ((::Foundation::Assets_ConfigHashSetTrim*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_BOLEAJABECD_OFFSET))(this);
	}

	::System::Single NLEEFIJNLBL(::MoleMole::Config::SpecialDamageTextType DMMFMGEBHFC)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Config::SpecialDamageTextType))((::PBYTE)hIl2Cpp + BIPKPBECNGK_NLEEFIJNLBL_OFFSET))(this, DMMFMGEBHFC);
	}

	::BubbleProgressColor* DCAFIPHNCAM(::BubbleProgressColorType FNHOPKPDELG)
	{
		return ((::BubbleProgressColor*(*)(::PVOID, ::BubbleProgressColorType))((::PBYTE)hIl2Cpp + BIPKPBECNGK_DCAFIPHNCAM_OFFSET))(this, FNHOPKPDELG);
	}

	::System::Single MJPAOFDFMAL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_MJPAOFDFMAL_OFFSET))(this);
	}

	::UnityEngine::Color GFIPPGABDAA()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_GFIPPGABDAA_OFFSET))(this);
	}

	::System::Single NCCMKOHMOOB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_NCCMKOHMOOB_OFFSET))(this);
	}

	::System::Single NOCJIHDKJKA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_NOCJIHDKJKA_OFFSET))(this);
	}

	::UnityEngine::AnimationCurve* MJLLHJHBOOD()
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_MJLLHJHBOOD_OFFSET))(this);
	}

	::MoleMole::ConfigDownloader* DBBKBGEMNBO()
	{
		return ((::MoleMole::ConfigDownloader*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_DBBKBGEMNBO_OFFSET))(this);
	}

	::System::Single CNFOLKNCHFO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_CNFOLKNCHFO_OFFSET))(this);
	}

	::System::Boolean DDLGFIKNKDF(::Foundation::AssetPath PNMFOKAHPHG, ::Foundation::AssetPath& DIBNAONEAPG)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::AssetPath, ::Foundation::AssetPath&))((::PBYTE)hIl2Cpp + BIPKPBECNGK_DDLGFIKNKDF_OFFSET))(this, PNMFOKAHPHG, DIBNAONEAPG);
	}

	::System::String* GGILCFPFEKB(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIPKPBECNGK_GGILCFPFEKB_OFFSET))(this, AFIGEKDGGDN);
	}

	::MoleMole::AreaPositionConfig* KICFCMDGEMP(::System::Int32 LLNOFLIBFNK)
	{
		return ((::MoleMole::AreaPositionConfig*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIPKPBECNGK_KICFCMDGEMP_OFFSET))(this, LLNOFLIBFNK);
	}

	::MoleMole::DepositoryPageTabConfigs* BPAMPEHDLMJ()
	{
		return ((::MoleMole::DepositoryPageTabConfigs*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_BPAMPEHDLMJ_OFFSET))(this);
	}

	::Foundation::ConfigDiffPatcher* OPIFKLDAJEF()
	{
		return ((::Foundation::ConfigDiffPatcher*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_OPIFKLDAJEF_OFFSET))(this);
	}

	::System::Single HEPBFAPIAIH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_HEPBFAPIAIH_OFFSET))(this);
	}

	::DKKMHNLLCLE* IHFAGIIEJPP()
	{
		return ((::DKKMHNLLCLE*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_IHFAGIIEJPP_OFFSET))(this);
	}

	::UnityEngine::Color NNLIJBMNAFP()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_NNLIJBMNAFP_OFFSET))(this);
	}

	::UnityEngine::Color FPAODFHICLN(::System::String* GJAIDBBKNBF)
	{
		return ((::UnityEngine::Color(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BIPKPBECNGK_FPAODFHICLN_OFFSET))(this, GJAIDBBKNBF);
	}

	::UnityEngine::Color DPMBIBODAAA(::System::Int32 JBKBHJFFICI)
	{
		return ((::UnityEngine::Color(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIPKPBECNGK_DPMBIBODAAA_OFFSET))(this, JBKBHJFFICI);
	}

	::System::Single KANIFHCHCAJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_KANIFHCHCAJ_OFFSET))(this);
	}

	::System::Single DIFAFEGDFJO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_DIFAFEGDFJO_OFFSET))(this);
	}

	::UnityEngine::Color MOHGHAJAJIF()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_MOHGHAJAJIF_OFFSET))(this);
	}

	::System::Single OCGIGEGLNEL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_OCGIGEGLNEL_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BIPKPBECNGK_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::NewConfigUICommon* NNHNPDDDHDB()
	{
		return ((::MoleMole::NewConfigUICommon*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_NNHNPDDDHDB_OFFSET))(this);
	}

	::System::String* CKDLFKGOKJH(::System::Int32 JBKBHJFFICI, ::System::Int32 NAOOJMBJMCH, ::System::Boolean AEKGAHAHDJH)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + BIPKPBECNGK_CKDLFKGOKJH_OFFSET))(this, JBKBHJFFICI, NAOOJMBJMCH, AEKGAHAHDJH);
	}

	::System::Single GAKCBPJBOJP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_GAKCBPJBOJP_OFFSET))(this);
	}

	::UnityEngine::Color MFICKLMBPCF(::System::String* PPCBOJFMNBK, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::UnityEngine::Color(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + BIPKPBECNGK_MFICKLMBPCF_OFFSET))(this, PPCBOJFMNBK, AFIGEKDGGDN);
	}

	::System::Single PODHCOMCEEK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_PODHCOMCEEK_OFFSET))(this);
	}

	::MoleMole::ConfigGeneralIconBadgeColor* BOLBBJLFHOJ(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MoleMole::ConfigGeneralIconBadgeColor*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIPKPBECNGK_BOLBBJLFHOJ_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Single FNGNLCMAOEM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPKPBECNGK_FNGNLCMAOEM_OFFSET))(this);
	}
};
