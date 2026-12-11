#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Burst/Intrinsics/v256.h"

#define UNITY_BURST_INTRINSICS_X86_AVX_MM256_LOADU_SI256_OFFSET UNITYSDK_OFFSET(0x14B33DA0)
#define UNITY_BURST_INTRINSICS_X86_AVX_MM256_LOAD_PS_OFFSET UNITYSDK_OFFSET(0x14B33D70)
#define UNITY_BURST_INTRINSICS_X86_AVX_MM256_SET1_EPI32_OFFSET UNITYSDK_OFFSET(0x14B33DD0)
#define UNITY_BURST_INTRINSICS_X86_AVX_MM256_STOREU_SI256_OFFSET UNITYSDK_OFFSET(0x14B33DC0)
#define UNITY_BURST_INTRINSICS_X86_AVX_MM256_STORE_PS_OFFSET UNITYSDK_OFFSET(0x14B33D90)

namespace Unity::Burst::Intrinsics
{
	inline static constexpr unsigned int X86_Avx_TypeDefinitionIndex = 60894;

	class X86_Avx : public ::System::Object
	{
	public:
		static ::Unity::Burst::Intrinsics::v256 mm256_load_ps(::PVOID B1A3E144B1059284)
		{
			return ((::Unity::Burst::Intrinsics::v256(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_AVX_MM256_LOAD_PS_OFFSET))(B1A3E144B1059284);
		}

		static ::System::Void mm256_store_ps(::PVOID B1A3E144B1059284, ::Unity::Burst::Intrinsics::v256 B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Burst::Intrinsics::v256))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_AVX_MM256_STORE_PS_OFFSET))(B1A3E144B1059284, B46EDD121193FFAE);
		}

		static ::Unity::Burst::Intrinsics::v256 mm256_loadu_si256(::PVOID B1A3E144B1059284)
		{
			return ((::Unity::Burst::Intrinsics::v256(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_AVX_MM256_LOADU_SI256_OFFSET))(B1A3E144B1059284);
		}

		static ::System::Void mm256_storeu_si256(::PVOID B1A3E144B1059284, ::Unity::Burst::Intrinsics::v256 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Burst::Intrinsics::v256))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_AVX_MM256_STOREU_SI256_OFFSET))(B1A3E144B1059284, EA22924C70403BEB);
		}

		static ::Unity::Burst::Intrinsics::v256 mm256_set1_epi32(::System::Int32 BF834F5665C88EA2)
		{
			return ((::Unity::Burst::Intrinsics::v256(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_AVX_MM256_SET1_EPI32_OFFSET))(BF834F5665C88EA2);
		}
	};
}
