#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

#define LIGHTHOUSEAPPEARANCECONFIG_LIGHTTOGGLE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4B3F10)

inline static constexpr unsigned int LighthouseAppearanceConfig_LightToggle_TypeDefinitionIndex = 18722;

class LighthouseAppearanceConfig_LightToggle : public ::System::Object
{
public:
	::System::Boolean enabled; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Color color; // 0x14
	::System::Single intensity; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_LIGHTTOGGLE__CTOR_OFFSET))(this);
	}
};
