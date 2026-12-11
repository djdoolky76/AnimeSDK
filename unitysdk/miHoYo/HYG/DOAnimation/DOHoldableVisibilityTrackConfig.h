#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOHOLDABLEVISIBILITYTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBD5B5C0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOHoldableVisibilityTrackConfig_TypeDefinitionIndex = 10630;

	class DOHoldableVisibilityTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHOLDABLEVISIBILITYTRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
