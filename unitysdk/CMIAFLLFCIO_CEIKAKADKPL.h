#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define CMIAFLLFCIO_CEIKAKADKPL_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x12991B30)
#define CMIAFLLFCIO_CEIKAKADKPL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12991A80)
#define CMIAFLLFCIO_CEIKAKADKPL_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x12991B20)
#define CMIAFLLFCIO_CEIKAKADKPL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x129919E0)
#define CMIAFLLFCIO_CEIKAKADKPL__CTOR_OFFSET UNITYSDK_OFFSET(0x12991A70)

inline static constexpr unsigned int CMIAFLLFCIO_CEIKAKADKPL_TypeDefinitionIndex = 77865;

class CMIAFLLFCIO_CEIKAKADKPL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* _OFGPJEKADJN_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMIAFLLFCIO_CEIKAKADKPL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CMIAFLLFCIO_CEIKAKADKPL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CMIAFLLFCIO_CEIKAKADKPL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::RectTransform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMIAFLLFCIO_CEIKAKADKPL_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + CMIAFLLFCIO_CEIKAKADKPL_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}
};
