#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

#define E0F7582AE63A1AE1__CTOR_OFFSET UNITYSDK_OFFSET(0xA9738F0)

inline static constexpr unsigned int E0F7582AE63A1AE1_TypeDefinitionIndex = 3682;

struct alignas(4) E0F7582AE63A1AE1
{
	::System::Single E31696E66262393B; // 0x10
	::System::Single A4BD5385CBAC0D1F; // 0x14
	::System::Single EB5D24562AF5B0D8; // 0x18
	::System::Single A6D38CE3EE2D6C86; // 0x1C
	::System::Single A0B9AB45F0829038; // 0x20
	::System::Single B84CBD67D52929B4; // 0x24
	::System::Single E616040F16DBD237; // 0x28
	::System::Single F0670FBC2C5E4D14; // 0x2C
	::System::Single FF0F848E1938BDF8; // 0x30
	::System::Single E8F310D0E0921132; // 0x34
	::System::Single B122B7D9C69610E9; // 0x38
	::System::Single F784722787B01DFF; // 0x3C

	::System::Void _ctor(::UnityEngine::Matrix4x4 BE07DDE78696B027)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + E0F7582AE63A1AE1__CTOR_OFFSET))(this, BE07DDE78696B027);
	}
};
