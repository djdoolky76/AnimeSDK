#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/TrackTickGroup.h"

namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOGENERALNOTIFYTRACK_GET_TICKGROUP_OFFSET UNITYSDK_OFFSET(0x894D460)
#define MIHOYO_HYG_DOANIMATION_DOGENERALNOTIFYTRACK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x894D4B0)
#define MIHOYO_HYG_DOANIMATION_DOGENERALNOTIFYTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x894D470)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOGeneralNotifyTrack_TypeDefinitionIndex = 19842;

	class DOGeneralNotifyTrack
	{
	public:
		::System::Void _ctor(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOGENERALNOTIFYTRACK__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOGENERALNOTIFYTRACK__CTOR_1_OFFSET))(this);
		}

		::miHoYo::HYG::DOAnimation::TrackTickGroup get_TickGroup()
		{
			return ((::miHoYo::HYG::DOAnimation::TrackTickGroup(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOGENERALNOTIFYTRACK_GET_TICKGROUP_OFFSET))(this);
		}
	};
}
