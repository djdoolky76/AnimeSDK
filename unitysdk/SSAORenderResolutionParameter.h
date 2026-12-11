#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SSAO_RenderResolution.h"

#define SSAORENDERRESOLUTIONPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E6A040)

inline static constexpr unsigned int SSAORenderResolutionParameter_TypeDefinitionIndex = 48082;

class SSAORenderResolutionParameter
{
public:
	::System::Void _ctor(::SSAO_RenderResolution E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
	{
		return ((::System::Void(*)(::PVOID, ::SSAO_RenderResolution, ::System::Boolean))((::PBYTE)hIl2Cpp + SSAORENDERRESOLUTIONPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
	}
};
