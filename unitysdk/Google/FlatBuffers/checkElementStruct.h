#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Google::FlatBuffers
{
	inline static constexpr unsigned int checkElementStruct_TypeDefinitionIndex = 60731;

	struct alignas(4) checkElementStruct
	{
		::System::Boolean elementValid; // 0x10
		::System::Byte _padding0[0x3];
		::System::UInt32 elementOffset; // 0x14
	};
}
