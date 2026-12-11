#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LighthouseAppearanceConfig_LightToggle.h"
#include "unitysdk/UnityEngine/Color.h"

#define LIGHTHOUSEAPPEARANCECONFIG_VOLUMETRICLIGHTTOGGLE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4B3F30)

inline static constexpr unsigned int LighthouseAppearanceConfig_VolumetricLightToggle_TypeDefinitionIndex = 18723;

class LighthouseAppearanceConfig_VolumetricLightToggle : public ::LighthouseAppearanceConfig_LightToggle
{
public:
	::UnityEngine::Color lightColor; // 0x28
	::System::Single lightIntensity; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_VOLUMETRICLIGHTTOGGLE__CTOR_OFFSET))(this);
	}
};
