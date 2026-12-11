#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Burst::Intrinsics
{
	inline static constexpr unsigned int v64_TypeDefinitionIndex = 60908;

	struct alignas(4) v64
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
	};
}
