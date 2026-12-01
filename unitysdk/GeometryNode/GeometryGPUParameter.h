#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoDataType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryGPUParameter_TypeDefinitionIndex = 100057;

	struct alignas(8) GeometryGPUParameter
	{
		::System::String* name; // 0x10
		::GeometryNode::GeoDataType type; // 0x18
		::UnityEngine::Vector4 defaultValue; // 0x1C
	};
}
