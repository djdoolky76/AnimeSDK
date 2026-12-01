#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigPrepareFullScreenVideoNode; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define GJPLNGJKDGJ_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x13B9A030)
#define GJPLNGJKDGJ_EMPEGKBBDNA_OFFSET UNITYSDK_OFFSET(0x13B997B0)
#define GJPLNGJKDGJ_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x13B997C0)
#define GJPLNGJKDGJ_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x13B9A110)
#define GJPLNGJKDGJ_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x13B99910)
#define GJPLNGJKDGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13B9A020)

inline static constexpr unsigned int GJPLNGJKDGJ_TypeDefinitionIndex = 91158;

class GJPLNGJKDGJ : public ::KPDPJOLFLOM
{
public:
	::MoleMole::Config::ConfigPrepareFullScreenVideoNode* CHBGKGKIMLJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPLNGJKDGJ__CTOR_OFFSET))(this);
	}

	::System::Boolean EMPEGKBBDNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPLNGJKDGJ_EMPEGKBBDNA_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + GJPLNGJKDGJ_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPLNGJKDGJ_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + GJPLNGJKDGJ_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPLNGJKDGJ_KHMNDICAJBP_OFFSET))(this);
	}
};
