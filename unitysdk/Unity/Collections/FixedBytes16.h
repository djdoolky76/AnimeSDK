#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int FixedBytes16_TypeDefinitionIndex = 59422;

	struct alignas(4) FixedBytes16
	{
		::System::Byte byte0000; // 0x10
		::System::Byte byte0001; // 0x11
		::System::Byte byte0002; // 0x12
		::System::Byte byte0003; // 0x13
		::System::Byte byte0004; // 0x14
		::System::Byte byte0005; // 0x15
		::System::Byte byte0006; // 0x16
		::System::Byte byte0007; // 0x17
		::System::Byte byte0008; // 0x18
		::System::Byte byte0009; // 0x19
		::System::Byte byte0010; // 0x1A
		::System::Byte byte0011; // 0x1B
		::System::Byte byte0012; // 0x1C
		::System::Byte byte0013; // 0x1D
		::System::Byte byte0014; // 0x1E
		::System::Byte byte0015; // 0x1F
	};
}
