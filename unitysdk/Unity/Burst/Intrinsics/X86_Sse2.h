#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Burst/Intrinsics/v128.h"

#define UNITY_BURST_INTRINSICS_X86_SSE2_ADD_EPI64_OFFSET UNITYSDK_OFFSET(0x14B33EA0)
#define UNITY_BURST_INTRINSICS_X86_SSE2_MUL_EPU32_OFFSET UNITYSDK_OFFSET(0x14B33F00)
#define UNITY_BURST_INTRINSICS_X86_SSE2_SHUFFLE_EPI32_OFFSET UNITYSDK_OFFSET(0x14B34230)
#define UNITY_BURST_INTRINSICS_X86_SSE2_SLLI_EPI64_OFFSET UNITYSDK_OFFSET(0x14B33FF0)
#define UNITY_BURST_INTRINSICS_X86_SSE2_SRLI_EPI64_OFFSET UNITYSDK_OFFSET(0x14B340F0)
#define UNITY_BURST_INTRINSICS_X86_SSE2_XOR_SI128_OFFSET UNITYSDK_OFFSET(0x14B33E40)

namespace Unity::Burst::Intrinsics
{
	inline static constexpr unsigned int X86_Sse2_TypeDefinitionIndex = 60897;

	class X86_Sse2 : public ::System::Object
	{
	public:
		static ::Unity::Burst::Intrinsics::v128 add_epi64(::Unity::Burst::Intrinsics::v128 BF834F5665C88EA2, ::Unity::Burst::Intrinsics::v128 E127E220E7FA5ED0)
		{
			return ((::Unity::Burst::Intrinsics::v128(*)(::Unity::Burst::Intrinsics::v128, ::Unity::Burst::Intrinsics::v128))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_SSE2_ADD_EPI64_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::Unity::Burst::Intrinsics::v128 mul_epu32(::Unity::Burst::Intrinsics::v128 BF834F5665C88EA2, ::Unity::Burst::Intrinsics::v128 E127E220E7FA5ED0)
		{
			return ((::Unity::Burst::Intrinsics::v128(*)(::Unity::Burst::Intrinsics::v128, ::Unity::Burst::Intrinsics::v128))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_SSE2_MUL_EPU32_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::Unity::Burst::Intrinsics::v128 slli_epi64(::Unity::Burst::Intrinsics::v128 BF834F5665C88EA2, ::System::Int32 E8EC2CE04D503FEC)
		{
			return ((::Unity::Burst::Intrinsics::v128(*)(::Unity::Burst::Intrinsics::v128, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_SSE2_SLLI_EPI64_OFFSET))(BF834F5665C88EA2, E8EC2CE04D503FEC);
		}

		static ::Unity::Burst::Intrinsics::v128 srli_epi64(::Unity::Burst::Intrinsics::v128 BF834F5665C88EA2, ::System::Int32 E8EC2CE04D503FEC)
		{
			return ((::Unity::Burst::Intrinsics::v128(*)(::Unity::Burst::Intrinsics::v128, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_SSE2_SRLI_EPI64_OFFSET))(BF834F5665C88EA2, E8EC2CE04D503FEC);
		}

		static ::Unity::Burst::Intrinsics::v128 xor_si128(::Unity::Burst::Intrinsics::v128 BF834F5665C88EA2, ::Unity::Burst::Intrinsics::v128 E127E220E7FA5ED0)
		{
			return ((::Unity::Burst::Intrinsics::v128(*)(::Unity::Burst::Intrinsics::v128, ::Unity::Burst::Intrinsics::v128))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_SSE2_XOR_SI128_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::Unity::Burst::Intrinsics::v128 shuffle_epi32(::Unity::Burst::Intrinsics::v128 BF834F5665C88EA2, ::System::Int32 E8EC2CE04D503FEC)
		{
			return ((::Unity::Burst::Intrinsics::v128(*)(::Unity::Burst::Intrinsics::v128, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_SSE2_SHUFFLE_EPI32_OFFSET))(BF834F5665C88EA2, E8EC2CE04D503FEC);
		}
	};
}
