#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTSFXTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xBB54720)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTSFXTrack_TypeDefinitionIndex = 10025;

	class PTSFXTrack : public ::miHoYo::HYG::Performance::PTimelineTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSFXTRACK__CTOR_OFFSET))(this);
		}
	};
}
