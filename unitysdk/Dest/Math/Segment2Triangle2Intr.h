#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Dest/Math/IntersectionTypes.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"

namespace Dest::Math
{
	inline static constexpr unsigned int Segment2Triangle2Intr_TypeDefinitionIndex = 9251;

	struct alignas(4) Segment2Triangle2Intr
	{
		::Dest::Math::IntersectionTypes IntersectionType; // 0x10
		::System::Int32 Quantity; // 0x14
		::miHoYo::HYG::JsonGraph::MVector2 Point0; // 0x18
		::miHoYo::HYG::JsonGraph::MVector2 Point1; // 0x20
	};
}
