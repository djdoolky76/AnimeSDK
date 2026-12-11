#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOTRANSITIONTRIGGERTRACK_GET_CANREDUCEFREQUENCY_OFFSET UNITYSDK_OFFSET(0xB4F5730)
#define MIHOYO_HYG_DOANIMATION_DOTRANSITIONTRIGGERTRACK__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB4F5740)
#define MIHOYO_HYG_DOANIMATION_DOTRANSITIONTRIGGERTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xB4F56A0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOTransitionTriggerTrack_TypeDefinitionIndex = 7685;

	class DOTransitionTriggerTrack
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOTRANSITIONTRIGGERTRACK__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOTRANSITIONTRIGGERTRACK__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Boolean get_CanReduceFrequency()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOTRANSITIONTRIGGERTRACK_GET_CANREDUCEFREQUENCY_OFFSET))(this);
		}
	};
}
