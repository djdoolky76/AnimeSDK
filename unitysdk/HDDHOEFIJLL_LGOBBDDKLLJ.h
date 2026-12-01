#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

class EBCLJGKEICM;
namespace UnityEngine { class Transform; }

#define HDDHOEFIJLL_LGOBBDDKLLJ_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x178AE680)
#define HDDHOEFIJLL_LGOBBDDKLLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x178AE8C0)

inline static constexpr unsigned int HDDHOEFIJLL_LGOBBDDKLLJ_TypeDefinitionIndex = 46927;

class HDDHOEFIJLL_LGOBBDDKLLJ : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* ONCLDCCOFOC; // 0x10
	::EBCLJGKEICM* EECFDKLIGED; // 0x18
	::UnityEngine::Transform* GOJILLPDIII; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDHOEFIJLL_LGOBBDDKLLJ__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDHOEFIJLL_LGOBBDDKLLJ_FJGEODACLDF_OFFSET))(this);
	}
};
