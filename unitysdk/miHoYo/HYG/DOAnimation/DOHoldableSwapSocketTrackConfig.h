#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOHOLDABLESWAPSOCKETTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8E8C730)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOHoldableSwapSocketTrackConfig_TypeDefinitionIndex = 21658;

	class DOHoldableSwapSocketTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHOLDABLESWAPSOCKETTRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
