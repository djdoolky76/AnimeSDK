#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/FixedBytes16.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int FixedBytes30_TypeDefinitionIndex = 59493;

	struct alignas(4) FixedBytes30
	{
		::Unity::Collections::FixedBytes16 offset0000; // 0x10
		::System::Byte byte0016; // 0x20
		::System::Byte byte0017; // 0x21
		::System::Byte byte0018; // 0x22
		::System::Byte byte0019; // 0x23
		::System::Byte byte0020; // 0x24
		::System::Byte byte0021; // 0x25
		::System::Byte byte0022; // 0x26
		::System::Byte byte0023; // 0x27
		::System::Byte byte0024; // 0x28
		::System::Byte byte0025; // 0x29
		::System::Byte byte0026; // 0x2A
		::System::Byte byte0027; // 0x2B
		::System::Byte byte0028; // 0x2C
		::System::Byte byte0029; // 0x2D
	};
}
