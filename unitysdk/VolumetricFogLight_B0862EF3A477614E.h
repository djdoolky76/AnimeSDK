#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class VolumetricFogLight;

#define VOLUMETRICFOGLIGHT_B0862EF3A477614E_F3B43997D86A10AB_OFFSET UNITYSDK_OFFSET(0x14EBD3C0)
#define VOLUMETRICFOGLIGHT_B0862EF3A477614E__CTOR_OFFSET UNITYSDK_OFFSET(0x14EBD1D0)

inline static constexpr unsigned int VolumetricFogLight_B0862EF3A477614E_TypeDefinitionIndex = 48257;

class VolumetricFogLight_B0862EF3A477614E : public ::System::Object
{
public:
	::UnityEngine::Vector3 A9CF98C4ADA39894; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_B0862EF3A477614E__CTOR_OFFSET))(this);
	}

	::System::Single F3B43997D86A10AB(::VolumetricFogLight* EFF1A49B2A0B062F)
	{
		return ((::System::Single(*)(::PVOID, ::VolumetricFogLight*))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_B0862EF3A477614E_F3B43997D86A10AB_OFFSET))(this, EFF1A49B2A0B062F);
	}
};
