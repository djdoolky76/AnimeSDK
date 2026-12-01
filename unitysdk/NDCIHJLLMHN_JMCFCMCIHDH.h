#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define NDCIHJLLMHN_JMCFCMCIHDH_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x11EE3290)
#define NDCIHJLLMHN_JMCFCMCIHDH__CTOR_OFFSET UNITYSDK_OFFSET(0x11EE33E0)

inline static constexpr unsigned int NDCIHJLLMHN_JMCFCMCIHDH_TypeDefinitionIndex = 94610;

class NDCIHJLLMHN_JMCFCMCIHDH : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* IBFDBHEDGPF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCIHJLLMHN_JMCFCMCIHDH__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCIHJLLMHN_JMCFCMCIHDH_FJGEODACLDF_OFFSET))(this);
	}
};
