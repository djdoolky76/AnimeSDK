#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOGENERALFEETSOUNDNOTIFYTRACK_GET_CANREDUCEFREQUENCY_OFFSET UNITYSDK_OFFSET(0xA6D1CE0)
#define MIHOYO_HYG_DOANIMATION_DOGENERALFEETSOUNDNOTIFYTRACK__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA6D1C50)
#define MIHOYO_HYG_DOANIMATION_DOGENERALFEETSOUNDNOTIFYTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xA6D1C10)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOGeneralFeetSoundNotifyTrack_TypeDefinitionIndex = 25707;

	class DOGeneralFeetSoundNotifyTrack
	{
	public:
		::System::Void _ctor(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOGENERALFEETSOUNDNOTIFYTRACK__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOGENERALFEETSOUNDNOTIFYTRACK__CTOR_1_OFFSET))(this);
		}

		::System::Boolean get_CanReduceFrequency()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOGENERALFEETSOUNDNOTIFYTRACK_GET_CANREDUCEFREQUENCY_OFFSET))(this);
		}
	};
}
