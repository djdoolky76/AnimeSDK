#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Dest/Math/IntersectionTypes.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"

namespace Dest::Math
{
	inline static constexpr unsigned int Ray2Ray2Intr_TypeDefinitionIndex = 16390;

	struct alignas(4) Ray2Ray2Intr
	{
		::Dest::Math::IntersectionTypes IntersectionType; // 0x10
		::miHoYo::HYG::JsonGraph::MVector2 Point; // 0x14
		::System::Single Parameter; // 0x1C
	};
}
