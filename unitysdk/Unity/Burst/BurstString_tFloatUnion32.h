#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITY_BURST_BURSTSTRING_TFLOATUNION32_GETEXPONENT_OFFSET UNITYSDK_OFFSET(0x14B2E770)
#define UNITY_BURST_BURSTSTRING_TFLOATUNION32_GETMANTISSA_OFFSET UNITYSDK_OFFSET(0x14B2E780)
#define UNITY_BURST_BURSTSTRING_TFLOATUNION32_ISNEGATIVE_OFFSET UNITYSDK_OFFSET(0x14B2E790)

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstString_tFloatUnion32_TypeDefinitionIndex = 60883;

	struct alignas(4) BurstString_tFloatUnion32
	{
		::System::Single m_floatingPoint; // 0x10
		::System::UInt32 m_integer; // 0x10

		::System::Boolean IsNegative()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTSTRING_TFLOATUNION32_ISNEGATIVE_OFFSET))(this);
		}

		::System::UInt32 GetExponent()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTSTRING_TFLOATUNION32_GETEXPONENT_OFFSET))(this);
		}

		::System::UInt32 GetMantissa()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTSTRING_TFLOATUNION32_GETMANTISSA_OFFSET))(this);
		}
	};
}
