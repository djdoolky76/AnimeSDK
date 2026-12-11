#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOLOGTRACK_GET_CANREDUCEFREQUENCY_OFFSET UNITYSDK_OFFSET(0x893DC50)
#define MIHOYO_HYG_DOANIMATION_DOLOGTRACK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x893DC60)
#define MIHOYO_HYG_DOANIMATION_DOLOGTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x893DBC0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOLogTrack_TypeDefinitionIndex = 19797;

	class DOLogTrack
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGTRACK__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGTRACK__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Boolean get_CanReduceFrequency()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGTRACK_GET_CANREDUCEFREQUENCY_OFFSET))(this);
		}
	};
}
