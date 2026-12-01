#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class ELMCEBCNLMN;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigHollowResultCameraAnimNode; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define KEHJAAOOKNI_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x17E61580)
#define KEHJAAOOKNI_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x17E610F0)
#define KEHJAAOOKNI_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x17E614F0)
#define KEHJAAOOKNI_NKMFGOFMCIN_OFFSET UNITYSDK_OFFSET(0x17E61470)
#define KEHJAAOOKNI_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x17E61340)
#define KEHJAAOOKNI__CTOR_OFFSET UNITYSDK_OFFSET(0x17E61460)

inline static constexpr unsigned int KEHJAAOOKNI_TypeDefinitionIndex = 84519;

class KEHJAAOOKNI : public ::KPDPJOLFLOM
{
public:
	::MoleMole::Config::ConfigHollowResultCameraAnimNode* JHGIBLBPCCG; // 0x28
	::ELMCEBCNLMN* BEOCOPENPJM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHJAAOOKNI__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + KEHJAAOOKNI_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHJAAOOKNI_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void NKMFGOFMCIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHJAAOOKNI_NKMFGOFMCIN_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHJAAOOKNI_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + KEHJAAOOKNI_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
