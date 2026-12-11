#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Dest/Math/IntersectionTypes.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace Dest::Math
{
	inline static constexpr unsigned int Line3Sphere3Intr_TypeDefinitionIndex = 25799;

	struct alignas(4) Line3Sphere3Intr
	{
		::Dest::Math::IntersectionTypes IntersectionType; // 0x10
		::System::Int32 Quantity; // 0x14
		::miHoYo::HYG::JsonGraph::MVector3 Point0; // 0x18
		::miHoYo::HYG::JsonGraph::MVector3 Point1; // 0x24
		::System::Single LineParameter0; // 0x30
		::System::Single LineParameter1; // 0x34
	};
}
