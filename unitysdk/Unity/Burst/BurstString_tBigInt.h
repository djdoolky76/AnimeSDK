#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Burst/BurstString_tBigInt__m_blocks_e__FixedBuffer.h"

#define UNITY_BURST_BURSTSTRING_TBIGINT_GETBLOCK_OFFSET UNITYSDK_OFFSET(0x14B32220)
#define UNITY_BURST_BURSTSTRING_TBIGINT_GETLENGTH_OFFSET UNITYSDK_OFFSET(0x14B339D0)
#define UNITY_BURST_BURSTSTRING_TBIGINT_ISZERO_OFFSET UNITYSDK_OFFSET(0x14B32440)
#define UNITY_BURST_BURSTSTRING_TBIGINT_SETU32_OFFSET UNITYSDK_OFFSET(0x14B31000)
#define UNITY_BURST_BURSTSTRING_TBIGINT_SETU64_OFFSET UNITYSDK_OFFSET(0x14B31E80)

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstString_tBigInt_TypeDefinitionIndex = 60881;

	struct alignas(4) BurstString_tBigInt
	{
		::System::Int32 m_length; // 0x10
		::Unity::Burst::BurstString_tBigInt__m_blocks_e__FixedBuffer m_blocks; // 0x14

		::System::Int32 GetLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTSTRING_TBIGINT_GETLENGTH_OFFSET))(this);
		}

		::System::UInt32 GetBlock(::System::Int32 B3851F917B499A71)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTSTRING_TBIGINT_GETBLOCK_OFFSET))(this, B3851F917B499A71);
		}

		::System::Boolean IsZero()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTSTRING_TBIGINT_ISZERO_OFFSET))(this);
		}

		::System::Void SetU64(::System::UInt64 B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTSTRING_TBIGINT_SETU64_OFFSET))(this, B46EDD121193FFAE);
		}

		::System::Void SetU32(::System::UInt32 B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTSTRING_TBIGINT_SETU32_OFFSET))(this, B46EDD121193FFAE);
		}
	};
}
