#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOCAMERAANIMATIONTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA0F7210)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOCameraAnimationTrackConfig_TypeDefinitionIndex = 23836;

	class DOCameraAnimationTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOCAMERAANIMATIONTRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
