#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOHITEFFECTTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB0C4000)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOHitEffectTrackConfig_TypeDefinitionIndex = 6218;

	class DOHitEffectTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHITEFFECTTRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
