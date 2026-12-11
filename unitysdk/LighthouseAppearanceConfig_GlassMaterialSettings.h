#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }

#define LIGHTHOUSEAPPEARANCECONFIG_GLASSMATERIALSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD4B3E50)

inline static constexpr unsigned int LighthouseAppearanceConfig_GlassMaterialSettings_TypeDefinitionIndex = 18721;

class LighthouseAppearanceConfig_GlassMaterialSettings : public ::System::Object
{
public:
	::System::Boolean enabled; // 0x10
	::System::Byte _padding0[0x7];
	::System::String* rendererName; // 0x18
	::System::String* materialName; // 0x20
	::System::String* baseColorProperty; // 0x28
	::System::String* emissionColorProperty; // 0x30
	::System::String* emissionIntensityProperty; // 0x38
	::System::String* emissionSaturationProperty; // 0x40
	::System::String* rimColorProperty; // 0x48
	::System::String* rimIntensityProperty; // 0x50
	::UnityEngine::Color baseColor; // 0x58
	::UnityEngine::Color emissionColor; // 0x68
	::UnityEngine::Color rimColor; // 0x78
	::System::Single emissionIntensity; // 0x88
	::System::Single emissionSaturation; // 0x8C
	::System::Single rimIntensity; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_GLASSMATERIALSETTINGS__CTOR_OFFSET))(this);
	}
};
