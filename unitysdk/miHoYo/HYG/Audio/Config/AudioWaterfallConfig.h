#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOWATERFALLCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A9C9A0)
#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOWATERFALLCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8A9C980)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AudioWaterfallConfig_TypeDefinitionIndex = 20359;

	class AudioWaterfallConfig : public ::System::Object
	{
	public:
		::System::Int32 TopMediumSize; // 0x10
		::System::Int32 TopSamllSize; // 0x14
		::System::Int32 BottomLargeHeight; // 0x18
		::System::Int32 BottomMediumHeight; // 0x1C
		::System::Int32 BottomSamllHeight; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOWATERFALLCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOWATERFALLCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
