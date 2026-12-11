#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SurfelGIDebugMode.h"

#define SURFELGIDEBUGMODEPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D44A00)

inline static constexpr unsigned int SurfelGIDebugModeParameter_TypeDefinitionIndex = 47361;

class SurfelGIDebugModeParameter
{
public:
	::System::Void _ctor(::SurfelGIDebugMode E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
	{
		return ((::System::Void(*)(::PVOID, ::SurfelGIDebugMode, ::System::Boolean))((::PBYTE)hIl2Cpp + SURFELGIDEBUGMODEPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
	}
};
