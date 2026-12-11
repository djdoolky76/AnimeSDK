#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/BindingPointSelector.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIPCONFIG_DURATION_OFFSET UNITYSDK_OFFSET(0x8E1EE10)
#define MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIPCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0x8E1EC10)
#define MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIPCONFIG_START_OFFSET UNITYSDK_OFFSET(0x8E1ED50)
#define MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIPCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0x8E1ECB0)
#define MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8E1EDF0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOJellyAnimClipConfig_TypeDefinitionIndex = 21428;

	class DOJellyAnimClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::miHoYo::HYG::Entities::BindingPointSelector bindingPointSelector; // 0x38
		::System::Boolean isLoop; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIPCONFIG_ISLOOP_OFFSET))(this);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIPCONFIG_VALID_OFFSET))(this);
		}

		::System::Single Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIPCONFIG_START_OFFSET))(this);
		}

		::System::Single Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIPCONFIG_DURATION_OFFSET))(this);
		}
	};
}
