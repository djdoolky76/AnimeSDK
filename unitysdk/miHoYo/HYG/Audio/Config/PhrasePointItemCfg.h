#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_AUDIO_CONFIG_PHRASEPOINTITEMCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD211570)
#define MIHOYO_HYG_AUDIO_CONFIG_PHRASEPOINTITEMCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xD211560)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int PhrasePointItemCfg_TypeDefinitionIndex = 17655;

	class PhrasePointItemCfg : public ::System::Object
	{
	public:
		::System::Int32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* name; // 0x18
		::System::String* desc; // 0x20
		::System::UInt32 phraseGroupId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_PHRASEPOINTITEMCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_PHRASEPOINTITEMCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
