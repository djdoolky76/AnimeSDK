#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NKFLBNJBEON.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define EHBLMFPEFAM_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x14688550)
#define EHBLMFPEFAM_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x146888B0)
#define EHBLMFPEFAM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14688070)
#define EHBLMFPEFAM_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x14688820)
#define EHBLMFPEFAM_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x14688990)
#define EHBLMFPEFAM_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x146883B0)
#define EHBLMFPEFAM__CTOR_OFFSET UNITYSDK_OFFSET(0x146887A0)

inline static constexpr unsigned int EHBLMFPEFAM_TypeDefinitionIndex = 59023;

class EHBLMFPEFAM : public ::NKFLBNJBEON
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHBLMFPEFAM__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + EHBLMFPEFAM_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHBLMFPEFAM_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single GKLKFKFMECH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EHBLMFPEFAM_APNOPDLLKKA_OFFSET))(this, GKLKFKFMECH);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHBLMFPEFAM_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + EHBLMFPEFAM_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EHBLMFPEFAM_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
