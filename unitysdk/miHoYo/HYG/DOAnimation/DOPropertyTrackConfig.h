#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOPROPERTYTRACKCONFIG_DURATION_OFFSET UNITYSDK_OFFSET(0x85AB3B0)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYTRACKCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0x85AB4E0)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYTRACKCONFIG_START_OFFSET UNITYSDK_OFFSET(0x85AB310)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYTRACKCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0x85AB580)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x85AB450)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOPropertyTrackConfig_TypeDefinitionIndex = 107;

	class DOPropertyTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYTRACKCONFIG__CTOR_OFFSET))(this);
		}

		::System::Single Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYTRACKCONFIG_START_OFFSET))(this);
		}

		::System::Single Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYTRACKCONFIG_DURATION_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYTRACKCONFIG_ISLOOP_OFFSET))(this);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYTRACKCONFIG_VALID_OFFSET))(this);
		}
	};
}
