#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AssetKits/ParticleImage/Jobs/MinMaxCurveJobData.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/float3.h"

#define ASSETKITS_PARTICLEIMAGE_JOBS_SEPARATEDMINMAXCURVEJOBDATA_EVALUATEXY_OFFSET UNITYSDK_OFFSET(0x1449FA20)
#define ASSETKITS_PARTICLEIMAGE_JOBS_SEPARATEDMINMAXCURVEJOBDATA_EVALUATEZ_OFFSET UNITYSDK_OFFSET(0x1449F8C0)
#define ASSETKITS_PARTICLEIMAGE_JOBS_SEPARATEDMINMAXCURVEJOBDATA_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1449F970)

namespace AssetKits::ParticleImage::Jobs
{
	inline static constexpr unsigned int SeparatedMinMaxCurveJobData_TypeDefinitionIndex = 59687;

	struct alignas(4) SeparatedMinMaxCurveJobData
	{
		::System::Boolean separated; // 0x10
		::System::Byte _padding0[0x7];
		::AssetKits::ParticleImage::Jobs::MinMaxCurveJobData x; // 0x18
		::AssetKits::ParticleImage::Jobs::MinMaxCurveJobData y; // 0x128
		::AssetKits::ParticleImage::Jobs::MinMaxCurveJobData z; // 0x238

		::Unity::Mathematics::float3 EvaluateZ(::System::Single E593720934ACDA9A, ::System::Single FE767ED1A201DB46)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_JOBS_SEPARATEDMINMAXCURVEJOBDATA_EVALUATEZ_OFFSET))(this, E593720934ACDA9A, FE767ED1A201DB46);
		}

		::Unity::Mathematics::float3 Evaluate(::System::Single E593720934ACDA9A, ::System::Single FE767ED1A201DB46)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_JOBS_SEPARATEDMINMAXCURVEJOBDATA_EVALUATE_OFFSET))(this, E593720934ACDA9A, FE767ED1A201DB46);
		}

		::Unity::Mathematics::float2 EvaluateXY(::System::Single E593720934ACDA9A, ::System::Single FE767ED1A201DB46)
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_JOBS_SEPARATEDMINMAXCURVEJOBDATA_EVALUATEXY_OFFSET))(this, E593720934ACDA9A, FE767ED1A201DB46);
		}
	};
}
