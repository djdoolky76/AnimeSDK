#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/DepthBits.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDPASS_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D1A750)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SkyDomeCloudPass_PassSettings_TypeDefinitionIndex = 47204;

	class SkyDomeCloudPass_PassSettings : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::DepthBits depthBits; // 0x10
		::System::Boolean disableDither; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDPASS_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
