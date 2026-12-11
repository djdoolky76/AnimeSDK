#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITY_MATHEMATICS_RANDOM_NEXTSTATE_OFFSET UNITYSDK_OFFSET(0x14C67070)
#define UNITY_MATHEMATICS_RANDOM__CTOR_OFFSET UNITYSDK_OFFSET(0x14C67090)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int Random_TypeDefinitionIndex = 60510;

	struct alignas(4) Random
	{
		::System::UInt32 state; // 0x10

		::System::Void _ctor(::System::UInt32 F6BDF3851264A20F)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_RANDOM__CTOR_OFFSET))(this, F6BDF3851264A20F);
		}

		::System::UInt32 NextState()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_RANDOM_NEXTSTATE_OFFSET))(this);
		}
	};
}
