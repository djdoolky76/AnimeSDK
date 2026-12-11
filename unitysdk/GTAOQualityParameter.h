#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GTAOQuality.h"

#define GTAOQUALITYPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E90340)

inline static constexpr unsigned int GTAOQualityParameter_TypeDefinitionIndex = 48188;

class GTAOQualityParameter
{
public:
	::System::Void _ctor(::GTAOQuality E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
	{
		return ((::System::Void(*)(::PVOID, ::GTAOQuality, ::System::Boolean))((::PBYTE)hIl2Cpp + GTAOQUALITYPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
	}
};
