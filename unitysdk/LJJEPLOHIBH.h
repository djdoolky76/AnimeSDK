#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LJJEPLOHIBH_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x131C1800)
#define LJJEPLOHIBH_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x131C17F0)
#define LJJEPLOHIBH_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x131C1690)
#define LJJEPLOHIBH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x131C15F0)
#define LJJEPLOHIBH__CTOR_OFFSET UNITYSDK_OFFSET(0x131C1760)

inline static constexpr unsigned int LJJEPLOHIBH_TypeDefinitionIndex = 54834;

class LJJEPLOHIBH : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJEPLOHIBH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LJJEPLOHIBH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJEPLOHIBH_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJEPLOHIBH_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + LJJEPLOHIBH_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
