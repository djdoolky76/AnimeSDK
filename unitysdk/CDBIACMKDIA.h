#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigCurveCtrlBaseNode; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace UnityEngine { class AnimationCurve; }

#define CDBIACMKDIA_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1B58F8E0)
#define CDBIACMKDIA_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1B58FC40)
#define CDBIACMKDIA_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1B58F430)
#define CDBIACMKDIA_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1B58FBB0)
#define CDBIACMKDIA_LBFHLMPKLGP_OFFSET UNITYSDK_OFFSET(0x1B58F860)
#define CDBIACMKDIA_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1B58FB10)
#define CDBIACMKDIA_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1B58F590)
#define CDBIACMKDIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B58FB00)

inline static constexpr unsigned int CDBIACMKDIA_TypeDefinitionIndex = 43464;

class CDBIACMKDIA : public ::KPDPJOLFLOM
{
public:
	::MoleMole::Config::ConfigCurveCtrlBaseNode* CHBGKGKIMLJ; // 0x28
	::UnityEngine::AnimationCurve* JHLJOKMHELP; // 0x30
	::System::Single ODLKHDOCOJL; // 0x38
	::System::Single HPPHFAODDFC; // 0x3C
	::System::Single HOCAHADIECI; // 0x40
	::System::Single EFPCOEKOGNJ; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBIACMKDIA__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + CDBIACMKDIA_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBIACMKDIA_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void LBFHLMPKLGP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBIACMKDIA_LBFHLMPKLGP_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single GKLKFKFMECH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CDBIACMKDIA_APNOPDLLKKA_OFFSET))(this, GKLKFKFMECH);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CDBIACMKDIA_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBIACMKDIA_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + CDBIACMKDIA_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
