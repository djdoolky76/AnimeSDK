#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_AUDIO_AUDIOSYNCCACHE__CTOR_OFFSET UNITYSDK_OFFSET(0x7C042B0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioSyncCache_TypeDefinitionIndex = 38234;

	class AudioSyncCache : public ::System::Object
	{
	public:
		::System::UInt32 uintVal; // 0x10
		::System::UInt32 wEvent; // 0x14
		::System::UInt32 group; // 0x18
		::System::Single floatVal; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOSYNCCACHE__CTOR_OFFSET))(this);
		}
	};
}
