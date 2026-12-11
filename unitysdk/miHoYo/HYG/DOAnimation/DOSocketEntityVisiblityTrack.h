#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOSOCKETENTITYVISIBLITYTRACK__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB3F49A0)
#define MIHOYO_HYG_DOANIMATION_DOSOCKETENTITYVISIBLITYTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xB3F4910)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOSocketEntityVisiblityTrack_TypeDefinitionIndex = 7456;

	class DOSocketEntityVisiblityTrack
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSOCKETENTITYVISIBLITYTRACK__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSOCKETENTITYVISIBLITYTRACK__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}
	};
}
