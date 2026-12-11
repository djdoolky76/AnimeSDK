#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/BaseAudioProbeConfig.h"

#define MIHOYO_HYG_AUDIO_CONFIG_TERRAINEDITORAUDIOPROBECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAB2A420)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int TerrainEditorAudioProbeConfig_TypeDefinitionIndex = 4164;

	class TerrainEditorAudioProbeConfig : public ::miHoYo::HYG::Audio::Config::BaseAudioProbeConfig
	{
	public:
		::System::Single maxHeightOffset; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_TERRAINEDITORAUDIOPROBECONFIG__CTOR_OFFSET))(this);
		}
	};
}
