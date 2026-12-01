#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigLevelResultExitNode; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define FHAEKNAGPCI_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1734D710)
#define FHAEKNAGPCI_EMPEGKBBDNA_OFFSET UNITYSDK_OFFSET(0x1734D3D0)
#define FHAEKNAGPCI_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1734D3E0)
#define FHAEKNAGPCI_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1734D7F0)
#define FHAEKNAGPCI_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1734D530)
#define FHAEKNAGPCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1734D700)

inline static constexpr unsigned int FHAEKNAGPCI_TypeDefinitionIndex = 61682;

class FHAEKNAGPCI : public ::KPDPJOLFLOM
{
public:
	::MoleMole::Config::ConfigLevelResultExitNode* CHBGKGKIMLJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAEKNAGPCI__CTOR_OFFSET))(this);
	}

	::System::Boolean EMPEGKBBDNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAEKNAGPCI_EMPEGKBBDNA_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + FHAEKNAGPCI_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAEKNAGPCI_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + FHAEKNAGPCI_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAEKNAGPCI_KHMNDICAJBP_OFFSET))(this);
	}
};
