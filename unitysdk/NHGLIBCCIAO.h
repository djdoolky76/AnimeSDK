#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigGachaPerformanceAnimSpeedNode; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define NHGLIBCCIAO_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x140E1310)
#define NHGLIBCCIAO_EMPEGKBBDNA_OFFSET UNITYSDK_OFFSET(0x140E0AD0)
#define NHGLIBCCIAO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x140E0AE0)
#define NHGLIBCCIAO_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x140E13F0)
#define NHGLIBCCIAO_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x140E0C30)
#define NHGLIBCCIAO__CTOR_OFFSET UNITYSDK_OFFSET(0x140E1300)

inline static constexpr unsigned int NHGLIBCCIAO_TypeDefinitionIndex = 68962;

class NHGLIBCCIAO : public ::KPDPJOLFLOM
{
public:
	::MoleMole::Config::ConfigGachaPerformanceAnimSpeedNode* CHBGKGKIMLJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGLIBCCIAO__CTOR_OFFSET))(this);
	}

	::System::Boolean EMPEGKBBDNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGLIBCCIAO_EMPEGKBBDNA_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + NHGLIBCCIAO_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGLIBCCIAO_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + NHGLIBCCIAO_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGLIBCCIAO_KHMNDICAJBP_OFFSET))(this);
	}
};
