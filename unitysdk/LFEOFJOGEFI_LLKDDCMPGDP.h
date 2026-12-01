#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class RectTransform; }

#define LFEOFJOGEFI_LLKDDCMPGDP_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x183C65F0)
#define LFEOFJOGEFI_LLKDDCMPGDP__CTOR_OFFSET UNITYSDK_OFFSET(0x183C6740)

inline static constexpr unsigned int LFEOFJOGEFI_LLKDDCMPGDP_TypeDefinitionIndex = 68035;

class LFEOFJOGEFI_LLKDDCMPGDP : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::RectTransform* CJIPODAONCJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEOFJOGEFI_LLKDDCMPGDP__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEOFJOGEFI_LLKDDCMPGDP_FJGEODACLDF_OFFSET))(this);
	}
};
