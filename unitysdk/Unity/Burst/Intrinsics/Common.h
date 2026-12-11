#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITY_BURST_INTRINSICS_COMMON_UMUL128_OFFSET UNITYSDK_OFFSET(0x14B2E3B0)

namespace Unity::Burst::Intrinsics
{
	inline static constexpr unsigned int Common_TypeDefinitionIndex = 60869;

	class Common : public ::System::Object
	{
	public:
		static ::System::UInt64 umul128(::System::UInt64 EFF1A49B2A0B062F, ::System::UInt64 B2FA2A8D8BA6CCE4, ::System::UInt64& B530C88691122F9C)
		{
			return ((::System::UInt64(*)(::System::UInt64, ::System::UInt64, ::System::UInt64&))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_COMMON_UMUL128_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, B530C88691122F9C);
		}
	};
}
