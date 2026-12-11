#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITY_BURST_INTRINSICS_X86_SSE_GET_ISSSESUPPORTED_OFFSET UNITYSDK_OFFSET(0x14B33A60)
#define UNITY_BURST_INTRINSICS_X86_SSE_SHUFFLE_OFFSET UNITYSDK_OFFSET(0x14B342A0)

namespace Unity::Burst::Intrinsics
{
	inline static constexpr unsigned int X86_Sse_TypeDefinitionIndex = 60896;

	class X86_Sse : public ::System::Object
	{
	public:
		static ::System::Boolean get_IsSseSupported()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_SSE_GET_ISSSESUPPORTED_OFFSET))();
		}

		static ::System::Int32 SHUFFLE(::System::Int32 AA42009FA25CF70C, ::System::Int32 A9CF98C4ADA39894, ::System::Int32 E127E220E7FA5ED0, ::System::Int32 BF834F5665C88EA2)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_SSE_SHUFFLE_OFFSET))(AA42009FA25CF70C, A9CF98C4ADA39894, E127E220E7FA5ED0, BF834F5665C88EA2);
		}
	};
}
