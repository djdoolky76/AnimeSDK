#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"

class ProfileParameter;

#define CHARACTERLUT_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E6C710)
#define CHARACTERLUT__CTOR_OFFSET UNITYSDK_OFFSET(0x14E6C990)

inline static constexpr unsigned int CharacterLut_TypeDefinitionIndex = 48084;

class CharacterLut : public ::CustomPostProcessVolumeComponent
{
public:
	::ProfileParameter* characterShadowColorProfile; // 0x38
	::ProfileParameter* characterSubsurfaceColorProfile; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERLUT__CTOR_OFFSET))(this);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERLUT_ISACTIVE_OFFSET))(this);
	}
};
