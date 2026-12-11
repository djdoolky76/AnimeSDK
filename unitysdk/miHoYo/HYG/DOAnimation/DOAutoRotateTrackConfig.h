#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATETRACKCONFIG_DURATION_OFFSET UNITYSDK_OFFSET(0x8A790B0)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATETRACKCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0x8A79320)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATETRACKCONFIG_START_OFFSET UNITYSDK_OFFSET(0x8A79280)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATETRACKCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0x8A79150)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATETRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8A791F0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAutoRotateTrackConfig_TypeDefinitionIndex = 20339;

	class DOAutoRotateTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATETRACKCONFIG__CTOR_OFFSET))(this);
		}

		::System::Single Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATETRACKCONFIG_DURATION_OFFSET))(this);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATETRACKCONFIG_VALID_OFFSET))(this);
		}

		::System::Single Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATETRACKCONFIG_START_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATETRACKCONFIG_ISLOOP_OFFSET))(this);
		}
	};
}
