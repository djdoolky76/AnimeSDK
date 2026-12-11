#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/EAudioQualityTier.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOEMITTERMAXDISTANCECONFIG_GETANDROIDDISTANCE_OFFSET UNITYSDK_OFFSET(0x9C4EAB0)
#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOEMITTERMAXDISTANCECONFIG_GETIOSDISTANCE_OFFSET UNITYSDK_OFFSET(0x9C4EBD0)
#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOEMITTERMAXDISTANCECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C4E960)
#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOEMITTERMAXDISTANCECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9C4EB70)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AudioEmitterMaxDistanceConfig_TypeDefinitionIndex = 22580;

	class AudioEmitterMaxDistanceConfig : public ::System::Object
	{
	public:
		::System::Single AndroidLow; // 0x10
		::System::Single AndroidMid; // 0x14
		::System::Single AndroidHigh; // 0x18
		::System::Single iOSLow; // 0x1C
		::System::Single iOSMid; // 0x20
		::System::Single iOSHigh; // 0x24
		::System::Single PC; // 0x28
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::UInt32>* Whitelist; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOEMITTERMAXDISTANCECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOEMITTERMAXDISTANCECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single GetAndroidDistance(::miHoYo::HYG::Audio::Config::EAudioQualityTier EA19F7EF1FB162EC)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::Audio::Config::EAudioQualityTier))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOEMITTERMAXDISTANCECONFIG_GETANDROIDDISTANCE_OFFSET))(this, EA19F7EF1FB162EC);
		}

		::System::Single GetIOSDistance(::miHoYo::HYG::Audio::Config::EAudioQualityTier EA19F7EF1FB162EC)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::Audio::Config::EAudioQualityTier))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOEMITTERMAXDISTANCECONFIG_GETIOSDISTANCE_OFFSET))(this, EA19F7EF1FB162EC);
		}
	};
}
