#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Light; }

#define VLB_SPOTLIGHTHELPER_GETFALLOFFEND_OFFSET UNITYSDK_OFFSET(0x153681A0)
#define VLB_SPOTLIGHTHELPER_GETINTENSITY_OFFSET UNITYSDK_OFFSET(0x15368110)
#define VLB_SPOTLIGHTHELPER_GETSPOTANGLE_OFFSET UNITYSDK_OFFSET(0x15368220)

namespace VLB
{
	inline static constexpr unsigned int SpotLightHelper_TypeDefinitionIndex = 59098;

	class SpotLightHelper : public ::System::Object
	{
	public:
		static ::System::Single GetSpotAngle(::UnityEngine::Light* F81CF1912C7BCBF9)
		{
			return ((::System::Single(*)(::UnityEngine::Light*))((::PBYTE)hIl2Cpp + VLB_SPOTLIGHTHELPER_GETSPOTANGLE_OFFSET))(F81CF1912C7BCBF9);
		}

		static ::System::Single GetFallOffEnd(::UnityEngine::Light* F81CF1912C7BCBF9)
		{
			return ((::System::Single(*)(::UnityEngine::Light*))((::PBYTE)hIl2Cpp + VLB_SPOTLIGHTHELPER_GETFALLOFFEND_OFFSET))(F81CF1912C7BCBF9);
		}

		static ::System::Single GetIntensity(::UnityEngine::Light* F81CF1912C7BCBF9)
		{
			return ((::System::Single(*)(::UnityEngine::Light*))((::PBYTE)hIl2Cpp + VLB_SPOTLIGHTHELPER_GETINTENSITY_OFFSET))(F81CF1912C7BCBF9);
		}
	};
}
