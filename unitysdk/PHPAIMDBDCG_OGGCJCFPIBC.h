#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PHPAIMDBDCG_OGGCJCFPIBC_BNMIJAHCDJP_OFFSET UNITYSDK_OFFSET(0x1D0B6870)
#define PHPAIMDBDCG_OGGCJCFPIBC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D0B6890)
#define PHPAIMDBDCG_OGGCJCFPIBC_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x1D0B6880)
#define PHPAIMDBDCG_OGGCJCFPIBC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D0B67D0)
#define PHPAIMDBDCG_OGGCJCFPIBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0B6860)

inline static constexpr unsigned int PHPAIMDBDCG_OGGCJCFPIBC_TypeDefinitionIndex = 92980;

class PHPAIMDBDCG_OGGCJCFPIBC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _JMCJBNKDDDF_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHPAIMDBDCG_OGGCJCFPIBC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHPAIMDBDCG_OGGCJCFPIBC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void BNMIJAHCDJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + PHPAIMDBDCG_OGGCJCFPIBC_BNMIJAHCDJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MBNIKIOKLAJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHPAIMDBDCG_OGGCJCFPIBC_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHPAIMDBDCG_OGGCJCFPIBC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
