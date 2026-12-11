#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/QualityLevel.h"

#define QUALITYLEVELPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D44A20)

inline static constexpr unsigned int QualityLevelParameter_TypeDefinitionIndex = 47335;

class QualityLevelParameter
{
public:
	::System::Void _ctor(::QualityLevel E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
	{
		return ((::System::Void(*)(::PVOID, ::QualityLevel, ::System::Boolean))((::PBYTE)hIl2Cpp + QUALITYLEVELPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
	}
};
