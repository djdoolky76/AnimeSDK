#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System { class String; }
namespace UnityEngine { class Animation; }

#define MPOIDGANOKM_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x14929C90)
#define MPOIDGANOKM_EMPEGKBBDNA_OFFSET UNITYSDK_OFFSET(0x14929580)
#define MPOIDGANOKM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14929590)
#define MPOIDGANOKM_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x14929B60)
#define MPOIDGANOKM_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x14929BF0)
#define MPOIDGANOKM_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x14929A30)
#define MPOIDGANOKM_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x14929710)
#define MPOIDGANOKM__CTOR_OFFSET UNITYSDK_OFFSET(0x14929B00)

inline static constexpr unsigned int MPOIDGANOKM_TypeDefinitionIndex = 87392;

class MPOIDGANOKM : public ::KPDPJOLFLOM
{
public:
	::System::String* EPJLEPMLOJH; // 0x28
	::UnityEngine::Animation* BHJLLHLAPEM; // 0x30
	::System::String* MKEIGHGDGAD; // 0x38
	::Foundation::Coroutine::CoroutineHandle CLMOGNBFFMP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOIDGANOKM__CTOR_OFFSET))(this);
	}

	::System::Boolean EMPEGKBBDNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOIDGANOKM_EMPEGKBBDNA_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + MPOIDGANOKM_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOIDGANOKM_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOIDGANOKM_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOIDGANOKM_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOIDGANOKM_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + MPOIDGANOKM_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
