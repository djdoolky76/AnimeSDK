#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal { class SkyAtmospherePass_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SKYBOXFEATURE_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E1C160)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int SkyboxFeature_PassSettings_TypeDefinitionIndex = 47872;

	class SkyboxFeature_PassSettings : public ::System::Object
	{
	public:
		::System::Boolean useSkyAtmosphere; // 0x10
		::System::Byte _padding0[0x7];
		::UnityEngine::Rendering::Universal::SkyAtmospherePass_PassSettings* skyAtmosphereSettings; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SKYBOXFEATURE_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
