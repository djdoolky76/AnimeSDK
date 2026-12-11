#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOSOCKETENTITYVISIBLITYTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCF6AFE0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOSocketEntityVisiblityTrackConfig_TypeDefinitionIndex = 16939;

	class DOSocketEntityVisiblityTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSOCKETENTITYVISIBLITYTRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
