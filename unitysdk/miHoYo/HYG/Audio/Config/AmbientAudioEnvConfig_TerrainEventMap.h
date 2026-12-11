#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"

#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_TERRAINEVENTMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x8A73D70)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AmbientAudioEnvConfig_TerrainEventMap_TypeDefinitionIndex = 20324;

	class AmbientAudioEnvConfig_TerrainEventMap : public ::System::Object
	{
	public:
		::miHoYo::HYG::MapCellType _terrainUnitType; // 0x10
		::System::UInt32 wEvent; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_TERRAINEVENTMAP__CTOR_OFFSET))(this);
		}
	};
}
