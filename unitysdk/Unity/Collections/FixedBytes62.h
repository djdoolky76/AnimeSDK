#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/FixedBytes16.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int FixedBytes62_TypeDefinitionIndex = 59481;

	struct alignas(4) FixedBytes62
	{
		::Unity::Collections::FixedBytes16 offset0000; // 0x10
		::Unity::Collections::FixedBytes16 offset0016; // 0x20
		::Unity::Collections::FixedBytes16 offset0032; // 0x30
		::System::Byte byte0048; // 0x40
		::System::Byte byte0049; // 0x41
		::System::Byte byte0050; // 0x42
		::System::Byte byte0051; // 0x43
		::System::Byte byte0052; // 0x44
		::System::Byte byte0053; // 0x45
		::System::Byte byte0054; // 0x46
		::System::Byte byte0055; // 0x47
		::System::Byte byte0056; // 0x48
		::System::Byte byte0057; // 0x49
		::System::Byte byte0058; // 0x4A
		::System::Byte byte0059; // 0x4B
		::System::Byte byte0060; // 0x4C
		::System::Byte byte0061; // 0x4D
	};
}
