#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LightShadows.h"

#define MIHOYO_HYG_LIGHTSHADOWSPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xCA9A530)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LightShadowsParameter_TypeDefinitionIndex = 1592;

	class LightShadowsParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::LightShadows E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LightShadows, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LIGHTSHADOWSPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}
	};
}
