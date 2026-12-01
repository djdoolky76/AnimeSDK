#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigCGCustomGlobalAnimationNode; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace Plugins::TA { class CGCustomGlobalAnimation; }
namespace UnityEngine { class AnimationCurve; }

#define HHCHCDPNCIJ_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x178BA600)
#define HHCHCDPNCIJ_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x178BA770)
#define HHCHCDPNCIJ_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x178B9F70)
#define HHCHCDPNCIJ_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x178BA8F0)
#define HHCHCDPNCIJ_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x178BA850)
#define HHCHCDPNCIJ_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x178BA0C0)
#define HHCHCDPNCIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x178BA760)

inline static constexpr unsigned int HHCHCDPNCIJ_TypeDefinitionIndex = 80820;

class HHCHCDPNCIJ : public ::KPDPJOLFLOM
{
public:
	::Plugins::TA::CGCustomGlobalAnimation* BCCFJBOPFJO; // 0x28
	::MoleMole::Config::ConfigCGCustomGlobalAnimationNode* CHBGKGKIMLJ; // 0x30
	::UnityEngine::AnimationCurve* JHLJOKMHELP; // 0x38
	::System::Single EFPCOEKOGNJ; // 0x40
	::System::Single ODLKHDOCOJL; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHCHCDPNCIJ__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + HHCHCDPNCIJ_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHCHCDPNCIJ_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single GKLKFKFMECH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HHCHCDPNCIJ_APNOPDLLKKA_OFFSET))(this, GKLKFKFMECH);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + HHCHCDPNCIJ_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HHCHCDPNCIJ_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHCHCDPNCIJ_KHMNDICAJBP_OFFSET))(this);
	}
};
