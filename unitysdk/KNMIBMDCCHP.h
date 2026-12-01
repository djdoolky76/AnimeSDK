#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEJKBHDMHBN.h"
#include "unitysdk/IEAMINKLFBK.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define KNMIBMDCCHP_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1974A510)
#define KNMIBMDCCHP_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1974A320)
#define KNMIBMDCCHP_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1974A520)
#define KNMIBMDCCHP_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1974A400)
#define KNMIBMDCCHP__CTOR_OFFSET UNITYSDK_OFFSET(0x1974A4C0)

inline static constexpr unsigned int KNMIBMDCCHP_TypeDefinitionIndex = 42420;

class KNMIBMDCCHP : public ::GEJKBHDMHBN
{
public:
	::IEAMINKLFBK BMHAPJDOIHB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNMIBMDCCHP__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + KNMIBMDCCHP_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNMIBMDCCHP_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + KNMIBMDCCHP_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNMIBMDCCHP_KHMNDICAJBP_OFFSET))(this);
	}
};
