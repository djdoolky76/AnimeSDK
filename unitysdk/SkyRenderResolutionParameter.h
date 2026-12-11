#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SkyRenderResolution.h"

#define SKYRENDERRESOLUTIONPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14F0F3A0)

inline static constexpr unsigned int SkyRenderResolutionParameter_TypeDefinitionIndex = 48432;

class SkyRenderResolutionParameter
{
public:
	::System::Void _ctor(::SkyRenderResolution E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
	{
		return ((::System::Void(*)(::PVOID, ::SkyRenderResolution, ::System::Boolean))((::PBYTE)hIl2Cpp + SKYRENDERRESOLUTIONPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
	}
};
