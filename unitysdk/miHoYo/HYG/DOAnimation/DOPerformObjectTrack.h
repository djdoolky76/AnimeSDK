#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOPERFORMOBJECTTRACK_GET_CANREDUCEFREQUENCY_OFFSET UNITYSDK_OFFSET(0xAC8E0F0)
#define MIHOYO_HYG_DOANIMATION_DOPERFORMOBJECTTRACK__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAC8E0B0)
#define MIHOYO_HYG_DOANIMATION_DOPERFORMOBJECTTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xAC8E020)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOPerformObjectTrack_TypeDefinitionIndex = 4757;

	class DOPerformObjectTrack
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPERFORMOBJECTTRACK__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPERFORMOBJECTTRACK__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Boolean get_CanReduceFrequency()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPERFORMOBJECTTRACK_GET_CANREDUCEFREQUENCY_OFFSET))(this);
		}
	};
}
