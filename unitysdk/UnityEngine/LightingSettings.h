#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Object.h"

#define UNITYENGINE_LIGHTINGSETTINGS_LIGHTINGSETTINGSDONTSTRIPME_OFFSET UNITYSDK_OFFSET(0x150A2160)

namespace UnityEngine
{
	inline static constexpr unsigned int LightingSettings_TypeDefinitionIndex = 52908;

	class LightingSettings : public ::UnityEngine::Object
	{
	public:
		::System::Void LightingSettingsDontStripMe()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTINGSETTINGS_LIGHTINGSETTINGSDONTSTRIPME_OFFSET))(this);
		}
	};
}
