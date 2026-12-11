#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class VolumetricFogDensityMask;

#define VOLUMETRICFOGDENSITYMASK_B08825929D57FBEE_F3B43997D86A10AB_OFFSET UNITYSDK_OFFSET(0x14F0A9F0)
#define VOLUMETRICFOGDENSITYMASK_B08825929D57FBEE__CTOR_OFFSET UNITYSDK_OFFSET(0x14F0A930)

inline static constexpr unsigned int VolumetricFogDensityMask_B08825929D57FBEE_TypeDefinitionIndex = 48428;

class VolumetricFogDensityMask_B08825929D57FBEE : public ::System::Object
{
public:
	::UnityEngine::Vector3 A9CF98C4ADA39894; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGDENSITYMASK_B08825929D57FBEE__CTOR_OFFSET))(this);
	}

	::System::Single F3B43997D86A10AB(::VolumetricFogDensityMask* EFF1A49B2A0B062F)
	{
		return ((::System::Single(*)(::PVOID, ::VolumetricFogDensityMask*))((::PBYTE)hIl2Cpp + VOLUMETRICFOGDENSITYMASK_B08825929D57FBEE_F3B43997D86A10AB_OFFSET))(this, EFF1A49B2A0B062F);
	}
};
