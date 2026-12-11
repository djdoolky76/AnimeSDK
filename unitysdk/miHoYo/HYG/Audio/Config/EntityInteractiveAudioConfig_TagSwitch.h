#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/EntityInteractiveAudioConfig_SwitchConfig.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_TAGSWITCH__CTOR_OFFSET UNITYSDK_OFFSET(0xBBEC770)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int EntityInteractiveAudioConfig_TagSwitch_TypeDefinitionIndex = 10323;

	class EntityInteractiveAudioConfig_TagSwitch : public ::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_SwitchConfig
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x18
		::System::UInt32 sw; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_TAGSWITCH__CTOR_OFFSET))(this);
		}
	};
}
