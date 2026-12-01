#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define DINLIMFHBOL_BDPEMMEBDCC_OFFSET UNITYSDK_OFFSET(0x12EE70B0)
#define DINLIMFHBOL_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x12EE7090)
#define DINLIMFHBOL_HINLDJAMLOA_OFFSET UNITYSDK_OFFSET(0x12EE70D0)
#define DINLIMFHBOL_HPMEBBDCKNC_OFFSET UNITYSDK_OFFSET(0x12EE7080)
#define DINLIMFHBOL_IKHJNOFDMND_OFFSET UNITYSDK_OFFSET(0x12EE70C0)
#define DINLIMFHBOL_LCEAEOAHMFL_OFFSET UNITYSDK_OFFSET(0x12EE70A0)
#define DINLIMFHBOL_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x12EE7070)
#define DINLIMFHBOL_NPCMLMIFABJ_OFFSET UNITYSDK_OFFSET(0x12EE7060)
#define DINLIMFHBOL_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x12EE6DC0)
#define DINLIMFHBOL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12EE6CD0)
#define DINLIMFHBOL__CTOR_OFFSET UNITYSDK_OFFSET(0x12EE6FD0)

inline static constexpr unsigned int DINLIMFHBOL_TypeDefinitionIndex = 95852;

class DINLIMFHBOL : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::GameObject* _GMHNAJHHOBB_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x30
	::UnityEngine::GameObject* _BCAINFMGFLA_k__BackingField; // 0x38
	::UnityEngine::UI::Extension::UITabButton* _BKADCNOJMJF_k__BackingField; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DINLIMFHBOL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DINLIMFHBOL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DINLIMFHBOL_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void NPCMLMIFABJ(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DINLIMFHBOL_NPCMLMIFABJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + DINLIMFHBOL_LKCAOAIGCEE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UITabButton* HPMEBBDCKNC()
	{
		return ((::UnityEngine::UI::Extension::UITabButton*(*)(::PVOID))((::PBYTE)hIl2Cpp + DINLIMFHBOL_HPMEBBDCKNC_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + DINLIMFHBOL_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LCEAEOAHMFL(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DINLIMFHBOL_LCEAEOAHMFL_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::GameObject* BDPEMMEBDCC()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + DINLIMFHBOL_BDPEMMEBDCC_OFFSET))(this);
	}

	::UnityEngine::GameObject* IKHJNOFDMND()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + DINLIMFHBOL_IKHJNOFDMND_OFFSET))(this);
	}

	::System::Void HINLDJAMLOA(::UnityEngine::UI::Extension::UITabButton* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITabButton*))((::PBYTE)hIl2Cpp + DINLIMFHBOL_HINLDJAMLOA_OFFSET))(this, HNKPIJBBEMN);
	}
};
