#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/DLSSOptimalSettings.h"
#include "unitysdk/UnityEngine/DLSSQuality.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DLSSPass_Resolution.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_OPTIMALSETTINGSREQUEST_CANFIT_OFFSET UNITYSDK_OFFSET(0x14D73DD0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DLSSPass_OptimalSettingsRequest_TypeDefinitionIndex = 47491;

	struct alignas(4) DLSSPass_OptimalSettingsRequest
	{
		::UnityEngine::DLSSQuality quality; // 0x10
		::UnityEngine::Rect viewport; // 0x14
		::UnityEngine::DLSSOptimalSettings optimalSettings; // 0x24

		::System::Boolean CanFit(::UnityEngine::Rendering::Universal::DLSSPass_Resolution E06BE1C1951878ED)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::DLSSPass_Resolution))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_OPTIMALSETTINGSREQUEST_CANFIT_OFFSET))(this, E06BE1C1951878ED);
		}
	};
}
