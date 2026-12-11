#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AssetKits/ParticleImage/Jobs/MinMaxColorJobData.h"
#include "unitysdk/AssetKits/ParticleImage/Jobs/MinMaxCurveJobData.h"
#include "unitysdk/AssetKits/ParticleImage/Jobs/SeparatedMinMaxCurveJobData.h"
#include "unitysdk/AssetKits/ParticleImage/SeparatedMinMaxCurve.h"
#include "unitysdk/Unity/Mathematics/float4.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/ParticleSystem_MinMaxCurve.h"
#include "unitysdk/UnityEngine/ParticleSystem_MinMaxGradient.h"

#define ASSETKITS_PARTICLEIMAGE_JOBS_JOBUTILS_CONVERTMINMAXCOLORJOBDATA_OFFSET UNITYSDK_OFFSET(0x1449A330)
#define ASSETKITS_PARTICLEIMAGE_JOBS_JOBUTILS_CONVERTMINMAXCURVETOJOBS_OFFSET UNITYSDK_OFFSET(0x14499E70)
#define ASSETKITS_PARTICLEIMAGE_JOBS_JOBUTILS_CONVERTSEPARATEDMINMAXCURVEJOBDATA_OFFSET UNITYSDK_OFFSET(0x14499CF0)
#define ASSETKITS_PARTICLEIMAGE_JOBS_JOBUTILS_TOFLOAT4_OFFSET UNITYSDK_OFFSET(0x1449A570)

namespace AssetKits::ParticleImage::Jobs
{
	inline static constexpr unsigned int JobUtils_TypeDefinitionIndex = 59681;

	class JobUtils : public ::System::Object
	{
	public:
		static ::AssetKits::ParticleImage::Jobs::SeparatedMinMaxCurveJobData ConvertSeparatedMinMaxCurveJobData(::AssetKits::ParticleImage::SeparatedMinMaxCurve FF7CBD80374EBF06)
		{
			return ((::AssetKits::ParticleImage::Jobs::SeparatedMinMaxCurveJobData(*)(::AssetKits::ParticleImage::SeparatedMinMaxCurve))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_JOBS_JOBUTILS_CONVERTSEPARATEDMINMAXCURVEJOBDATA_OFFSET))(FF7CBD80374EBF06);
		}

		static ::AssetKits::ParticleImage::Jobs::MinMaxCurveJobData ConvertMinMaxCurveToJobs(::UnityEngine::ParticleSystem_MinMaxCurve FF7CBD80374EBF06)
		{
			return ((::AssetKits::ParticleImage::Jobs::MinMaxCurveJobData(*)(::UnityEngine::ParticleSystem_MinMaxCurve))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_JOBS_JOBUTILS_CONVERTMINMAXCURVETOJOBS_OFFSET))(FF7CBD80374EBF06);
		}

		static ::AssetKits::ParticleImage::Jobs::MinMaxColorJobData ConvertMinMaxColorJobData(::UnityEngine::ParticleSystem_MinMaxGradient F92D9A62297C1E37)
		{
			return ((::AssetKits::ParticleImage::Jobs::MinMaxColorJobData(*)(::UnityEngine::ParticleSystem_MinMaxGradient))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_JOBS_JOBUTILS_CONVERTMINMAXCOLORJOBDATA_OFFSET))(F92D9A62297C1E37);
		}

		static ::Unity::Mathematics::float4 ToFloat4(::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::Unity::Mathematics::float4(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_JOBS_JOBUTILS_TOFLOAT4_OFFSET))(E82EDB15B6C516A7);
		}
	};
}
