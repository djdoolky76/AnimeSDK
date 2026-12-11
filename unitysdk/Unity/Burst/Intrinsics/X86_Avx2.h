#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Burst/Intrinsics/v256.h"

#define UNITY_BURST_INTRINSICS_X86_AVX2_GET_ISAVX2SUPPORTED_OFFSET UNITYSDK_OFFSET(0x14B33DF0)
#define UNITY_BURST_INTRINSICS_X86_AVX2_MM256_ADD_EPI64_OFFSET UNITYSDK_OFFSET(0x14B33E60)
#define UNITY_BURST_INTRINSICS_X86_AVX2_MM256_MUL_EPU32_OFFSET UNITYSDK_OFFSET(0x14B33EC0)
#define UNITY_BURST_INTRINSICS_X86_AVX2_MM256_SHUFFLE_EPI32_OFFSET UNITYSDK_OFFSET(0x14B34150)
#define UNITY_BURST_INTRINSICS_X86_AVX2_MM256_SLLI_EPI64_OFFSET UNITYSDK_OFFSET(0x14B33F20)
#define UNITY_BURST_INTRINSICS_X86_AVX2_MM256_SRLI_EPI64_OFFSET UNITYSDK_OFFSET(0x14B34040)
#define UNITY_BURST_INTRINSICS_X86_AVX2_MM256_XOR_SI256_OFFSET UNITYSDK_OFFSET(0x14B33E00)

namespace Unity::Burst::Intrinsics
{
	inline static constexpr unsigned int X86_Avx2_TypeDefinitionIndex = 60895;

	class X86_Avx2 : public ::System::Object
	{
	public:
		static ::System::Boolean get_IsAvx2Supported()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_AVX2_GET_ISAVX2SUPPORTED_OFFSET))();
		}

		static ::Unity::Burst::Intrinsics::v256 mm256_xor_si256(::Unity::Burst::Intrinsics::v256 BF834F5665C88EA2, ::Unity::Burst::Intrinsics::v256 E127E220E7FA5ED0)
		{
			return ((::Unity::Burst::Intrinsics::v256(*)(::Unity::Burst::Intrinsics::v256, ::Unity::Burst::Intrinsics::v256))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_AVX2_MM256_XOR_SI256_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::Unity::Burst::Intrinsics::v256 mm256_add_epi64(::Unity::Burst::Intrinsics::v256 BF834F5665C88EA2, ::Unity::Burst::Intrinsics::v256 E127E220E7FA5ED0)
		{
			return ((::Unity::Burst::Intrinsics::v256(*)(::Unity::Burst::Intrinsics::v256, ::Unity::Burst::Intrinsics::v256))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_AVX2_MM256_ADD_EPI64_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::Unity::Burst::Intrinsics::v256 mm256_mul_epu32(::Unity::Burst::Intrinsics::v256 BF834F5665C88EA2, ::Unity::Burst::Intrinsics::v256 E127E220E7FA5ED0)
		{
			return ((::Unity::Burst::Intrinsics::v256(*)(::Unity::Burst::Intrinsics::v256, ::Unity::Burst::Intrinsics::v256))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_AVX2_MM256_MUL_EPU32_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::Unity::Burst::Intrinsics::v256 mm256_slli_epi64(::Unity::Burst::Intrinsics::v256 BF834F5665C88EA2, ::System::Int32 E8EC2CE04D503FEC)
		{
			return ((::Unity::Burst::Intrinsics::v256(*)(::Unity::Burst::Intrinsics::v256, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_AVX2_MM256_SLLI_EPI64_OFFSET))(BF834F5665C88EA2, E8EC2CE04D503FEC);
		}

		static ::Unity::Burst::Intrinsics::v256 mm256_srli_epi64(::Unity::Burst::Intrinsics::v256 BF834F5665C88EA2, ::System::Int32 E8EC2CE04D503FEC)
		{
			return ((::Unity::Burst::Intrinsics::v256(*)(::Unity::Burst::Intrinsics::v256, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_AVX2_MM256_SRLI_EPI64_OFFSET))(BF834F5665C88EA2, E8EC2CE04D503FEC);
		}

		static ::Unity::Burst::Intrinsics::v256 mm256_shuffle_epi32(::Unity::Burst::Intrinsics::v256 BF834F5665C88EA2, ::System::Int32 E8EC2CE04D503FEC)
		{
			return ((::Unity::Burst::Intrinsics::v256(*)(::Unity::Burst::Intrinsics::v256, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_AVX2_MM256_SHUFFLE_EPI32_OFFSET))(BF834F5665C88EA2, E8EC2CE04D503FEC);
		}
	};
}
