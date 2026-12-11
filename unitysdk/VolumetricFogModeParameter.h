#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/VolumetricFogMode.h"

#define VOLUMETRICFOGMODEPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB47D0)

inline static constexpr unsigned int VolumetricFogModeParameter_TypeDefinitionIndex = 47645;

class VolumetricFogModeParameter
{
public:
	::System::Void _ctor(::VolumetricFogMode E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
	{
		return ((::System::Void(*)(::PVOID, ::VolumetricFogMode, ::System::Boolean))((::PBYTE)hIl2Cpp + VOLUMETRICFOGMODEPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
	}
};
