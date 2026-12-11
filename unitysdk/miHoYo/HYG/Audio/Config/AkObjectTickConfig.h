#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_AUDIO_CONFIG_AKOBJECTTICKCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBE95EC0)
#define MIHOYO_HYG_AUDIO_CONFIG_AKOBJECTTICKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBE95FD0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AkObjectTickConfig_TypeDefinitionIndex = 11018;

	class AkObjectTickConfig : public ::System::Object
	{
	public:
		::System::Single SqrDistance; // 0x10
		::System::Int32 IntervalFrameCount; // 0x14
		::System::String* Desc; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKOBJECTTICKCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKOBJECTTICKCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
