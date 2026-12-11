#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace Google::FlatBuffers
{
	inline static constexpr unsigned int MemoryMappedFlatBuffer_1_MemoryMappedFileInfo_TypeDefinitionIndex = 60752;

	template <typename T>
	struct alignas(8) MemoryMappedFlatBuffer_1_MemoryMappedFileInfo
	{
		::System::String* path; // 0x0
		::System::Int64 offset; // 0x0
		::System::Int64 size; // 0x0
	};
}
