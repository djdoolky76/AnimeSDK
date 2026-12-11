#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class AmbientAudioEnvConfig_SpatialTileEmitterConfig; }
namespace miHoYo::HYG::Audio::Config { class AmbientAudioEnvConfig_TerrainAmbienceConfig; }
namespace miHoYo::HYG::Audio::Config { class AmbientAudioEnvConfig_WaterfallCoastConfig; }

#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_SCENEAMBIENCECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8A73D90)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AmbientAudioEnvConfig_SceneAmbienceConfig_TypeDefinitionIndex = 20326;

	class AmbientAudioEnvConfig_SceneAmbienceConfig : public ::System::Object
	{
	public:
		::System::UInt32 sceneId; // 0x10
		::System::UInt32 wEvent; // 0x14
		::System::Boolean useTerrainAmbience; // 0x18
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_TerrainAmbienceConfig* terrainAmbienceConfig; // 0x20
		::System::Boolean useWaterfallCoast; // 0x28
		::System::Byte _padding1[0x7];
		::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_WaterfallCoastConfig* waterfallCoastConfig; // 0x30
		::System::Boolean useSpatialTileEmitter; // 0x38
		::System::Byte _padding2[0x7];
		::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_SpatialTileEmitterConfig* spatialTileEmitterConfig; // 0x40
		::System::Collections::Generic::List_1<::System::Object*>* resourceOverrides; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_SCENEAMBIENCECONFIG__CTOR_OFFSET))(this);
		}
	};
}
