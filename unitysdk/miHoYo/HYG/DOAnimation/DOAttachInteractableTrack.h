#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/TrackTickGroup.h"

namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLETRACK_GET_TICKGROUP_OFFSET UNITYSDK_OFFSET(0x88A0700)
#define MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLETRACK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x88A07A0)
#define MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLETRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x88A0710)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAttachInteractableTrack_TypeDefinitionIndex = 19517;

	class DOAttachInteractableTrack
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLETRACK__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLETRACK__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::miHoYo::HYG::DOAnimation::TrackTickGroup get_TickGroup()
		{
			return ((::miHoYo::HYG::DOAnimation::TrackTickGroup(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLETRACK_GET_TICKGROUP_OFFSET))(this);
		}
	};
}
