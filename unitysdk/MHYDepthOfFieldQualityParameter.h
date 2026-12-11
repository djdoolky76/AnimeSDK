#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHYDepthOfFieldQuality.h"

#define MHYDEPTHOFFIELDQUALITYPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB37B0)

inline static constexpr unsigned int MHYDepthOfFieldQualityParameter_TypeDefinitionIndex = 47638;

class MHYDepthOfFieldQualityParameter
{
public:
	::System::Void _ctor(::MHYDepthOfFieldQuality E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
	{
		return ((::System::Void(*)(::PVOID, ::MHYDepthOfFieldQuality, ::System::Boolean))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELDQUALITYPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
	}
};
