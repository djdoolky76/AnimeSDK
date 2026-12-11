#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EyeAdaptation.h"

#define EYEADAPTATIONPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E886B0)

inline static constexpr unsigned int EyeAdaptationParameter_TypeDefinitionIndex = 48170;

class EyeAdaptationParameter
{
public:
	::System::Void _ctor(::EyeAdaptation E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
	{
		return ((::System::Void(*)(::PVOID, ::EyeAdaptation, ::System::Boolean))((::PBYTE)hIl2Cpp + EYEADAPTATIONPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
	}
};
