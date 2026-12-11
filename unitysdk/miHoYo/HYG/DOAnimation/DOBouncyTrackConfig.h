#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOBOUNCYTRACKCONFIG_DURATION_OFFSET UNITYSDK_OFFSET(0xAE34B90)
#define MIHOYO_HYG_DOANIMATION_DOBOUNCYTRACKCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0xAE34E00)
#define MIHOYO_HYG_DOANIMATION_DOBOUNCYTRACKCONFIG_START_OFFSET UNITYSDK_OFFSET(0xAE34CC0)
#define MIHOYO_HYG_DOANIMATION_DOBOUNCYTRACKCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0xAE34D60)
#define MIHOYO_HYG_DOANIMATION_DOBOUNCYTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAE34C30)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOBouncyTrackConfig_TypeDefinitionIndex = 5389;

	class DOBouncyTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBOUNCYTRACKCONFIG__CTOR_OFFSET))(this);
		}

		::System::Single Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBOUNCYTRACKCONFIG_DURATION_OFFSET))(this);
		}

		::System::Single Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBOUNCYTRACKCONFIG_START_OFFSET))(this);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBOUNCYTRACKCONFIG_VALID_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBOUNCYTRACKCONFIG_ISLOOP_OFFSET))(this);
		}
	};
}
