#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIAPDNGNAMH.h"

class AJDNFEJLAOG;
class FELDDGKOCEM;
class HINDPGCGDEA;
class IGAHIFNBIPP;
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define DFBLOPAKENE_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x142F6EA0)
#define DFBLOPAKENE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x142F6C90)
#define DFBLOPAKENE__CTOR_OFFSET UNITYSDK_OFFSET(0x142F6E90)

inline static constexpr unsigned int DFBLOPAKENE_TypeDefinitionIndex = 70279;

class DFBLOPAKENE : public ::AIAPDNGNAMH
{
public:
	::FELDDGKOCEM* MALGPDMFDCK; // 0x40
	::IGAHIFNBIPP* GCJBBDNBDPN; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFBLOPAKENE__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + DFBLOPAKENE_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + DFBLOPAKENE_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
