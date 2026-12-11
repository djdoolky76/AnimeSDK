#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LIGHTHOUSEAPPEARANCECONFIG_LEGACYBREATHINGSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD4B3DE0)

inline static constexpr unsigned int LighthouseAppearanceConfig_LegacyBreathingSettings_TypeDefinitionIndex = 18718;

class LighthouseAppearanceConfig_LegacyBreathingSettings : public ::System::Object
{
public:
	::System::Boolean enabled; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single minMultiplier; // 0x14
	::System::Single maxMultiplier; // 0x18
	::System::Single period; // 0x1C
	::System::Single phase; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_LEGACYBREATHINGSETTINGS__CTOR_OFFSET))(this);
	}
};
