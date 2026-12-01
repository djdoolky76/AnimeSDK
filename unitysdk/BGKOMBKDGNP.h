#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigScreenEffectCtrlNode; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define BGKOMBKDGNP_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1B55C910)
#define BGKOMBKDGNP_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1B55C280)
#define BGKOMBKDGNP_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1B55C750)
#define BGKOMBKDGNP_KNMPMBOABKM_OFFSET UNITYSDK_OFFSET(0x1B55C7E0)
#define BGKOMBKDGNP_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1B55C3D0)
#define BGKOMBKDGNP__CTOR_OFFSET UNITYSDK_OFFSET(0x1B55C740)

inline static constexpr unsigned int BGKOMBKDGNP_TypeDefinitionIndex = 69219;

class BGKOMBKDGNP : public ::KPDPJOLFLOM
{
public:
	::MoleMole::Config::ConfigScreenEffectCtrlNode* CMAKNPIPDMB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKOMBKDGNP__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + BGKOMBKDGNP_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKOMBKDGNP_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKOMBKDGNP_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void KNMPMBOABKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKOMBKDGNP_KNMPMBOABKM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + BGKOMBKDGNP_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
