#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LighthouseAppearanceConfig_LightState.h"
#include "unitysdk/System/Object.h"

#define LIGHTHOUSEAPPEARANCECONFIG_LIGHTSTATESETTINGS_EVALUATE_1_OFFSET UNITYSDK_OFFSET(0xD4B3010)
#define LIGHTHOUSEAPPEARANCECONFIG_LIGHTSTATESETTINGS_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD4B2320)
#define LIGHTHOUSEAPPEARANCECONFIG_LIGHTSTATESETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD4B3DC0)

inline static constexpr unsigned int LighthouseAppearanceConfig_LightStateSettings_TypeDefinitionIndex = 18717;

class LighthouseAppearanceConfig_LightStateSettings : public ::System::Object
{
public:
	::LighthouseAppearanceConfig_LightState state; // 0x10
	::System::Single minMultiplier; // 0x14
	::System::Single maxMultiplier; // 0x18
	::System::Single period; // 0x1C
	::System::Single phase; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_LIGHTSTATESETTINGS__CTOR_OFFSET))(this);
	}

	::System::Single Evaluate(::System::Single E593720934ACDA9A)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_LIGHTSTATESETTINGS_EVALUATE_OFFSET))(this, E593720934ACDA9A);
	}

	::System::Single Evaluate_1(::LighthouseAppearanceConfig_LightState B3E4DCC3305BAC98, ::System::Single E593720934ACDA9A)
	{
		return ((::System::Single(*)(::PVOID, ::LighthouseAppearanceConfig_LightState, ::System::Single))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_LIGHTSTATESETTINGS_EVALUATE_1_OFFSET))(this, B3E4DCC3305BAC98, E593720934ACDA9A);
	}
};
