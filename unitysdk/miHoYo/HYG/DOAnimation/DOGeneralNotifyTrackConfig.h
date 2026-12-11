#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOGENERALNOTIFYTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9CC00F0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOGeneralNotifyTrackConfig_TypeDefinitionIndex = 22754;

	class DOGeneralNotifyTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOGENERALNOTIFYTRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
