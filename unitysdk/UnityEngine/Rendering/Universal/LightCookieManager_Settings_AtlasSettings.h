#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SETTINGS_ATLASSETTINGS_GET_ISPOW2_OFFSET UNITYSDK_OFFSET(0x14D56EB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SETTINGS_ATLASSETTINGS_GET_ISSQUARE_OFFSET UNITYSDK_OFFSET(0x14D58890)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightCookieManager_Settings_AtlasSettings_TypeDefinitionIndex = 47405;

	struct alignas(4) LightCookieManager_Settings_AtlasSettings
	{
		::UnityEngine::Vector2Int resolution; // 0x10
		::UnityEngine::Experimental::Rendering::GraphicsFormat format; // 0x18
		::System::Boolean useMips; // 0x1C

		::System::Boolean get_isPow2()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SETTINGS_ATLASSETTINGS_GET_ISPOW2_OFFSET))(this);
		}

		::System::Boolean get_isSquare()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SETTINGS_ATLASSETTINGS_GET_ISSQUARE_OFFSET))(this);
		}
	};
}
