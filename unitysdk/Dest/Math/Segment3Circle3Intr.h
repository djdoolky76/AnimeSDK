#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Dest/Math/IntersectionTypes.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace Dest::Math
{
	inline static constexpr unsigned int Segment3Circle3Intr_TypeDefinitionIndex = 9092;

	struct alignas(4) Segment3Circle3Intr
	{
		::Dest::Math::IntersectionTypes IntersectionType; // 0x10
		::miHoYo::HYG::JsonGraph::MVector3 Point; // 0x14
	};
}
