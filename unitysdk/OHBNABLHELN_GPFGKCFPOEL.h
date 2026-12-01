#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define OHBNABLHELN_GPFGKCFPOEL_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x11F918A0)
#define OHBNABLHELN_GPFGKCFPOEL__CTOR_OFFSET UNITYSDK_OFFSET(0x11F919F0)

inline static constexpr unsigned int OHBNABLHELN_GPFGKCFPOEL_TypeDefinitionIndex = 74795;

class OHBNABLHELN_GPFGKCFPOEL : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* BOCJPLAIPCB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHBNABLHELN_GPFGKCFPOEL__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OHBNABLHELN_GPFGKCFPOEL_FJGEODACLDF_OFFSET))(this);
	}
};
