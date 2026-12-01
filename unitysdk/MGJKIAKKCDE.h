#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigUIActionSoundIntendingNode; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define MGJKIAKKCDE_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x14DDC2F0)
#define MGJKIAKKCDE_GET_SOUNDACTIONSOURCEHINT_OFFSET UNITYSDK_OFFSET(0x14DDBFE0)
#define MGJKIAKKCDE_GET_SOUNDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x14DDBFD0)
#define MGJKIAKKCDE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14DDC020)
#define MGJKIAKKCDE_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x14DDC3D0)
#define MGJKIAKKCDE_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x14DDC170)
#define MGJKIAKKCDE__CTOR_OFFSET UNITYSDK_OFFSET(0x14DDC2E0)

inline static constexpr unsigned int MGJKIAKKCDE_TypeDefinitionIndex = 44123;

class MGJKIAKKCDE : public ::KPDPJOLFLOM
{
public:
	::MoleMole::Config::ConfigUIActionSoundIntendingNode* CHBGKGKIMLJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJKIAKKCDE__CTOR_OFFSET))(this);
	}

	::UnityEngine::GameObject* get_soundGameObject()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJKIAKKCDE_GET_SOUNDGAMEOBJECT_OFFSET))(this);
	}

	::System::String* get_soundActionSourceHint()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJKIAKKCDE_GET_SOUNDACTIONSOURCEHINT_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + MGJKIAKKCDE_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJKIAKKCDE_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + MGJKIAKKCDE_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJKIAKKCDE_KHMNDICAJBP_OFFSET))(this);
	}
};
