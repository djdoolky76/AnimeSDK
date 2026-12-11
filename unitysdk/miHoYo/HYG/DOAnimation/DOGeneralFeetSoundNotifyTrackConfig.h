#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOGENERALFEETSOUNDNOTIFYTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC10C9A0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOGeneralFeetSoundNotifyTrackConfig_TypeDefinitionIndex = 11583;

	class DOGeneralFeetSoundNotifyTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOGENERALFEETSOUNDNOTIFYTRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
