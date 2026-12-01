#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigUIActionSoundGeneralNode; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define DECJMCABODG_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x191FB880)
#define DECJMCABODG_GET_SOUNDACTIONSOURCEHINT_OFFSET UNITYSDK_OFFSET(0x191FB570)
#define DECJMCABODG_GET_SOUNDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x191FB560)
#define DECJMCABODG_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x191FB5B0)
#define DECJMCABODG_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x191FB960)
#define DECJMCABODG_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x191FB700)
#define DECJMCABODG__CTOR_OFFSET UNITYSDK_OFFSET(0x191FB870)

inline static constexpr unsigned int DECJMCABODG_TypeDefinitionIndex = 72926;

class DECJMCABODG : public ::KPDPJOLFLOM
{
public:
	::MoleMole::Config::ConfigUIActionSoundGeneralNode* CHBGKGKIMLJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DECJMCABODG__CTOR_OFFSET))(this);
	}

	::UnityEngine::GameObject* get_soundGameObject()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + DECJMCABODG_GET_SOUNDGAMEOBJECT_OFFSET))(this);
	}

	::System::String* get_soundActionSourceHint()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DECJMCABODG_GET_SOUNDACTIONSOURCEHINT_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + DECJMCABODG_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DECJMCABODG_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + DECJMCABODG_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DECJMCABODG_KHMNDICAJBP_OFFSET))(this);
	}
};
