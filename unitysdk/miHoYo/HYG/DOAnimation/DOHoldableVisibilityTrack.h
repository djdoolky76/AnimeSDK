#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOHOLDABLEVISIBILITYTRACK__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA161A40)
#define MIHOYO_HYG_DOANIMATION_DOHOLDABLEVISIBILITYTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xA161A00)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOHoldableVisibilityTrack_TypeDefinitionIndex = 23956;

	class DOHoldableVisibilityTrack
	{
	public:
		::System::Void _ctor(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHOLDABLEVISIBILITYTRACK__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHOLDABLEVISIBILITYTRACK__CTOR_1_OFFSET))(this);
		}
	};
}
