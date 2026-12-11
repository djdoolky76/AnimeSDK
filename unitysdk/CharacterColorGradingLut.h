#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }

#define CHARACTERCOLORGRADINGLUT_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E54E30)
#define CHARACTERCOLORGRADINGLUT__CTOR_OFFSET UNITYSDK_OFFSET(0x14E54DE0)

inline static constexpr unsigned int CharacterColorGradingLut_TypeDefinitionIndex = 47998;

class CharacterColorGradingLut : public ::CustomPostProcessVolumeComponent
{
public:
	::UnityEngine::Rendering::BoolParameter* enableCharacterColorGrading; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCOLORGRADINGLUT__CTOR_OFFSET))(this);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCOLORGRADINGLUT_ISACTIVE_OFFSET))(this);
	}
};
