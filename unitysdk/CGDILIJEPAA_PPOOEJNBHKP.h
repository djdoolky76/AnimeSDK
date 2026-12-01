#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define CGDILIJEPAA_PPOOEJNBHKP_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x15E56FB0)
#define CGDILIJEPAA_PPOOEJNBHKP__CTOR_OFFSET UNITYSDK_OFFSET(0x15E57100)

inline static constexpr unsigned int CGDILIJEPAA_PPOOEJNBHKP_TypeDefinitionIndex = 61709;

class CGDILIJEPAA_PPOOEJNBHKP : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* IBFDBHEDGPF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGDILIJEPAA_PPOOEJNBHKP__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CGDILIJEPAA_PPOOEJNBHKP_FJGEODACLDF_OFFSET))(this);
	}
};
