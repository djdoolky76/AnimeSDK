#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class ConfigWaitInLevelPopNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define HECEIAEPGFB_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1461F190)
#define HECEIAEPGFB_EMPEGKBBDNA_OFFSET UNITYSDK_OFFSET(0x1461EAD0)
#define HECEIAEPGFB_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1461EAE0)
#define HECEIAEPGFB_KBNJPBACJIL_OFFSET UNITYSDK_OFFSET(0x1461F0E0)
#define HECEIAEPGFB_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1461F270)
#define HECEIAEPGFB_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1461EC30)
#define HECEIAEPGFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1461F0D0)

inline static constexpr unsigned int HECEIAEPGFB_TypeDefinitionIndex = 80826;

class HECEIAEPGFB : public ::KPDPJOLFLOM
{
public:
	::MoleMole::Config::ConfigWaitInLevelPopNode* CHBGKGKIMLJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HECEIAEPGFB__CTOR_OFFSET))(this);
	}

	::System::Boolean EMPEGKBBDNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HECEIAEPGFB_EMPEGKBBDNA_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + HECEIAEPGFB_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HECEIAEPGFB_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KBNJPBACJIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HECEIAEPGFB_KBNJPBACJIL_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + HECEIAEPGFB_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HECEIAEPGFB_KHMNDICAJBP_OFFSET))(this);
	}
};
