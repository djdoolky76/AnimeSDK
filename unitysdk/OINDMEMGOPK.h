#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigSetConditionNode; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define OINDMEMGOPK_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x14153640)
#define OINDMEMGOPK_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14153390)
#define OINDMEMGOPK_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x14153720)
#define OINDMEMGOPK_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x141534E0)
#define OINDMEMGOPK__CTOR_OFFSET UNITYSDK_OFFSET(0x14153630)

inline static constexpr unsigned int OINDMEMGOPK_TypeDefinitionIndex = 64531;

class OINDMEMGOPK : public ::KPDPJOLFLOM
{
public:
	::MoleMole::Config::ConfigSetConditionNode* CHBGKGKIMLJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OINDMEMGOPK__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + OINDMEMGOPK_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OINDMEMGOPK_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + OINDMEMGOPK_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OINDMEMGOPK_KHMNDICAJBP_OFFSET))(this);
	}
};
