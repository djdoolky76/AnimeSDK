#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEJKBHDMHBN.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole { class UIHollowMainPageController; }
namespace MoleMole::Config { class ConfigChessboardClearUiPostProcess; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define KKGDOFFMEBA_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1839CFA0)
#define KKGDOFFMEBA_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1839CC00)
#define KKGDOFFMEBA_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1839CF10)
#define KKGDOFFMEBA_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1839CD90)
#define KKGDOFFMEBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1839CEC0)

inline static constexpr unsigned int KKGDOFFMEBA_TypeDefinitionIndex = 44107;

class KKGDOFFMEBA : public ::GEJKBHDMHBN
{
public:
	::MoleMole::Config::ConfigChessboardClearUiPostProcess* JHGIBLBPCCG; // 0x40
	::MoleMole::UIHollowMainPageController* HPGFOGOCKGP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKGDOFFMEBA__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + KKGDOFFMEBA_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKGDOFFMEBA_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKGDOFFMEBA_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + KKGDOFFMEBA_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
