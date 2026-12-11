#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace Dest::Math
{
	inline static constexpr unsigned int Edge3_TypeDefinitionIndex = 25140;

	struct alignas(4) Edge3
	{
		::miHoYo::HYG::JsonGraph::MVector3 Point0; // 0x10
		::miHoYo::HYG::JsonGraph::MVector3 Point1; // 0x1C
		::miHoYo::HYG::JsonGraph::MVector3 Direction; // 0x28
		::miHoYo::HYG::JsonGraph::MVector3 Normal; // 0x34
		::System::Single Length; // 0x40
	};
}
