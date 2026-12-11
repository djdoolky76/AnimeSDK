#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_TIMEMAPPINGSCENECURVEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xAEE7780)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TimeMappingSceneCurveEntry_TypeDefinitionIndex = 609;

	class TimeMappingSceneCurveEntry : public ::System::Object
	{
	public:
		::System::UInt32 sceneId; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* composedCurve; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMEMAPPINGSCENECURVEENTRY__CTOR_OFFSET))(this);
		}
	};
}
