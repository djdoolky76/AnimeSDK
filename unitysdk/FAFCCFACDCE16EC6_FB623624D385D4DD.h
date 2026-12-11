#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define FAFCCFACDCE16EC6_FB623624D385D4DD_B41711960D757864_OFFSET UNITYSDK_OFFSET(0xC47F2C0)

inline static constexpr unsigned int FAFCCFACDCE16EC6_FB623624D385D4DD_TypeDefinitionIndex = 13004;

struct alignas(4) FAFCCFACDCE16EC6_FB623624D385D4DD
{
	::UnityEngine::Vector3 AC542728A7934CA2; // 0x10
	::UnityEngine::Quaternion E7EA5E35CB14F546; // 0x1C
	::UnityEngine::Quaternion F8B3BE61000602AC; // 0x2C
	::System::Single F4844B65682B98AA; // 0x3C
	::System::Single F2D5426E71431823; // 0x40

	::System::Boolean B41711960D757864()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFCCFACDCE16EC6_FB623624D385D4DD_B41711960D757864_OFFSET))(this);
	}
};
