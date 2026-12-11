#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLETRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCCB3790)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAttachInteractableTrackConfig_TypeDefinitionIndex = 15947;

	class DOAttachInteractableTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLETRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
