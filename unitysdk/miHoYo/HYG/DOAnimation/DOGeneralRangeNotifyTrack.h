#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/TrackTickGroup.h"

namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOGENERALRANGENOTIFYTRACK_GET_TICKGROUP_OFFSET UNITYSDK_OFFSET(0xC1FA4A0)
#define MIHOYO_HYG_DOANIMATION_DOGENERALRANGENOTIFYTRACK__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC1FA4F0)
#define MIHOYO_HYG_DOANIMATION_DOGENERALRANGENOTIFYTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xC1FA4B0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOGeneralRangeNotifyTrack_TypeDefinitionIndex = 11949;

	class DOGeneralRangeNotifyTrack
	{
	public:
		::System::Void _ctor(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOGENERALRANGENOTIFYTRACK__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOGENERALRANGENOTIFYTRACK__CTOR_1_OFFSET))(this);
		}

		::miHoYo::HYG::DOAnimation::TrackTickGroup get_TickGroup()
		{
			return ((::miHoYo::HYG::DOAnimation::TrackTickGroup(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOGENERALRANGENOTIFYTRACK_GET_TICKGROUP_OFFSET))(this);
		}
	};
}
