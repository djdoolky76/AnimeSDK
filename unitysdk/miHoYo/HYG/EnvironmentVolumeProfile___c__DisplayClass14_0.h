#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class VolumeComponent; }

#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE___C__DISPLAYCLASS14_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9A82C60)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE___C__DISPLAYCLASS14_0__GETCOMPONENTS_B__0_OFFSET UNITYSDK_OFFSET(0x9A84370)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentVolumeProfile___c__DisplayClass14_0_TypeDefinitionIndex = 2182;

	class EnvironmentVolumeProfile___c__DisplayClass14_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::VolumeComponent* pComponent; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE___C__DISPLAYCLASS14_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetComponents_b__0(::UnityEngine::Rendering::VolumeComponent* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::VolumeComponent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE___C__DISPLAYCLASS14_0__GETCOMPONENTS_B__0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
