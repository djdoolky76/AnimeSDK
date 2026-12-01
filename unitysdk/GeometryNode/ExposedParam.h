#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoDataType.h"
#include "unitysdk/GeometryNode/ParamOverride.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }

namespace GeometryNode
{
	inline static constexpr unsigned int ExposedParam_TypeDefinitionIndex = 100064;

	struct alignas(8) ExposedParam
	{
		::System::String* Name; // 0x10
		::System::String* DisplayName; // 0x18
		::GeometryNode::GeoDataType Type; // 0x20
		::System::Byte _padding0[0x4];
		::GeometryNode::ParamOverride Default; // 0x28
		::UnityEngine::Vector2 Range; // 0x58
		::System::Boolean HasRange; // 0x60
		::System::Byte _padding1[0x7];
		::System::String* ObjectTypeName; // 0x68
	};
}
