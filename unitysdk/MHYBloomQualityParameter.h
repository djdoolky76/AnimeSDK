#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHYBloomQuality.h"

#define MHYBLOOMQUALITYPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D44710)

inline static constexpr unsigned int MHYBloomQualityParameter_TypeDefinitionIndex = 47331;

class MHYBloomQualityParameter
{
public:
	::System::Void _ctor(::MHYBloomQuality E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
	{
		return ((::System::Void(*)(::PVOID, ::MHYBloomQuality, ::System::Boolean))((::PBYTE)hIl2Cpp + MHYBLOOMQUALITYPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
	}
};
