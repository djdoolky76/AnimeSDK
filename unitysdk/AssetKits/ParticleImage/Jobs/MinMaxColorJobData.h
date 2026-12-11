#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/FixedList512Bytes_1.h"
#include "unitysdk/Unity/Mathematics/float4.h"
#include "unitysdk/UnityEngine/ParticleSystemGradientMode.h"

#define ASSETKITS_PARTICLEIMAGE_JOBS_MINMAXCOLORJOBDATA_EVALUATE_OFFSET UNITYSDK_OFFSET(0x144A1D40)

namespace AssetKits::ParticleImage::Jobs
{
	inline static constexpr unsigned int MinMaxColorJobData_TypeDefinitionIndex = 59712;

	struct alignas(8) MinMaxColorJobData
	{
		::Unity::Collections::FixedList512Bytes_1<::Unity::Mathematics::float4> min; // 0x10
		::System::Byte _padding0[0x1F8];
		::Unity::Collections::FixedList512Bytes_1<::Unity::Mathematics::float4> max; // 0x210
		::System::Byte _padding1[0x1F8];
		::Unity::Mathematics::float4 constantMin; // 0x410
		::Unity::Mathematics::float4 constantMax; // 0x420
		::UnityEngine::ParticleSystemGradientMode mode; // 0x430

		::Unity::Mathematics::float4 Evaluate(::System::Single E593720934ACDA9A, ::System::Single FE767ED1A201DB46)
		{
			return ((::Unity::Mathematics::float4(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_JOBS_MINMAXCOLORJOBDATA_EVALUATE_OFFSET))(this, E593720934ACDA9A, FE767ED1A201DB46);
		}
	};
}
