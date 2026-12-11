#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYTRACKCONFIG_DURATION_OFFSET UNITYSDK_OFFSET(0xAF8EAB0)
#define MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYTRACKCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0xAF8EC80)
#define MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYTRACKCONFIG_START_OFFSET UNITYSDK_OFFSET(0xAF8EB50)
#define MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYTRACKCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0xAF8ED20)
#define MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAF8EBF0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOWingVisibilityTrackConfig_TypeDefinitionIndex = 5680;

	class DOWingVisibilityTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYTRACKCONFIG__CTOR_OFFSET))(this);
		}

		::System::Single Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYTRACKCONFIG_DURATION_OFFSET))(this);
		}

		::System::Single Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYTRACKCONFIG_START_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYTRACKCONFIG_ISLOOP_OFFSET))(this);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYTRACKCONFIG_VALID_OFFSET))(this);
		}
	};
}
