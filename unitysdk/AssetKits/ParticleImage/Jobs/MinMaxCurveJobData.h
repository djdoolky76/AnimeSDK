#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/FixedList128Bytes_1.h"
#include "unitysdk/UnityEngine/ParticleSystemCurveMode.h"

#define ASSETKITS_PARTICLEIMAGE_JOBS_MINMAXCURVEJOBDATA_EVALUATE_OFFSET UNITYSDK_OFFSET(0x14499B30)

namespace AssetKits::ParticleImage::Jobs
{
	inline static constexpr unsigned int MinMaxCurveJobData_TypeDefinitionIndex = 59680;

	struct alignas(8) MinMaxCurveJobData
	{
		::Unity::Collections::FixedList128Bytes_1<::System::Single> min; // 0x10
		::System::Byte _padding0[0x78];
		::Unity::Collections::FixedList128Bytes_1<::System::Single> max; // 0x90
		::System::Byte _padding1[0x78];
		::System::Single constantMin; // 0x110
		::System::Single constantMax; // 0x114
		::UnityEngine::ParticleSystemCurveMode mode; // 0x118

		::System::Single Evaluate(::System::Single E593720934ACDA9A, ::System::Single FE767ED1A201DB46)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_JOBS_MINMAXCURVEJOBDATA_EVALUATE_OFFSET))(this, E593720934ACDA9A, FE767ED1A201DB46);
		}
	};
}
