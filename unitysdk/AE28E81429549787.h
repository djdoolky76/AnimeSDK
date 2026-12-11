#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/SphericalCameraConfig.h"

namespace System { class String; }

#define AE28E81429549787_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xAF531E0)
#define AE28E81429549787_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xAF53150)

inline static constexpr unsigned int AE28E81429549787_TypeDefinitionIndex = 5614;

struct alignas(4) AE28E81429549787
{
	::miHoYo::HYG::HYGCamera::SphericalCameraConfig F060E33C3417F783; // 0x10

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AE28E81429549787_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AE28E81429549787_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
