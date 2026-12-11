#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define SYSTEM_DECIMAL_DECCALC_BUF24_GET_LOW64_OFFSET UNITYSDK_OFFSET(0x143CB1D0)
#define SYSTEM_DECIMAL_DECCALC_BUF24_SET_HIGH64_OFFSET UNITYSDK_OFFSET(0x143CB360)
#define SYSTEM_DECIMAL_DECCALC_BUF24_SET_LOW64_OFFSET UNITYSDK_OFFSET(0x143CB1B0)
#define SYSTEM_DECIMAL_DECCALC_BUF24_SET_MID64_OFFSET UNITYSDK_OFFSET(0x143CB1C0)

namespace System
{
	inline static constexpr unsigned int Decimal_DecCalc_Buf24_TypeDefinitionIndex = 43419;

	struct alignas(4) Decimal_DecCalc_Buf24
	{
		::System::UInt32 U0; // 0x10
		::System::UInt64 ulo64LE; // 0x10
		::System::UInt32 U1; // 0x14
		::System::UInt32 U2; // 0x18
		::System::UInt64 umid64LE; // 0x18
		::System::UInt32 U3; // 0x1C
		::System::UInt32 U4; // 0x20
		::System::UInt64 uhigh64LE; // 0x20
		::System::UInt32 U5; // 0x24

		::System::UInt64 get_Low64()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_BUF24_GET_LOW64_OFFSET))(this);
		}

		::System::Void set_Low64(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_BUF24_SET_LOW64_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Mid64(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_BUF24_SET_MID64_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_High64(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_BUF24_SET_HIGH64_OFFSET))(this, E195662459BB85EA);
		}
	};
}
