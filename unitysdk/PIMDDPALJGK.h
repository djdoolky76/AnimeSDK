#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System { class String; }
namespace UnityEngine { class Animator; }

#define PIMDDPALJGK_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x18035F90)
#define PIMDDPALJGK_EMPEGKBBDNA_OFFSET UNITYSDK_OFFSET(0x180359D0)
#define PIMDDPALJGK_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x180359E0)
#define PIMDDPALJGK_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x18035F00)
#define PIMDDPALJGK_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x18035E60)
#define PIMDDPALJGK_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x18035DE0)
#define PIMDDPALJGK_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x18035B60)
#define PIMDDPALJGK__CTOR_OFFSET UNITYSDK_OFFSET(0x18035E50)

inline static constexpr unsigned int PIMDDPALJGK_TypeDefinitionIndex = 91140;

class PIMDDPALJGK : public ::KPDPJOLFLOM
{
public:
	::UnityEngine::Animator* BHJLLHLAPEM; // 0x28
	::System::String* HOEEBNMLGKO; // 0x30
	::System::String* EPJLEPMLOJH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMDDPALJGK__CTOR_OFFSET))(this);
	}

	::System::Boolean EMPEGKBBDNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMDDPALJGK_EMPEGKBBDNA_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + PIMDDPALJGK_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMDDPALJGK_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMDDPALJGK_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMDDPALJGK_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMDDPALJGK_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + PIMDDPALJGK_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
