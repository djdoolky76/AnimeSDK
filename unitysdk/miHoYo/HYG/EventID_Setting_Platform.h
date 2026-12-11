#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_EVENTID_SETTING_PLATFORM__CTOR_OFFSET UNITYSDK_OFFSET(0xC41CC90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventID_Setting_Platform_TypeDefinitionIndex = 12853;

	class EventID_Setting_Platform : public ::System::Object
	{
	public:
		// static const ::System::Int32 OnPlatformChanged = 0x17D4; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTID_SETTING_PLATFORM__CTOR_OFFSET))(this);
		}
	};
}
