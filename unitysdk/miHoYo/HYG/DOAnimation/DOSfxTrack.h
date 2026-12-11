#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOSFXTRACK_GET_CANREDUCEFREQUENCY_OFFSET UNITYSDK_OFFSET(0xBD270B0)
#define MIHOYO_HYG_DOANIMATION_DOSFXTRACK__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBD270C0)
#define MIHOYO_HYG_DOANIMATION_DOSFXTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xBD27020)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOSfxTrack_TypeDefinitionIndex = 10562;

	class DOSfxTrack
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXTRACK__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXTRACK__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Boolean get_CanReduceFrequency()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSFXTRACK_GET_CANREDUCEFREQUENCY_OFFSET))(this);
		}
	};
}
