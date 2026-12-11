#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_ENTITYTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xA20B7C0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int EntityAudioConfig_EntityType_TypeDefinitionIndex = 24200;

	class EntityAudioConfig_EntityType : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag type; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_ENTITYTYPE__CTOR_OFFSET))(this);
		}
	};
}
