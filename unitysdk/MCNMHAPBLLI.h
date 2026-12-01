#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MCNMHAPBLLI_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x1D357E30)
#define MCNMHAPBLLI_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x1D357E20)
#define MCNMHAPBLLI_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1D357CC0)
#define MCNMHAPBLLI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D357C20)
#define MCNMHAPBLLI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D357D90)

inline static constexpr unsigned int MCNMHAPBLLI_TypeDefinitionIndex = 85958;

class MCNMHAPBLLI : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNMHAPBLLI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCNMHAPBLLI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNMHAPBLLI_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNMHAPBLLI_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + MCNMHAPBLLI_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
