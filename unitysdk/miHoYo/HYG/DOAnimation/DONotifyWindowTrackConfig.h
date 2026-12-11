#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOStateTrackConfig.h"

#define MIHOYO_HYG_DOANIMATION_DONOTIFYWINDOWTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB8E89F0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DONotifyWindowTrackConfig_TypeDefinitionIndex = 9358;

	class DONotifyWindowTrackConfig : public ::miHoYo::HYG::DOAnimation::DOStateTrackConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DONOTIFYWINDOWTRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
