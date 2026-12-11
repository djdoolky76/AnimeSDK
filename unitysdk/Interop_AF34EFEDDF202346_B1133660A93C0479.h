#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Interop_AF34EFEDDF202346_ObjectAttributes.h"
#include "unitysdk/System/ValueType.h"

#define INTEROP_AF34EFEDDF202346_B1133660A93C0479__CTOR_OFFSET UNITYSDK_OFFSET(0x143B6950)

inline static constexpr unsigned int Interop_AF34EFEDDF202346_B1133660A93C0479_TypeDefinitionIndex = 43347;

struct alignas(8) Interop_AF34EFEDDF202346_B1133660A93C0479
{
	::System::UInt32 F52E9195CAD151B0; // 0x10
	::System::Byte _padding0[0x4];
	::System::IntPtr AA1EDA24E118466C; // 0x18
	::PVOID F7F587CD43068CAF; // 0x20
	::Interop_AF34EFEDDF202346_ObjectAttributes F4F13560B5BBCA1A; // 0x28
	::System::Byte _padding1[0x4];
	::PVOID A0802C0584C3F229; // 0x30
	::PVOID F1AFCEDA7D046B35; // 0x38

	::System::Void _ctor(::PVOID FE148A3318671805, ::Interop_AF34EFEDDF202346_ObjectAttributes E03CC094BC740EE9, ::System::IntPtr E7053D1594920541)
	{
		return ((::System::Void(*)(::PVOID, ::PVOID, ::Interop_AF34EFEDDF202346_ObjectAttributes, ::System::IntPtr))((::PBYTE)hIl2Cpp + INTEROP_AF34EFEDDF202346_B1133660A93C0479__CTOR_OFFSET))(this, FE148A3318671805, E03CC094BC740EE9, E7053D1594920541);
	}
};
