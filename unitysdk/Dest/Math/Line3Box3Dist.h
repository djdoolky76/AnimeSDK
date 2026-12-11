#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace Dest::Math
{
	inline static constexpr unsigned int Line3Box3Dist_TypeDefinitionIndex = 12827;

	struct alignas(4) Line3Box3Dist
	{
		::miHoYo::HYG::JsonGraph::MVector3 ClosestPoint0; // 0x10
		::miHoYo::HYG::JsonGraph::MVector3 ClosestPoint1; // 0x1C
		::System::Single LineParameter; // 0x28
	};
}
