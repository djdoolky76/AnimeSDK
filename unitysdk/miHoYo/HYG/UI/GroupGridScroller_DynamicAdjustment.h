#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GroupGridScroller_DynamicAdjustment_TypeDefinitionIndex = 10690;

	struct alignas(4) GroupGridScroller_DynamicAdjustment
	{
		::System::Boolean enable; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 range; // 0x14
	};
}
