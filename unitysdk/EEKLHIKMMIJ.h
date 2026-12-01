#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EEKLHIKMMIJ_BACBIHIHMOE_OFFSET UNITYSDK_OFFSET(0x15563F80)
#define EEKLHIKMMIJ_EAHFHFNEPNK_OFFSET UNITYSDK_OFFSET(0x15563F60)
#define EEKLHIKMMIJ_HNPCIDMHHOA_OFFSET UNITYSDK_OFFSET(0x15563F50)
#define EEKLHIKMMIJ_JHEAFDEFIKM_OFFSET UNITYSDK_OFFSET(0x15563F70)
#define EEKLHIKMMIJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15563D00)
#define EEKLHIKMMIJ_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15563D80)
#define EEKLHIKMMIJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15563BA0)
#define EEKLHIKMMIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15563EC0)

inline static constexpr unsigned int EEKLHIKMMIJ_TypeDefinitionIndex = 79504;

class EEKLHIKMMIJ : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _MGHMDOFMCOG_k__BackingField; // 0x28
	::FBHGBBPGIDE* _HFMIBDOHIPE_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEKLHIKMMIJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EEKLHIKMMIJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HNPCIDMHHOA(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + EEKLHIKMMIJ_HNPCIDMHHOA_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* EAHFHFNEPNK()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEKLHIKMMIJ_EAHFHFNEPNK_OFFSET))(this);
	}

	::FBHGBBPGIDE* JHEAFDEFIKM()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEKLHIKMMIJ_JHEAFDEFIKM_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEKLHIKMMIJ_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void BACBIHIHMOE(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + EEKLHIKMMIJ_BACBIHIHMOE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEKLHIKMMIJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
