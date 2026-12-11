#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_SDK_JANKSCREENSHOTCONFIG_VALIDATED_OFFSET UNITYSDK_OFFSET(0x84ABC50)
#define MIHOYO_SDK_JANKSCREENSHOTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x84C6640)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int JankScreenshotConfig_TypeDefinitionIndex = 46735;

	class JankScreenshotConfig : public ::System::Object
	{
	public:
		::System::Int32 mode; // 0x10
		::System::Int32 intervalFrames; // 0x14
		::System::Int32 minIntervalSec; // 0x18
		::System::Int32 quality; // 0x1C
		::System::Single scale; // 0x20
		::System::Int32 ringSize; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCONFIG__CTOR_OFFSET))(this);
		}

		::MiHoYo::SDK::JankScreenshotConfig* Validated()
		{
			return ((::MiHoYo::SDK::JankScreenshotConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JANKSCREENSHOTCONFIG_VALIDATED_OFFSET))(this);
		}
	};
}
