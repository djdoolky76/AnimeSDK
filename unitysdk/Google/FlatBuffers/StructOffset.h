#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define GOOGLE_FLATBUFFERS_STRUCTOFFSET__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A73B0)

namespace Google::FlatBuffers
{
	inline static constexpr unsigned int StructOffset_TypeDefinitionIndex = 60741;

	struct alignas(4) StructOffset
	{
		::System::Int32 Value; // 0x10

		::System::Void _ctor(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_STRUCTOFFSET__CTOR_OFFSET))(this, E195662459BB85EA);
		}
	};
}
