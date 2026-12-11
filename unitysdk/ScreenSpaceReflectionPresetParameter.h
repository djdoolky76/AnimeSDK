#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ScreenSpaceReflectionPreset.h"

#define SCREENSPACEREFLECTIONPRESETPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D1B040)

inline static constexpr unsigned int ScreenSpaceReflectionPresetParameter_TypeDefinitionIndex = 47220;

class ScreenSpaceReflectionPresetParameter
{
public:
	::System::Void _ctor(::ScreenSpaceReflectionPreset E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
	{
		return ((::System::Void(*)(::PVOID, ::ScreenSpaceReflectionPreset, ::System::Boolean))((::PBYTE)hIl2Cpp + SCREENSPACEREFLECTIONPRESETPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
	}
};
