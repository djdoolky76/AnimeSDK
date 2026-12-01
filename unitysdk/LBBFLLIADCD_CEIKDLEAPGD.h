#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define LBBFLLIADCD_CEIKDLEAPGD_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x14B01410)
#define LBBFLLIADCD_CEIKDLEAPGD__CTOR_OFFSET UNITYSDK_OFFSET(0x14B01560)

inline static constexpr unsigned int LBBFLLIADCD_CEIKDLEAPGD_TypeDefinitionIndex = 79222;

class LBBFLLIADCD_CEIKDLEAPGD : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* KOOIFFOLDEO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBFLLIADCD_CEIKDLEAPGD__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBFLLIADCD_CEIKDLEAPGD_FJGEODACLDF_OFFSET))(this);
	}
};
