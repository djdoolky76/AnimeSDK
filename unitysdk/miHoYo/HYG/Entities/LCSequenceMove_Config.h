#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/LCSequenceMove_Shape.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCSequenceMove_Config_TypeDefinitionIndex = 24040;

	struct alignas(4) LCSequenceMove_Config
	{
		::miHoYo::HYG::Entities::LCSequenceMove_Shape shape; // 0x10
		::System::Single speed; // 0x14
		::System::Int32 minSteps; // 0x18
		::System::Int32 maxSteps; // 0x1C
		::System::Single stepLength; // 0x20
	};
}
