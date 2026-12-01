#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IKEABPPOBON_KLMNCFHOCOE_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x165A0460)
#define IKEABPPOBON_KLMNCFHOCOE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x165A03B0)
#define IKEABPPOBON_KLMNCFHOCOE_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x165A0450)
#define IKEABPPOBON_KLMNCFHOCOE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x165A0310)
#define IKEABPPOBON_KLMNCFHOCOE__CTOR_OFFSET UNITYSDK_OFFSET(0x165A03A0)

inline static constexpr unsigned int IKEABPPOBON_KLMNCFHOCOE_TypeDefinitionIndex = 89440;

class IKEABPPOBON_KLMNCFHOCOE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _KANFADFGACO_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEABPPOBON_KLMNCFHOCOE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKEABPPOBON_KLMNCFHOCOE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKEABPPOBON_KLMNCFHOCOE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::UI::Extension::UILocalizationText* KKEIOLLBCJM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEABPPOBON_KLMNCFHOCOE_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + IKEABPPOBON_KLMNCFHOCOE_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}
};
