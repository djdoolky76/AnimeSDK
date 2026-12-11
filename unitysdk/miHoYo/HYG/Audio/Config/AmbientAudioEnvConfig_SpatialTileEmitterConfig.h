#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_SPATIALTILEEMITTERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8A73D50)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AmbientAudioEnvConfig_SpatialTileEmitterConfig_TypeDefinitionIndex = 20322;

	class AmbientAudioEnvConfig_SpatialTileEmitterConfig : public ::System::Object
	{
	public:
		::System::Single tickInterval; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* emitters; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_SPATIALTILEEMITTERCONFIG__CTOR_OFFSET))(this);
		}
	};
}
