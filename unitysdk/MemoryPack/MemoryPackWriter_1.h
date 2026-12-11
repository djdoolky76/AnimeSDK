#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/System/ValueType.h"

namespace MemoryPack { class MemoryPackWriterOptionalState; }

namespace MemoryPack
{
	inline static constexpr unsigned int MemoryPackWriter_1_TypeDefinitionIndex = 59542;

	template <typename T>
	struct alignas(8) MemoryPackWriter_1
	{
		T bufferWriter; // 0x0
		::System::Span_1<::System::Byte> bufferReference; // 0x0
		::System::Int32 bufferLength; // 0x0
		::System::Int32 advancedCount; // 0x0
		::System::Int32 depth; // 0x0
		::System::Int32 writtenCount; // 0x0
		::System::Boolean serializeStringAsUtf8; // 0x0
		::MemoryPack::MemoryPackWriterOptionalState* optionalState; // 0x0
	};
}
