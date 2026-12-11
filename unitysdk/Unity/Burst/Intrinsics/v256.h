#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Burst/Intrinsics/v128.h"

#define UNITY_BURST_INTRINSICS_V256__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14B2C7E0)
#define UNITY_BURST_INTRINSICS_V256__CTOR_OFFSET UNITYSDK_OFFSET(0x14B2C7C0)

namespace Unity::Burst::Intrinsics
{
	inline static constexpr unsigned int v256_TypeDefinitionIndex = 60855;

	struct alignas(4) v256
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
		::Unity::Burst::Intrinsics::v128 Lo128; // 0x10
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
		::System::Byte Byte16; // 0x20
		::System::SByte SByte16; // 0x20
		::System::UInt16 UShort8; // 0x20
		::System::Int16 SShort8; // 0x20
		::System::UInt32 UInt4; // 0x20
		::System::Int32 SInt4; // 0x20
		::System::UInt64 ULong2; // 0x20
		::System::Int64 SLong2; // 0x20
		::System::Single Float4; // 0x20
		::System::Double Double2; // 0x20
		::Unity::Burst::Intrinsics::v128 Hi128; // 0x20
		::System::Byte Byte17; // 0x21
		::System::SByte SByte17; // 0x21
		::System::Byte Byte18; // 0x22
		::System::SByte SByte18; // 0x22
		::System::UInt16 UShort9; // 0x22
		::System::Int16 SShort9; // 0x22
		::System::Byte Byte19; // 0x23
		::System::SByte SByte19; // 0x23
		::System::Byte Byte20; // 0x24
		::System::SByte SByte20; // 0x24
		::System::UInt16 UShort10; // 0x24
		::System::Int16 SShort10; // 0x24
		::System::UInt32 UInt5; // 0x24
		::System::Int32 SInt5; // 0x24
		::System::Single Float5; // 0x24
		::System::Byte Byte21; // 0x25
		::System::SByte SByte21; // 0x25
		::System::Byte Byte22; // 0x26
		::System::SByte SByte22; // 0x26
		::System::UInt16 UShort11; // 0x26
		::System::Int16 SShort11; // 0x26
		::System::Byte Byte23; // 0x27
		::System::SByte SByte23; // 0x27
		::System::Byte Byte24; // 0x28
		::System::SByte SByte24; // 0x28
		::System::UInt16 UShort12; // 0x28
		::System::Int16 SShort12; // 0x28
		::System::UInt32 UInt6; // 0x28
		::System::Int32 SInt6; // 0x28
		::System::UInt64 ULong3; // 0x28
		::System::Int64 SLong3; // 0x28
		::System::Single Float6; // 0x28
		::System::Double Double3; // 0x28
		::System::Byte Byte25; // 0x29
		::System::SByte SByte25; // 0x29
		::System::Byte Byte26; // 0x2A
		::System::SByte SByte26; // 0x2A
		::System::UInt16 UShort13; // 0x2A
		::System::Int16 SShort13; // 0x2A
		::System::Byte Byte27; // 0x2B
		::System::SByte SByte27; // 0x2B
		::System::Byte Byte28; // 0x2C
		::System::SByte SByte28; // 0x2C
		::System::UInt16 UShort14; // 0x2C
		::System::Int16 SShort14; // 0x2C
		::System::UInt32 UInt7; // 0x2C
		::System::Int32 SInt7; // 0x2C
		::System::Single Float7; // 0x2C
		::System::Byte Byte29; // 0x2D
		::System::SByte SByte29; // 0x2D
		::System::Byte Byte30; // 0x2E
		::System::SByte SByte30; // 0x2E
		::System::UInt16 UShort15; // 0x2E
		::System::Int16 SShort15; // 0x2E
		::System::Byte Byte31; // 0x2F
		::System::SByte SByte31; // 0x2F

		::System::Void _ctor(::System::Int32 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_V256__CTOR_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void _ctor_1(::Unity::Burst::Intrinsics::v128 B8B7AE44F734B073, ::Unity::Burst::Intrinsics::v128 B6058E1C9BF03F72)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Burst::Intrinsics::v128, ::Unity::Burst::Intrinsics::v128))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_V256__CTOR_1_OFFSET))(this, B8B7AE44F734B073, B6058E1C9BF03F72);
		}
	};
}
