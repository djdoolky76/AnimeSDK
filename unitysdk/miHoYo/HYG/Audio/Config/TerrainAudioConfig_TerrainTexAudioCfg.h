#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_AUDIO_CONFIG_TERRAINAUDIOCONFIG_TERRAINTEXAUDIOCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC6A6030)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int TerrainAudioConfig_TerrainTexAudioCfg_TypeDefinitionIndex = 13760;

	class TerrainAudioConfig_TerrainTexAudioCfg : public ::System::Object
	{
	public:
		::System::String* texName; // 0x10
		::System::UInt32 material; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_TERRAINAUDIOCONFIG_TERRAINTEXAUDIOCFG__CTOR_OFFSET))(this);
		}
	};
}
