#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_SWITCHCONFIG_ONUPDATEGROUPID_OFFSET UNITYSDK_OFFSET(0xBBEC6C0)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_SWITCHCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBBEC760)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int EntityInteractiveAudioConfig_SwitchConfig_TypeDefinitionIndex = 10322;

	class EntityInteractiveAudioConfig_SwitchConfig : public ::System::Object
	{
	public:
		::System::UInt32 groupId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_SWITCHCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void OnUpdateGroupId()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYINTERACTIVEAUDIOCONFIG_SWITCHCONFIG_ONUPDATEGROUPID_OFFSET))(this);
		}
	};
}
