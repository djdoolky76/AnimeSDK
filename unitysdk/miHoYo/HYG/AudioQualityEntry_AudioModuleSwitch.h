#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AudioProfilerModule_EAudioProfileItem.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_AUDIOQUALITYENTRY_AUDIOMODULESWITCH_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB05E690)
#define MIHOYO_HYG_AUDIOQUALITYENTRY_AUDIOMODULESWITCH__CTOR_OFFSET UNITYSDK_OFFSET(0xB05E790)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AudioQualityEntry_AudioModuleSwitch_TypeDefinitionIndex = 6041;

	class AudioQualityEntry_AudioModuleSwitch : public ::System::Object
	{
	public:
		::miHoYo::HYG::AudioProfilerModule_EAudioProfileItem EAudioProfileItem; // 0x10
		::System::Boolean bOn; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOQUALITYENTRY_AUDIOMODULESWITCH__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOQUALITYENTRY_AUDIOMODULESWITCH_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
