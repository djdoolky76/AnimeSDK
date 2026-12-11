#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITY_BURST_SHAREDSTATIC_GETORCREATESHAREDSTATICINTERNAL_OFFSET UNITYSDK_OFFSET(0x14B2D1D0)

namespace Unity::Burst
{
	inline static constexpr unsigned int SharedStatic_TypeDefinitionIndex = 60858;

	class SharedStatic : public ::System::Object
	{
	public:
		static ::PVOID GetOrCreateSharedStaticInternal(::System::Int64 ADC6E129CDC6FC99, ::System::Int64 A09075777EE1AA47, ::System::UInt32 A8948921D0EBB996, ::System::UInt32 E2064D9C78BDBE44)
		{
			return ((::PVOID(*)(::System::Int64, ::System::Int64, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITY_BURST_SHAREDSTATIC_GETORCREATESHAREDSTATICINTERNAL_OFFSET))(ADC6E129CDC6FC99, A09075777EE1AA47, A8948921D0EBB996, E2064D9C78BDBE44);
		}
	};
}
