#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTDAYTIMETRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xD392D90)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTDayTimeTrack_TypeDefinitionIndex = 18246;

	class PTDayTimeTrack : public ::miHoYo::HYG::Performance::PTimelineTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDAYTIMETRACK__CTOR_OFFSET))(this);
		}
	};
}
