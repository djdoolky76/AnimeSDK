#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightCookieManager_Settings_AtlasSettings.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SETTINGS_CREATE_OFFSET UNITYSDK_OFFSET(0x14D1DCA0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightCookieManager_Settings_TypeDefinitionIndex = 47406;

	struct alignas(4) LightCookieManager_Settings
	{
		::UnityEngine::Rendering::Universal::LightCookieManager_Settings_AtlasSettings atlas; // 0x10
		::System::Int32 maxAdditionalLights; // 0x20
		::System::Single cubeOctahedralSizeScale; // 0x24
		::System::Boolean useStructuredBuffer; // 0x28

		/*
		static ::UnityEngine::Rendering::Universal::LightCookieManager_Settings Create()
		{
			return ((::UnityEngine::Rendering::Universal::LightCookieManager_Settings(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SETTINGS_CREATE_OFFSET))();
		}
		*/
	};
}
