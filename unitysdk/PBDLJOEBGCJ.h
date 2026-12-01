#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class ConfigWaitActionNodeV2; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define PBDLJOEBGCJ_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x14A723A0)
#define PBDLJOEBGCJ_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x14A725A0)
#define PBDLJOEBGCJ_EMPEGKBBDNA_OFFSET UNITYSDK_OFFSET(0x14A72160)
#define PBDLJOEBGCJ_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14A72170)
#define PBDLJOEBGCJ_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x14A72510)
#define PBDLJOEBGCJ_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x14A72680)
#define PBDLJOEBGCJ_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x14A722C0)
#define PBDLJOEBGCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14A72500)

inline static constexpr unsigned int PBDLJOEBGCJ_TypeDefinitionIndex = 78906;

class PBDLJOEBGCJ : public ::KPDPJOLFLOM
{
public:
	::MoleMole::Config::ConfigWaitActionNodeV2* CMAKNPIPDMB; // 0x28
	::System::Single ODLKHDOCOJL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDLJOEBGCJ__CTOR_OFFSET))(this);
	}

	::System::Boolean EMPEGKBBDNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDLJOEBGCJ_EMPEGKBBDNA_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + PBDLJOEBGCJ_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDLJOEBGCJ_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single GKLKFKFMECH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PBDLJOEBGCJ_APNOPDLLKKA_OFFSET))(this, GKLKFKFMECH);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDLJOEBGCJ_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + PBDLJOEBGCJ_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PBDLJOEBGCJ_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
