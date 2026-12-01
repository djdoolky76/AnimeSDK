#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEJKBHDMHBN.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole { class UIHollowMainPageController; }
namespace MoleMole::Config { class ConfigChessPieceEnterBattleBroadcast; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define PKLPFBPOKEO_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x14A986A0)
#define PKLPFBPOKEO_GKOKKAFKMOO_OFFSET UNITYSDK_OFFSET(0x14A986B0)
#define PKLPFBPOKEO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14A97E40)
#define PKLPFBPOKEO_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x14A98760)
#define PKLPFBPOKEO_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x14A97FA0)
#define PKLPFBPOKEO__CTOR_OFFSET UNITYSDK_OFFSET(0x14A98650)

inline static constexpr unsigned int PKLPFBPOKEO_TypeDefinitionIndex = 94883;

class PKLPFBPOKEO : public ::GEJKBHDMHBN
{
public:
	::MoleMole::UIHollowMainPageController* HPGFOGOCKGP; // 0x40
	::MoleMole::Config::ConfigChessPieceEnterBattleBroadcast* JHGIBLBPCCG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLPFBPOKEO__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + PKLPFBPOKEO_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLPFBPOKEO_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + PKLPFBPOKEO_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void GKOKKAFKMOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLPFBPOKEO_GKOKKAFKMOO_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLPFBPOKEO_KHMNDICAJBP_OFFSET))(this);
	}
};
