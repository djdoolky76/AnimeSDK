#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DONOISETRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD005A30)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DONoiseTrackConfig_TypeDefinitionIndex = 1688;

	class DONoiseTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DONOISETRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
