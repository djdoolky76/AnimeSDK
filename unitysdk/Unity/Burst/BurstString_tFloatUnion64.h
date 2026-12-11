#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITY_BURST_BURSTSTRING_TFLOATUNION64_GETEXPONENT_OFFSET UNITYSDK_OFFSET(0x14B30970)
#define UNITY_BURST_BURSTSTRING_TFLOATUNION64_GETMANTISSA_OFFSET UNITYSDK_OFFSET(0x14B30980)
#define UNITY_BURST_BURSTSTRING_TFLOATUNION64_ISNEGATIVE_OFFSET UNITYSDK_OFFSET(0x14B30990)

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstString_tFloatUnion64_TypeDefinitionIndex = 60884;

	struct alignas(4) BurstString_tFloatUnion64
	{
		::System::Double m_floatingPoint; // 0x10
		::System::UInt64 m_integer; // 0x10

		::System::Boolean IsNegative()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTSTRING_TFLOATUNION64_ISNEGATIVE_OFFSET))(this);
		}

		::System::UInt32 GetExponent()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTSTRING_TFLOATUNION64_GETEXPONENT_OFFSET))(this);
		}

		::System::UInt64 GetMantissa()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTSTRING_TFLOATUNION64_GETMANTISSA_OFFSET))(this);
		}
	};
}
