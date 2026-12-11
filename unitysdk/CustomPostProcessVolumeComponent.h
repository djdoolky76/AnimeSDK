#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

#define CUSTOMPOSTPROCESSVOLUMECOMPONENT_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E4F0A0)
#define CUSTOMPOSTPROCESSVOLUMECOMPONENT_ISTILECOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x14E4F0B0)
#define CUSTOMPOSTPROCESSVOLUMECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14E41370)

inline static constexpr unsigned int CustomPostProcessVolumeComponent_TypeDefinitionIndex = 47986;

class CustomPostProcessVolumeComponent : public ::UnityEngine::Rendering::VolumeComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSVOLUMECOMPONENT__CTOR_OFFSET))(this);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSVOLUMECOMPONENT_ISACTIVE_OFFSET))(this);
	}

	::System::Boolean IsTileCompatible()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSVOLUMECOMPONENT_ISTILECOMPATIBLE_OFFSET))(this);
	}
};
