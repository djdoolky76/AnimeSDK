#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/Foundation/AssetPath.h"

class NPCEmotionClipAsset;
class NPCEmotionClipConfig;
class NPCEmotionConfigSO;
class NPCEmotionEffectConfig;
namespace NPCCrowd { template <typename T> class NPCSoftAssetPath_1; }
namespace NPCCrowd::Avatar { class NPCEmotionControl; }
namespace System { class String; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class AvatarMask; }

#define JLPDILLGGLD_AMLEDHFHCEP_OFFSET UNITYSDK_OFFSET(0x17888A70)
#define JLPDILLGGLD_BJKALFPODPP_OFFSET UNITYSDK_OFFSET(0x17888310)
#define JLPDILLGGLD_BKFANPGDCOO_OFFSET UNITYSDK_OFFSET(0x17888980)
#define JLPDILLGGLD_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x17888920)
#define JLPDILLGGLD_CKMFKCEIKLM_OFFSET UNITYSDK_OFFSET(0x17888210)
#define JLPDILLGGLD_DBHICCMBGOI_OFFSET UNITYSDK_OFFSET(0x17888170)
#define JLPDILLGGLD_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x178886E0)
#define JLPDILLGGLD_EBPOIHFINFB_OFFSET UNITYSDK_OFFSET(0x178880E0)
#define JLPDILLGGLD_FFIBEAMBOIF_OFFSET UNITYSDK_OFFSET(0x17888990)
#define JLPDILLGGLD_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17888000)
#define JLPDILLGGLD_GJJMDJPJEAF_OFFSET UNITYSDK_OFFSET(0x178883A0)
#define JLPDILLGGLD_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x17888B10)
#define JLPDILLGGLD_IPBEPIMJNCB_OFFSET UNITYSDK_OFFSET(0x17888220)
#define JLPDILLGGLD_JCANGMDKIKC_OFFSET UNITYSDK_OFFSET(0x178880F0)
#define JLPDILLGGLD_LANOBIPELPD_OFFSET UNITYSDK_OFFSET(0x17887EB0)
#define JLPDILLGGLD_LCFMFJAMKAJ_OFFSET UNITYSDK_OFFSET(0x17888850)
#define JLPDILLGGLD_OHNEMODHDME_OFFSET UNITYSDK_OFFSET(0x17888770)
#define JLPDILLGGLD_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x17887E60)
#define JLPDILLGGLD_PAJNPFJKAJA_OFFSET UNITYSDK_OFFSET(0x17888540)
#define JLPDILLGGLD__CCTOR_OFFSET UNITYSDK_OFFSET(0x17888050)
#define JLPDILLGGLD__CTOR_OFFSET UNITYSDK_OFFSET(0x178880D0)

inline static constexpr unsigned int JLPDILLGGLD_TypeDefinitionIndex = 81322;

class JLPDILLGGLD : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xA5; // 0x0
	::NPCEmotionClipConfig* ALKBIHIPAAK; // 0x48
	::System::String* GPOCAMCBEPC; // 0x50
	::NPCEmotionClipAsset* NDABIOJBGNP; // 0x58
	::Foundation::AssetPath FGMOOPCDOFJ; // 0x60
	::NPCCrowd::NPCSoftAssetPath_1<::NPCEmotionConfigSO*>* AHPPJLKNGMG; // 0x70
	::NPCCrowd::NPCSoftAssetPath_1<::UnityEngine::AnimationClip*>* FCDDPKJOMCM; // 0x78
	::NPCCrowd::Avatar::NPCEmotionControl* _LIHJEPDIGBA_k__BackingField; // 0x80
	::NPCEmotionEffectConfig* FMLGPFEHFJP; // 0x88
	::NPCCrowd::NPCSoftAssetPath_1<::UnityEngine::AvatarMask*>* LCMDLCIJDIH; // 0x90
	::NPCCrowd::NPCSoftAssetPath_1<::UnityEngine::AnimationClip*>* INBKMPCPOOB; // 0x98
	::System::Int32 GIMFFDDODBB; // 0xA0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JLPDILLGGLD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDILLGGLD__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDILLGGLD_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDILLGGLD_GETCLASSID_OFFSET))(this);
	}

	::System::Void EBPOIHFINFB(::NPCCrowd::Avatar::NPCEmotionControl* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::NPCCrowd::Avatar::NPCEmotionControl*))((::PBYTE)hIl2Cpp + JLPDILLGGLD_EBPOIHFINFB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LANOBIPELPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDILLGGLD_LANOBIPELPD_OFFSET))(this);
	}

	::System::Void JCANGMDKIKC(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JLPDILLGGLD_JCANGMDKIKC_OFFSET))(this, HNKPIJBBEMN);
	}

	::NPCCrowd::Avatar::NPCEmotionControl* CKMFKCEIKLM()
	{
		return ((::NPCCrowd::Avatar::NPCEmotionControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDILLGGLD_CKMFKCEIKLM_OFFSET))(this);
	}

	::NPCCrowd::NPCSoftAssetPath_1<::NPCEmotionConfigSO*>* IPBEPIMJNCB()
	{
		return ((::NPCCrowd::NPCSoftAssetPath_1<::NPCEmotionConfigSO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDILLGGLD_IPBEPIMJNCB_OFFSET))(this);
	}

	::NPCEmotionClipAsset* BJKALFPODPP()
	{
		return ((::NPCEmotionClipAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDILLGGLD_BJKALFPODPP_OFFSET))(this);
	}

	::NPCEmotionEffectConfig* PAJNPFJKAJA()
	{
		return ((::NPCEmotionEffectConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDILLGGLD_PAJNPFJKAJA_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDILLGGLD_DIOHMLKHOHL_OFFSET))(this);
	}

	::UnityEngine::AvatarMask* OHNEMODHDME()
	{
		return ((::UnityEngine::AvatarMask*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDILLGGLD_OHNEMODHDME_OFFSET))(this);
	}

	::UnityEngine::AnimationClip* LCFMFJAMKAJ()
	{
		return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDILLGGLD_LCFMFJAMKAJ_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::Foundation::AssetPath GFHIGMFALEB, ::System::Int32 HHOMBNMIGKN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::System::Int32))((::PBYTE)hIl2Cpp + JLPDILLGGLD_CBKLEJCBEGL_OFFSET))(this, GFHIGMFALEB, HHOMBNMIGKN);
	}

	::System::Void DBHICCMBGOI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDILLGGLD_DBHICCMBGOI_OFFSET))(this);
	}

	::NPCEmotionClipConfig* GJJMDJPJEAF()
	{
		return ((::NPCEmotionClipConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDILLGGLD_GJJMDJPJEAF_OFFSET))(this);
	}

	::System::String* BKFANPGDCOO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDILLGGLD_BKFANPGDCOO_OFFSET))(this);
	}

	::UnityEngine::AnimationClip* FFIBEAMBOIF()
	{
		return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDILLGGLD_FFIBEAMBOIF_OFFSET))(this);
	}

	::System::Void AMLEDHFHCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDILLGGLD_AMLEDHFHCEP_OFFSET))(this);
	}

	static ::JLPDILLGGLD* GNKOMIEMKDG()
	{
		return ((::JLPDILLGGLD*(*)())((::PBYTE)hIl2Cpp + JLPDILLGGLD_GNKOMIEMKDG_OFFSET))();
	}
};
