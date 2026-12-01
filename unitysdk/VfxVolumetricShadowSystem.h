#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define VFXVOLUMETRICSHADOWSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1E80EE70)

inline static constexpr unsigned int VfxVolumetricShadowSystem_TypeDefinitionIndex = 28281;

class VfxVolumetricShadowSystem : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VFXVOLUMETRICSHADOWSYSTEM__CTOR_OFFSET))(this);
	}
};
