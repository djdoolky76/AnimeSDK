#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERTRACKCONFIG_DURATION_OFFSET UNITYSDK_OFFSET(0x9C48410)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERTRACKCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0x9C482D0)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERTRACKCONFIG_START_OFFSET UNITYSDK_OFFSET(0x9C48230)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERTRACKCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0x9C48370)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9C481A0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOBodyDitherTrackConfig_TypeDefinitionIndex = 22551;

	class DOBodyDitherTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERTRACKCONFIG__CTOR_OFFSET))(this);
		}

		::System::Single Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERTRACKCONFIG_START_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERTRACKCONFIG_ISLOOP_OFFSET))(this);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERTRACKCONFIG_VALID_OFFSET))(this);
		}

		::System::Single Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERTRACKCONFIG_DURATION_OFFSET))(this);
		}
	};
}
