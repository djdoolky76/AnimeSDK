#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/MonoLightIntensityControl_ELightIntensityControlEvent.h"

namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_LIGHTINTENSITYCONTROLCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC801120)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoLightIntensityControl_LightIntensityControlConfig_TypeDefinitionIndex = 14378;

	class MonoLightIntensityControl_LightIntensityControlConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::MonoLightIntensityControl_ELightIntensityControlEvent LightControlEvent; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* IntensityCurve; // 0x18
		::System::Single CurveDuration; // 0x20
		::UnityEngine::Vector2 IntensityRange; // 0x24
		::System::Boolean bLoop; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_LIGHTINTENSITYCONTROLCONFIG__CTOR_OFFSET))(this);
		}
	};
}
