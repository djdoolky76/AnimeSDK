#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class EntityAudioConfig_EntityType; }

#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERWINDINTERACTIONCONFIG_WINDINTERACTIONTYPECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA4EC4C0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int WeatherWindInteractionConfig_WindInteractionTypeCfg_TypeDefinitionIndex = 25144;

	class WeatherWindInteractionConfig_WindInteractionTypeCfg : public ::System::Object
	{
	public:
		::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntityType* entityType; // 0x10
		::System::UInt32 wEvent; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* overrides; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERWINDINTERACTIONCONFIG_WINDINTERACTIONTYPECFG__CTOR_OFFSET))(this);
		}
	};
}
