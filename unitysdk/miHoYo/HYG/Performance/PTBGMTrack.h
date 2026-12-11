#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTBGMTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xB041130)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTBGMTrack_TypeDefinitionIndex = 5997;

	class PTBGMTrack : public ::miHoYo::HYG::Performance::PTimelineTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTBGMTRACK__CTOR_OFFSET))(this);
		}
	};
}
