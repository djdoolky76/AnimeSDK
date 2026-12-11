#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/EntityInteractiveAudioConfig_EntityInteractionType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_ENTITYINTERACTIONCONFIG_UPDATEGROUPID_OFFSET UNITYSDK_OFFSET(0xBBEC4B0)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_ENTITYINTERACTIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBBEC630)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int EntityInteractiveAudioConfig_EntityInteractionConfig_TypeDefinitionIndex = 10321;

	class EntityInteractiveAudioConfig_EntityInteractionConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType type; // 0x10
		::System::UInt32 wEvent; // 0x14
		::System::UInt32 switchGroup; // 0x18
		::System::UInt32 defSwitchState; // 0x1C
		::System::Collections::Generic::List_1<::System::Object*>* switchConfigs; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_ENTITYINTERACTIONCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void UpdateGroupId()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_ENTITYINTERACTIONCONFIG_UPDATEGROUPID_OFFSET))(this);
		}
	};
}
