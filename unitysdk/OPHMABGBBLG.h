#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFBLOPAKENE.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole { class ConfigHollowEntityShowPlayerOnNode; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define OPHMABGBBLG_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x14A6D940)
#define OPHMABGBBLG_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14A6D650)
#define OPHMABGBBLG_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x14A6D950)
#define OPHMABGBBLG_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x14A6D770)
#define OPHMABGBBLG__CTOR_OFFSET UNITYSDK_OFFSET(0x14A6D930)

inline static constexpr unsigned int OPHMABGBBLG_TypeDefinitionIndex = 48532;

class OPHMABGBBLG : public ::DFBLOPAKENE
{
public:
	::MoleMole::ConfigHollowEntityShowPlayerOnNode* JHGIBLBPCCG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHMABGBBLG__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + OPHMABGBBLG_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHMABGBBLG_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + OPHMABGBBLG_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHMABGBBLG_KHMNDICAJBP_OFFSET))(this);
	}
};
