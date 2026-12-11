#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOHOLDCTRLTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8E01680)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOHoldCtrlTrackConfig_TypeDefinitionIndex = 21371;

	class DOHoldCtrlTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHOLDCTRLTRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
