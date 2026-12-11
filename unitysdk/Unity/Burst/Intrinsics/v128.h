#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Burst/Intrinsics/v64.h"

namespace Unity::Burst::Intrinsics
{
	inline static constexpr unsigned int v128_TypeDefinitionIndex = 60870;

	struct alignas(4) v128
	{
		::System::Byte Byte0; // 0x10
		::System::SByte SByte0; // 0x10
		::System::UInt16 UShort0; // 0x10
		::System::Int16 SShort0; // 0x10
		::System::UInt32 UInt0; // 0x10
		::System::Int32 SInt0; // 0x10
		::System::UInt64 ULong0; // 0x10
		::System::Int64 SLong0; // 0x10
		::System::Single Float0; // 0x10
		::System::Double Double0; // 0x10
		::Unity::Burst::Intrinsics::v64 Lo64; // 0x10
		::System::Byte Byte1; // 0x11
		::System::SByte SByte1; // 0x11
		::System::Byte Byte2; // 0x12
		::System::SByte SByte2; // 0x12
		::System::UInt16 UShort1; // 0x12
		::System::Int16 SShort1; // 0x12
		::System::Byte Byte3; // 0x13
		::System::SByte SByte3; // 0x13
		::System::Byte Byte4; // 0x14
		::System::SByte SByte4; // 0x14
		::System::UInt16 UShort2; // 0x14
		::System::Int16 SShort2; // 0x14
		::System::UInt32 UInt1; // 0x14
		::System::Int32 SInt1; // 0x14
		::System::Single Float1; // 0x14
		::System::Byte Byte5; // 0x15
		::System::SByte SByte5; // 0x15
		::System::Byte Byte6; // 0x16
		::System::SByte SByte6; // 0x16
		::System::UInt16 UShort3; // 0x16
		::System::Int16 SShort3; // 0x16
		::System::Byte Byte7; // 0x17
		::System::SByte SByte7; // 0x17
		::System::Byte Byte8; // 0x18
		::System::SByte SByte8; // 0x18
		::System::UInt16 UShort4; // 0x18
		::System::Int16 SShort4; // 0x18
		::System::UInt32 UInt2; // 0x18
		::System::Int32 SInt2; // 0x18
		::System::UInt64 ULong1; // 0x18
		::System::Int64 SLong1; // 0x18
		::System::Single Float2; // 0x18
		::System::Double Double1; // 0x18
		::Unity::Burst::Intrinsics::v64 Hi64; // 0x18
		::System::Byte Byte9; // 0x19
		::System::SByte SByte9; // 0x19
		::System::Byte Byte10; // 0x1A
		::System::SByte SByte10; // 0x1A
		::System::UInt16 UShort5; // 0x1A
		::System::Int16 SShort5; // 0x1A
		::System::Byte Byte11; // 0x1B
		::System::SByte SByte11; // 0x1B
		::System::Byte Byte12; // 0x1C
		::System::SByte SByte12; // 0x1C
		::System::UInt16 UShort6; // 0x1C
		::System::Int16 SShort6; // 0x1C
		::System::UInt32 UInt3; // 0x1C
		::System::Int32 SInt3; // 0x1C
		::System::Single Float3; // 0x1C
		::System::Byte Byte13; // 0x1D
		::System::SByte SByte13; // 0x1D
		::System::Byte Byte14; // 0x1E
		::System::SByte SByte14; // 0x1E
		::System::UInt16 UShort7; // 0x1E
		::System::Int16 SShort7; // 0x1E
		::System::Byte Byte15; // 0x1F
		::System::SByte SByte15; // 0x1F
	};
}
