#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace GeometryNode
{
	inline static constexpr unsigned int GeoEdge_TypeDefinitionIndex = 100061;

	struct alignas(8) GeoEdge
	{
		::System::Int32 FromNode; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* FromPort; // 0x18
		::System::Int32 ToNode; // 0x20
		::System::Byte _padding1[0x4];
		::System::String* ToPort; // 0x28
	};
}
