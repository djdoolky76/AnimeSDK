#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define SYSTEM_DECIMAL_DECCALC_BUF16_GET_HIGH64_OFFSET UNITYSDK_OFFSET(0x143CA540)
#define SYSTEM_DECIMAL_DECCALC_BUF16_GET_LOW64_OFFSET UNITYSDK_OFFSET(0x143CA550)
#define SYSTEM_DECIMAL_DECCALC_BUF16_SET_HIGH64_OFFSET UNITYSDK_OFFSET(0x143CB370)
#define SYSTEM_DECIMAL_DECCALC_BUF16_SET_LOW64_OFFSET UNITYSDK_OFFSET(0x143CA560)

namespace System
{
	inline static constexpr unsigned int Decimal_DecCalc_Buf16_TypeDefinitionIndex = 43418;

	struct alignas(4) Decimal_DecCalc_Buf16
	{
		::System::UInt32 U0; // 0x10
		::System::UInt64 ulo64LE; // 0x10
		::System::UInt32 U1; // 0x14
		::System::UInt32 U2; // 0x18
		::System::UInt64 uhigh64LE; // 0x18
		::System::UInt32 U3; // 0x1C

		::System::UInt64 get_Low64()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_BUF16_GET_LOW64_OFFSET))(this);
		}

		::System::Void set_Low64(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_BUF16_SET_LOW64_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_High64()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_BUF16_GET_HIGH64_OFFSET))(this);
		}

		::System::Void set_High64(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_BUF16_SET_HIGH64_OFFSET))(this, E195662459BB85EA);
		}
	};
}
