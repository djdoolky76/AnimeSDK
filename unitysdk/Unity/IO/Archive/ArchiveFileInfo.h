#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace Unity::IO::Archive
{
	inline static constexpr unsigned int ArchiveFileInfo_TypeDefinitionIndex = 52362;

	struct alignas(8) ArchiveFileInfo
	{
		::System::String* Filename; // 0x10
		::System::UInt64 FileSize; // 0x18
	};
}
