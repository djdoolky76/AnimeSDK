#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define GPNMNOLALPA_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x17CBCEC0)
#define GPNMNOLALPA_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x17CBCEF0)
#define GPNMNOLALPA_KNFBOIHNAOG_OFFSET UNITYSDK_OFFSET(0x17CBCEE0)
#define GPNMNOLALPA_NKDLLMIKJCF_OFFSET UNITYSDK_OFFSET(0x17CBCED0)
#define GPNMNOLALPA_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x17CBCCF0)
#define GPNMNOLALPA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17CBCC40)
#define GPNMNOLALPA__CTOR_OFFSET UNITYSDK_OFFSET(0x17CBCE30)

inline static constexpr unsigned int GPNMNOLALPA_TypeDefinitionIndex = 78400;

class GPNMNOLALPA : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::Transform* _EFHFIIFFAAC_k__BackingField; // 0x28
	::UnityEngine::Transform* _OFGPJEKADJN_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPNMNOLALPA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPNMNOLALPA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + GPNMNOLALPA_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Transform* NKDLLMIKJCF()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPNMNOLALPA_NKDLLMIKJCF_OFFSET))(this);
	}

	::System::Void KNFBOIHNAOG(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + GPNMNOLALPA_KNFBOIHNAOG_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Transform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPNMNOLALPA_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPNMNOLALPA_PBHNDPLMOKE_OFFSET))(this);
	}
};
