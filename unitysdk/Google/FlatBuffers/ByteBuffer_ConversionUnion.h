#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Google::FlatBuffers
{
	inline static constexpr unsigned int ByteBuffer_ConversionUnion_TypeDefinitionIndex = 60749;

	struct alignas(4) ByteBuffer_ConversionUnion
	{
		::System::Int32 intValue; // 0x10
		::System::Single floatValue; // 0x10
	};
}
