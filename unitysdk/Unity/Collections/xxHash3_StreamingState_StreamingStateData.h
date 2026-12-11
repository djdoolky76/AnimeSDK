#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int xxHash3_StreamingState_StreamingStateData_TypeDefinitionIndex = 59382;

	struct alignas(4) xxHash3_StreamingState_StreamingStateData
	{
		::System::UInt64 Acc; // 0x10
		::System::Byte _padding0[0x38];
		::System::Byte Buffer; // 0x50
		::System::Byte _padding1[0xFF];
		::System::Int32 IsHash64; // 0x150
		::System::Int32 BufferedSize; // 0x154
		::System::Int32 NbStripesSoFar; // 0x158
		::System::Byte _padding2[0x4];
		::System::Int64 TotalLength; // 0x160
		::System::UInt64 Seed; // 0x168
		::System::Byte SecretKey; // 0x170
		::System::Byte _padding3[0xBB];
		::System::Byte _PadEnd; // 0x22C
	};
}
