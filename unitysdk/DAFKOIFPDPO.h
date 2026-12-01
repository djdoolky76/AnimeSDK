#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define DAFKOIFPDPO_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x17BF4440)
#define DAFKOIFPDPO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x17BF3F20)
#define DAFKOIFPDPO_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x17BF4520)
#define DAFKOIFPDPO_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x17BF43A0)
#define DAFKOIFPDPO_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x17BF4270)
#define DAFKOIFPDPO_NCFOGLKMHPA_OFFSET UNITYSDK_OFFSET(0x17BF45B0)
#define DAFKOIFPDPO_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x17BF4100)
#define DAFKOIFPDPO__CTOR_OFFSET UNITYSDK_OFFSET(0x17BF4340)

inline static constexpr unsigned int DAFKOIFPDPO_TypeDefinitionIndex = 55602;

class DAFKOIFPDPO : public ::KPDPJOLFLOM
{
public:
	::System::Single IKLKEOOFDLP; // 0x28
	::Foundation::Coroutine::CoroutineHandle CLMOGNBFFMP; // 0x2C
	::System::Single GKLKFKFMECH; // 0x30
	::System::Boolean PHLDNLOOOIB; // 0x34
	::System::Byte _padding0[0x3];
	::System::Single CKBKEEAOPBK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFKOIFPDPO__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + DAFKOIFPDPO_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFKOIFPDPO_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFKOIFPDPO_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFKOIFPDPO_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + DAFKOIFPDPO_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFKOIFPDPO_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void NCFOGLKMHPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFKOIFPDPO_NCFOGLKMHPA_OFFSET))(this);
	}
};
