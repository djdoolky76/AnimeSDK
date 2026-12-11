#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int StoneColor_TypeDefinitionIndex = 10224;

	struct alignas(4) StoneColor
	{
		::System::UInt32 id; // 0x10
		::UnityEngine::Color color; // 0x14
		::System::Single emission; // 0x24
	};
}
