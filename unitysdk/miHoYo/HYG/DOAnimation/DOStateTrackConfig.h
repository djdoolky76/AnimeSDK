#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOSTATETRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD29CA40)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOStateTrackConfig_TypeDefinitionIndex = 17863;

	class DOStateTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSTATETRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
