#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEJKBHDMHBN.h"
#include "unitysdk/MoleMole/Config/AtmosphereSourceType.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System { class String; }

#define BNMCJAKLMIE_AOMHNNPJIKN_OFFSET UNITYSDK_OFFSET(0x14223ED0)
#define BNMCJAKLMIE_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x14223F60)
#define BNMCJAKLMIE_EJMMOJEEKLF_OFFSET UNITYSDK_OFFSET(0x14223850)
#define BNMCJAKLMIE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14223770)
#define BNMCJAKLMIE_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x14223F70)
#define BNMCJAKLMIE_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x14223890)
#define BNMCJAKLMIE__CTOR_OFFSET UNITYSDK_OFFSET(0x14223E80)

inline static constexpr unsigned int BNMCJAKLMIE_TypeDefinitionIndex = 85664;

class BNMCJAKLMIE : public ::GEJKBHDMHBN
{
public:
	::System::String* IEGOCMPICMP; // 0x40
	::MoleMole::Config::AtmosphereSourceType HNLIJNCKDFA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMCJAKLMIE__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + BNMCJAKLMIE_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Boolean EJMMOJEEKLF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMCJAKLMIE_EJMMOJEEKLF_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMCJAKLMIE_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Boolean AOMHNNPJIKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMCJAKLMIE_AOMHNNPJIKN_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + BNMCJAKLMIE_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMCJAKLMIE_KHMNDICAJBP_OFFSET))(this);
	}
};
