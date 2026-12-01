#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal { class UniversalAdditionalLightData; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightLodJobManager_PendingForceRequest_TypeDefinitionIndex = 27240;

	struct alignas(8) LightLodJobManager_PendingForceRequest
	{
		::UnityEngine::Rendering::Universal::UniversalAdditionalLightData* lightData; // 0x10
		::System::Int32 registrationId; // 0x18
	};
}
