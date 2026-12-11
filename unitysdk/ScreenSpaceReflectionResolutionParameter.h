#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ScreenSpaceReflectionResolution.h"

#define SCREENSPACEREFLECTIONRESOLUTIONPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E54E70)

inline static constexpr unsigned int ScreenSpaceReflectionResolutionParameter_TypeDefinitionIndex = 47999;

class ScreenSpaceReflectionResolutionParameter
{
public:
	::System::Void _ctor(::ScreenSpaceReflectionResolution E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
	{
		return ((::System::Void(*)(::PVOID, ::ScreenSpaceReflectionResolution, ::System::Boolean))((::PBYTE)hIl2Cpp + SCREENSPACEREFLECTIONRESOLUTIONPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
	}
};
