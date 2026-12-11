#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC413090)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOForceMoveExitTrackConfig_TypeDefinitionIndex = 12818;

	class DOForceMoveExitTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITTRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
