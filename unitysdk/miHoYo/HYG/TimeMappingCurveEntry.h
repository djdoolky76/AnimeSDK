#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ETimeMappingType.h"

namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_TIMEMAPPINGCURVEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x9F45730)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TimeMappingCurveEntry_TypeDefinitionIndex = 23460;

	class TimeMappingCurveEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::ETimeMappingType mappingType; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* composedCurve; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMEMAPPINGCURVEENTRY__CTOR_OFFSET))(this);
		}
	};
}
