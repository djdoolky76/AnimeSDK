#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }

#define MIHOYO_HYG_DOPARTICLETRACK_GET_CANREDUCEFREQUENCY_OFFSET UNITYSDK_OFFSET(0xC5C0900)
#define MIHOYO_HYG_DOPARTICLETRACK__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC5C0950)
#define MIHOYO_HYG_DOPARTICLETRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xC5C0910)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DOParticleTrack_TypeDefinitionIndex = 13348;

	class DOParticleTrack
	{
	public:
		::System::Void _ctor(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLETRACK__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLETRACK__CTOR_1_OFFSET))(this);
		}

		::System::Boolean get_CanReduceFrequency()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLETRACK_GET_CANREDUCEFREQUENCY_OFFSET))(this);
		}
	};
}
