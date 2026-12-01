#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEJKBHDMHBN.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole { class UIHollowMainPageController; }
namespace MoleMole::Config { class ConfigChessPieceBroadcast; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define OGAPFNCLLBL_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x143BA130)
#define OGAPFNCLLBL_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x143BA290)
#define OGAPFNCLLBL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x143B9980)
#define OGAPFNCLLBL_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x143BA340)
#define OGAPFNCLLBL_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x143BA2A0)
#define OGAPFNCLLBL_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x143B9B20)
#define OGAPFNCLLBL__CTOR_OFFSET UNITYSDK_OFFSET(0x143BA240)

inline static constexpr unsigned int OGAPFNCLLBL_TypeDefinitionIndex = 89489;

class OGAPFNCLLBL : public ::GEJKBHDMHBN
{
public:
	::MoleMole::UIHollowMainPageController* HPGFOGOCKGP; // 0x40
	::MoleMole::Config::ConfigChessPieceBroadcast* JHGIBLBPCCG; // 0x48
	::System::Single KJNANNCMECO; // 0x50
	::System::Single JCNPBHNNIJB; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGAPFNCLLBL__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + OGAPFNCLLBL_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGAPFNCLLBL_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single GKLKFKFMECH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OGAPFNCLLBL_APNOPDLLKKA_OFFSET))(this, GKLKFKFMECH);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + OGAPFNCLLBL_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OGAPFNCLLBL_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGAPFNCLLBL_KHMNDICAJBP_OFFSET))(this);
	}
};
