#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GridScrollerVerticalSpecial_DynamicAdjustment_TypeDefinitionIndex = 23234;

	struct alignas(4) GridScrollerVerticalSpecial_DynamicAdjustment
	{
		::System::Boolean enable; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 range; // 0x14
	};
}
