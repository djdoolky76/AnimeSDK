#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEJKBHDMHBN.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigSetSection; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define GCCKIKLLJIP_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x177829D0)
#define GCCKIKLLJIP_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x17782720)
#define GCCKIKLLJIP_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x177829E0)
#define GCCKIKLLJIP_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x17782840)
#define GCCKIKLLJIP__CTOR_OFFSET UNITYSDK_OFFSET(0x17782980)

inline static constexpr unsigned int GCCKIKLLJIP_TypeDefinitionIndex = 91048;

class GCCKIKLLJIP : public ::GEJKBHDMHBN
{
public:
	::MoleMole::Config::ConfigSetSection* JHGIBLBPCCG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCKIKLLJIP__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + GCCKIKLLJIP_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCKIKLLJIP_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + GCCKIKLLJIP_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCKIKLLJIP_KHMNDICAJBP_OFFSET))(this);
	}
};
