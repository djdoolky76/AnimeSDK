#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::IO::Archive
{
	inline static constexpr unsigned int ArchiveHandle_TypeDefinitionIndex = 52769;

	struct alignas(4) ArchiveHandle
	{
		::System::UInt64 Handle; // 0x10
	};
}
