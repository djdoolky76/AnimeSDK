#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class EntityAudioConfig_EntityCfg; }

#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_ENTITYAUDIOCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA20B7D0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int EntityAudioConfig_EntityAudioCfg_TypeDefinitionIndex = 24202;

	class EntityAudioConfig_EntityAudioCfg : public ::System::Object
	{
	public:
		::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntityCfg* entity; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* sfxs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_ENTITYAUDIOCFG__CTOR_OFFSET))(this);
		}
	};
}
