#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_JUMPCURVECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD260160)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int JumpCurveConfig_TypeDefinitionIndex = 17751;

	class JumpCurveConfig : public ::System::Object
	{
	public:
		::UnityEngine::AnimationCurve* distanceToTimeCurve; // 0x10
		::System::Single gravity; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* jumpTaskCurve; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JUMPCURVECONFIG__CTOR_OFFSET))(this);
		}
	};
}
