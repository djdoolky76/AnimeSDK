#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SurfelGISkyMode.h"

#define SURFELGISKYMODEPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D449E0)

inline static constexpr unsigned int SurfelGISkyModeParameter_TypeDefinitionIndex = 47339;

class SurfelGISkyModeParameter
{
public:
	::System::Void _ctor(::SurfelGISkyMode E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
	{
		return ((::System::Void(*)(::PVOID, ::SurfelGISkyMode, ::System::Boolean))((::PBYTE)hIl2Cpp + SURFELGISKYMODEPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
	}
};
