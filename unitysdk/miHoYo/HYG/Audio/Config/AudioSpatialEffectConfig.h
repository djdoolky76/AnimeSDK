#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOSPATIALEFFECTCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C31330)
#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOSPATIALEFFECTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9C31420)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AudioSpatialEffectConfig_TypeDefinitionIndex = 22504;

	class AudioSpatialEffectConfig : public ::System::Object
	{
	public:
		::System::Int32 MaxSpatialHandleCount; // 0x10
		::System::UInt32 ScanResolution; // 0x14
		::System::Single DirectRayOnlyDistance; // 0x18
		::System::Single ObstructionCullDistance; // 0x1C
		::System::Single EditModeObstructionCullDistance; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOSPATIALEFFECTCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOSPATIALEFFECTCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
