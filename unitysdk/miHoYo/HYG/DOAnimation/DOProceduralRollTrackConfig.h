#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCAFE1D0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOProceduralRollTrackConfig_TypeDefinitionIndex = 15362;

	class DOProceduralRollTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLTRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
