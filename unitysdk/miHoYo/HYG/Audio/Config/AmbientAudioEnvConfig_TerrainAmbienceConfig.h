#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_TERRAINAMBIENCECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8A73BF0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AmbientAudioEnvConfig_TerrainAmbienceConfig_TypeDefinitionIndex = 20319;

	class AmbientAudioEnvConfig_TerrainAmbienceConfig : public ::System::Object
	{
	public:
		::System::Single tickInterval; // 0x10
		::System::Int32 range; // 0x14
		::System::Int32 maxEventCount; // 0x18
		::System::Single playAndStopThresholdVal; // 0x1C
		::System::Collections::Generic::List_1<::System::Object*>* terrainAudioMap; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* eventRtpcMap; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_TERRAINAMBIENCECONFIG__CTOR_OFFSET))(this);
		}
	};
}
