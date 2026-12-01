#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }

#define MEHOGBMHCNH_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x159ABFD0)
#define MEHOGBMHCNH_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x159AC460)
#define MEHOGBMHCNH_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x159ABC20)
#define MEHOGBMHCNH_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x159AC540)
#define MEHOGBMHCNH__CTOR_OFFSET UNITYSDK_OFFSET(0x159AC450)

inline static constexpr unsigned int MEHOGBMHCNH_TypeDefinitionIndex = 64867;

class MEHOGBMHCNH : public ::KPDPJOLFLOM
{
public:
	::UnityEngine::GameObject* KHEBGBGFGDL; // 0x28
	::UnityEngine::AnimationCurve* PKENFNFMIAL; // 0x30
	::System::Single ODLKHDOCOJL; // 0x38
	::System::Single JIKHPKECHEO; // 0x3C
	::System::Single EFPCOEKOGNJ; // 0x40
	::System::Single HEGMFBBNNDE; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHOGBMHCNH__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + MEHOGBMHCNH_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void APNOPDLLKKA(::System::Single GKLKFKFMECH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MEHOGBMHCNH_APNOPDLLKKA_OFFSET))(this, GKLKFKFMECH);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + MEHOGBMHCNH_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MEHOGBMHCNH_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
