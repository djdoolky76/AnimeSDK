#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOPERFORMOBJECTTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC48F600)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOPerformObjectTrackConfig_TypeDefinitionIndex = 13010;

	class DOPerformObjectTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPERFORMOBJECTTRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
