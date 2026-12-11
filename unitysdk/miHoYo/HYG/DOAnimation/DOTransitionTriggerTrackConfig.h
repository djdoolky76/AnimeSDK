#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOTRANSITIONTRIGGERTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBAEE2E0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOTransitionTriggerTrackConfig_TypeDefinitionIndex = 9880;

	class DOTransitionTriggerTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOTRANSITIONTRIGGERTRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
