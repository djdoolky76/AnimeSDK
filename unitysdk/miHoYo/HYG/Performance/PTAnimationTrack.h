#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTActorTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTANIMATIONTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xA0C6090)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTAnimationTrack_TypeDefinitionIndex = 2659;

	class PTAnimationTrack : public ::miHoYo::HYG::Performance::PTActorTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMATIONTRACK__CTOR_OFFSET))(this);
		}
	};
}
