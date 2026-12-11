#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PT3CTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xD34BF80)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PT3CTrack_TypeDefinitionIndex = 18161;

	class PT3CTrack : public ::miHoYo::HYG::Performance::PTimelineTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PT3CTRACK__CTOR_OFFSET))(this);
		}
	};
}
