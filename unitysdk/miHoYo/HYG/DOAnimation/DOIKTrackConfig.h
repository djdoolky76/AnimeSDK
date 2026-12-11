#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOIKTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB5EFD90)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOIKTrackConfig_TypeDefinitionIndex = 8153;

	class DOIKTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOIKTRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
