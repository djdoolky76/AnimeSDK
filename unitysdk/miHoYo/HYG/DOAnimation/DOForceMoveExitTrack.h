#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITTRACK__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD339A10)
#define MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xD339980)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOForceMoveExitTrack_TypeDefinitionIndex = 18126;

	class DOForceMoveExitTrack
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITTRACK__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITTRACK__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}
	};
}
