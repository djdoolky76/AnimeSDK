#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/FixedBytes16.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int FixedBytes126_TypeDefinitionIndex = 59437;

	struct alignas(4) FixedBytes126
	{
		::Unity::Collections::FixedBytes16 offset0000; // 0x10
		::Unity::Collections::FixedBytes16 offset0016; // 0x20
		::Unity::Collections::FixedBytes16 offset0032; // 0x30
		::Unity::Collections::FixedBytes16 offset0048; // 0x40
		::Unity::Collections::FixedBytes16 offset0064; // 0x50
		::Unity::Collections::FixedBytes16 offset0080; // 0x60
		::Unity::Collections::FixedBytes16 offset0096; // 0x70
		::System::Byte byte0112; // 0x80
		::System::Byte byte0113; // 0x81
		::System::Byte byte0114; // 0x82
		::System::Byte byte0115; // 0x83
		::System::Byte byte0116; // 0x84
		::System::Byte byte0117; // 0x85
		::System::Byte byte0118; // 0x86
		::System::Byte byte0119; // 0x87
		::System::Byte byte0120; // 0x88
		::System::Byte byte0121; // 0x89
		::System::Byte byte0122; // 0x8A
		::System::Byte byte0123; // 0x8B
		::System::Byte byte0124; // 0x8C
		::System::Byte byte0125; // 0x8D
	};
}
