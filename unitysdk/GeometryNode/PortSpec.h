#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoDataType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace GeometryNode
{
	inline static constexpr unsigned int PortSpec_TypeDefinitionIndex = 100062;

	struct alignas(8) PortSpec
	{
		::System::String* Key; // 0x10
		::System::String* Name; // 0x18
		::GeometryNode::GeoDataType Type; // 0x20
	};
}
