#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_SPATIALTILEEMITTERENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x8A73D60)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AmbientAudioEnvConfig_SpatialTileEmitterEntry_TypeDefinitionIndex = 20323;

	class AmbientAudioEnvConfig_SpatialTileEmitterEntry : public ::System::Object
	{
	public:
		::System::String* emitterName; // 0x10
		::System::UInt32 wEvent; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* tileTypes; // 0x20
		::System::Int32 range; // 0x28
		::System::Int32 maxRange; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_SPATIALTILEEMITTERENTRY__CTOR_OFFSET))(this);
		}
	};
}
