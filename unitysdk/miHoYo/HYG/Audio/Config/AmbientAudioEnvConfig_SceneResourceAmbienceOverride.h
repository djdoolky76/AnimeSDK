#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Audio::Config { class AmbientAudioEnvConfig_SpatialTileEmitterConfig; }
namespace miHoYo::HYG::Audio::Config { class AmbientAudioEnvConfig_TerrainAmbienceConfig; }

#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_SCENERESOURCEAMBIENCEOVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A73DA0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AmbientAudioEnvConfig_SceneResourceAmbienceOverride_TypeDefinitionIndex = 20327;

	class AmbientAudioEnvConfig_SceneResourceAmbienceOverride : public ::System::Object
	{
	public:
		::System::UInt32 sceneResourceId; // 0x10
		::System::Boolean overrideWEvent; // 0x14
		::System::Byte _padding0[0x3];
		::System::UInt32 wEvent; // 0x18
		::System::Boolean overrideTerrainAmbience; // 0x1C
		::System::Byte _padding1[0x3];
		::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_TerrainAmbienceConfig* terrainAmbienceConfig; // 0x20
		::System::Boolean overrideWaterfallCoast; // 0x28
		::System::Boolean useWaterfall; // 0x29
		::System::Boolean useCoast; // 0x2A
		::System::Boolean overrideSpatialTileEmitter; // 0x2B
		::System::Byte _padding2[0x4];
		::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_SpatialTileEmitterConfig* spatialTileEmitterConfig; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_SCENERESOURCEAMBIENCEOVERRIDE__CTOR_OFFSET))(this);
		}
	};
}
