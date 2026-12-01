#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define LKADBNDMKAB_PDPLNGAMMCI_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x131C66F0)
#define LKADBNDMKAB_PDPLNGAMMCI__CTOR_OFFSET UNITYSDK_OFFSET(0x131C6840)

inline static constexpr unsigned int LKADBNDMKAB_PDPLNGAMMCI_TypeDefinitionIndex = 90437;

class LKADBNDMKAB_PDPLNGAMMCI : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKADBNDMKAB_PDPLNGAMMCI__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LKADBNDMKAB_PDPLNGAMMCI_FJGEODACLDF_OFFSET))(this);
	}
};
