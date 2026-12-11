#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/float3.h"

#define UNITY_MATHEMATICS_NOISE_MOD289_1_OFFSET UNITYSDK_OFFSET(0x14C65CA0)
#define UNITY_MATHEMATICS_NOISE_MOD289_OFFSET UNITYSDK_OFFSET(0x14C66270)
#define UNITY_MATHEMATICS_NOISE_PERMUTE_OFFSET UNITYSDK_OFFSET(0x14C65BE0)
#define UNITY_MATHEMATICS_NOISE_SNOISE_OFFSET UNITYSDK_OFFSET(0x14C65D20)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int noise_TypeDefinitionIndex = 60507;

	class noise : public ::System::Object
	{
	public:
		static ::Unity::Mathematics::float3 permute(::Unity::Mathematics::float3 EFF1A49B2A0B062F)
		{
			return ((::Unity::Mathematics::float3(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_NOISE_PERMUTE_OFFSET))(EFF1A49B2A0B062F);
		}

		static ::System::Single snoise(::Unity::Mathematics::float2 EA22924C70403BEB)
		{
			return ((::System::Single(*)(::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_NOISE_SNOISE_OFFSET))(EA22924C70403BEB);
		}

		static ::Unity::Mathematics::float2 mod289(::Unity::Mathematics::float2 EFF1A49B2A0B062F)
		{
			return ((::Unity::Mathematics::float2(*)(::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_NOISE_MOD289_OFFSET))(EFF1A49B2A0B062F);
		}

		static ::Unity::Mathematics::float3 mod289_1(::Unity::Mathematics::float3 EFF1A49B2A0B062F)
		{
			return ((::Unity::Mathematics::float3(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_NOISE_MOD289_1_OFFSET))(EFF1A49B2A0B062F);
		}
	};
}
