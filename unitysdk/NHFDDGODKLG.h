#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class ELMCEBCNLMN;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigHollowResultBlinkAnimNode; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define NHFDDGODKLG_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x10D7F880)
#define NHFDDGODKLG_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x10D7F550)
#define NHFDDGODKLG_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x10D7F7F0)
#define NHFDDGODKLG_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x10D7F6F0)
#define NHFDDGODKLG__CTOR_OFFSET UNITYSDK_OFFSET(0x10D7F7E0)

inline static constexpr unsigned int NHFDDGODKLG_TypeDefinitionIndex = 94874;

class NHFDDGODKLG : public ::KPDPJOLFLOM
{
public:
	::MoleMole::Config::ConfigHollowResultBlinkAnimNode* JHGIBLBPCCG; // 0x28
	::ELMCEBCNLMN* BEOCOPENPJM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFDDGODKLG__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + NHFDDGODKLG_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFDDGODKLG_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFDDGODKLG_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + NHFDDGODKLG_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
