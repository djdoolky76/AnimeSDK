#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9F082D0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOMoveTransitionTrackConfig_TypeDefinitionIndex = 23370;

	class DOMoveTransitionTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONTRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
