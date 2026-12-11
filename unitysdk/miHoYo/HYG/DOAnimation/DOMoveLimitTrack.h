#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOMOVELIMITTRACK_GET_CANREDUCEFREQUENCY_OFFSET UNITYSDK_OFFSET(0x9E31900)
#define MIHOYO_HYG_DOANIMATION_DOMOVELIMITTRACK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9E318C0)
#define MIHOYO_HYG_DOANIMATION_DOMOVELIMITTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x9E31830)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOMoveLimitTrack_TypeDefinitionIndex = 23112;

	class DOMoveLimitTrack
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVELIMITTRACK__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVELIMITTRACK__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Boolean get_CanReduceFrequency()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVELIMITTRACK_GET_CANREDUCEFREQUENCY_OFFSET))(this);
		}
	};
}
