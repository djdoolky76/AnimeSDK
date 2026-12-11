#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOSFXTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB12A370)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOSfxTrackConfig_TypeDefinitionIndex = 6422;

	class DOSfxTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXTRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
