#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTDITHERAREATRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xA939B20)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTDitherAreaTrack_TypeDefinitionIndex = 3626;

	class PTDitherAreaTrack : public ::miHoYo::HYG::Performance::PTimelineTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERAREATRACK__CTOR_OFFSET))(this);
		}
	};
}
