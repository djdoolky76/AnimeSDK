#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTBLACKSCREENTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xCC7A910)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTBlackScreenTrack_TypeDefinitionIndex = 15838;

	class PTBlackScreenTrack : public ::miHoYo::HYG::Performance::PTimelineTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTBLACKSCREENTRACK__CTOR_OFFSET))(this);
		}
	};
}
