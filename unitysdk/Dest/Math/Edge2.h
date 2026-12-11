#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"

namespace Dest::Math
{
	inline static constexpr unsigned int Edge2_TypeDefinitionIndex = 19361;

	struct alignas(4) Edge2
	{
		::miHoYo::HYG::JsonGraph::MVector2 Point0; // 0x10
		::miHoYo::HYG::JsonGraph::MVector2 Point1; // 0x18
		::miHoYo::HYG::JsonGraph::MVector2 Direction; // 0x20
		::miHoYo::HYG::JsonGraph::MVector2 Normal; // 0x28
		::System::Single Length; // 0x30
	};
}
