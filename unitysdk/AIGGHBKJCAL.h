#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigGachaPerformanceFireEffectNode; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define AIGGHBKJCAL_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1578B9E0)
#define AIGGHBKJCAL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1578B600)
#define AIGGHBKJCAL_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1578BAC0)
#define AIGGHBKJCAL_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1578B750)
#define AIGGHBKJCAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1578B9D0)

inline static constexpr unsigned int AIGGHBKJCAL_TypeDefinitionIndex = 69892;

class AIGGHBKJCAL : public ::KPDPJOLFLOM
{
public:
	::MoleMole::Config::ConfigGachaPerformanceFireEffectNode* CMAKNPIPDMB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGGHBKJCAL__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + AIGGHBKJCAL_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGGHBKJCAL_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + AIGGHBKJCAL_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGGHBKJCAL_KHMNDICAJBP_OFFSET))(this);
	}
};
