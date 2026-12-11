#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Light; }
namespace UnityEngine::Rendering::Universal { class UniversalAdditionalLightData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTEXTENSIONS_GETUNIVERSALADDITIONALLIGHTDATA_OFFSET UNITYSDK_OFFSET(0x14E8A850)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightExtensions_TypeDefinitionIndex = 48180;

	class LightExtensions : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::Universal::UniversalAdditionalLightData* GetUniversalAdditionalLightData(::UnityEngine::Light* F81CF1912C7BCBF9)
		{
			return ((::UnityEngine::Rendering::Universal::UniversalAdditionalLightData*(*)(::UnityEngine::Light*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTEXTENSIONS_GETUNIVERSALADDITIONALLIGHTDATA_OFFSET))(F81CF1912C7BCBF9);
		}
	};
}
