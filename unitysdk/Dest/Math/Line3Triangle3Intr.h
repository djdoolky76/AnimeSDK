#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Dest/Math/IntersectionTypes.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace Dest::Math
{
	inline static constexpr unsigned int Line3Triangle3Intr_TypeDefinitionIndex = 4153;

	struct alignas(4) Line3Triangle3Intr
	{
		::Dest::Math::IntersectionTypes IntersectionType; // 0x10
		::miHoYo::HYG::JsonGraph::MVector3 Point; // 0x14
		::System::Single LineParameter; // 0x20
		::System::Single TriBary0; // 0x24
		::System::Single TriBary1; // 0x28
		::System::Single TriBary2; // 0x2C
	};
}
