#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEJKBHDMHBN.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigHollowEnableRefreshPlayerOn; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define KMHCIOHHCCP_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1A6ED630)
#define KMHCIOHHCCP_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1A6ED180)
#define KMHCIOHHCCP_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1A6ED640)
#define KMHCIOHHCCP_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1A6ED2D0)
#define KMHCIOHHCCP__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6ED5E0)

inline static constexpr unsigned int KMHCIOHHCCP_TypeDefinitionIndex = 51409;

class KMHCIOHHCCP : public ::GEJKBHDMHBN
{
public:
	::MoleMole::Config::ConfigHollowEnableRefreshPlayerOn* JHGIBLBPCCG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHCIOHHCCP__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + KMHCIOHHCCP_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHCIOHHCCP_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + KMHCIOHHCCP_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHCIOHHCCP_KHMNDICAJBP_OFFSET))(this);
	}
};
