#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Dest/Math/IntersectionTypes.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"

namespace Dest::Math
{
	inline static constexpr unsigned int Ray2Polygon2Intr_TypeDefinitionIndex = 14671;

	struct alignas(4) Ray2Polygon2Intr
	{
		::Dest::Math::IntersectionTypes IntersectionType; // 0x10
		::miHoYo::HYG::JsonGraph::MVector2 Point0; // 0x14
		::miHoYo::HYG::JsonGraph::MVector2 Point1; // 0x1C
		::System::Single Parameter0; // 0x24
		::System::Single Parameter1; // 0x28
	};
}
