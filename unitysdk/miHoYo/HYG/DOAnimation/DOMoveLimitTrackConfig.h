#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOMOVELIMITTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD408210)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOMoveLimitTrackConfig_TypeDefinitionIndex = 18437;

	class DOMoveLimitTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVELIMITTRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
