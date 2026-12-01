#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoDataType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine { class Object; }

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryGPUResource_TypeDefinitionIndex = 100058;

	struct alignas(8) GeometryGPUResource
	{
		::System::String* name; // 0x10
		::GeometryNode::GeoDataType type; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::Object* defaultValue; // 0x20
		::System::Int32 nodeId; // 0x28
		::System::Int32 flatNodeId; // 0x2C
		::System::String* usage; // 0x30
		::System::Boolean includeInactive; // 0x38
	};
}
