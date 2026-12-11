#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }

#define LIGHTHOUSEAPPEARANCECONFIG_COLORPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0xD4B31A0)

inline static constexpr unsigned int LighthouseAppearanceConfig_ColorPreset_TypeDefinitionIndex = 18719;

class LighthouseAppearanceConfig_ColorPreset : public ::System::Object
{
public:
	::System::String* name; // 0x10
	::UnityEngine::Color glassBaseColor; // 0x18
	::UnityEngine::Color glassEmissionColor; // 0x28
	::UnityEngine::Color glassRimColor; // 0x38
	::System::Single glassEmissionIntensity; // 0x48
	::System::Single glassRimIntensity; // 0x4C
	::System::Single glassEmissionSaturation; // 0x50
	::UnityEngine::Color spotColor; // 0x54
	::System::Single spotIntensity; // 0x64
	::UnityEngine::Color pointColor; // 0x68
	::System::Single pointIntensity; // 0x78
	::UnityEngine::Color volumetricColor; // 0x7C
	::System::Single volumetricIntensity; // 0x8C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_COLORPRESET__CTOR_OFFSET))(this);
	}
};
