#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOCAMERAANIMATIONTRACK_GET_CANREDUCEFREQUENCY_OFFSET UNITYSDK_OFFSET(0xCE95BA0)
#define MIHOYO_HYG_DOANIMATION_DOCAMERAANIMATIONTRACK__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCE95BB0)
#define MIHOYO_HYG_DOANIMATION_DOCAMERAANIMATIONTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xCE95B60)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOCameraAnimationTrack_TypeDefinitionIndex = 16583;

	class DOCameraAnimationTrack
	{
	public:
		::System::Void _ctor(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOCAMERAANIMATIONTRACK__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOCAMERAANIMATIONTRACK__CTOR_1_OFFSET))(this);
		}

		::System::Boolean get_CanReduceFrequency()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOCAMERAANIMATIONTRACK_GET_CANREDUCEFREQUENCY_OFFSET))(this);
		}
	};
}
