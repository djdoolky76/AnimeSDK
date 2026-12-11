#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTENVIRONMENTTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xA0A9520)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTEnvironmentTrack_TypeDefinitionIndex = 2610;

	class PTEnvironmentTrack : public ::miHoYo::HYG::Performance::PTimelineTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTENVIRONMENTTRACK__CTOR_OFFSET))(this);
		}
	};
}
