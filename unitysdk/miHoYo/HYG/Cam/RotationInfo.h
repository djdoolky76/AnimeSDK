#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Cam/RotationDirection.h"

namespace miHoYo::HYG::Cam
{
	inline static constexpr unsigned int RotationInfo_TypeDefinitionIndex = 11236;

	struct alignas(4) RotationInfo
	{
		::miHoYo::HYG::Cam::RotationDirection direction; // 0x10
		::System::Single rotationOffsetAngle; // 0x14
		::System::Single rotationStep; // 0x18
	};
}
