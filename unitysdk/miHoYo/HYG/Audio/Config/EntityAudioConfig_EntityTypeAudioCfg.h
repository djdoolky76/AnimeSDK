#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class EntityAudioConfig_EntityType; }

#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_ENTITYTYPEAUDIOCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA20B7E0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int EntityAudioConfig_EntityTypeAudioCfg_TypeDefinitionIndex = 24203;

	class EntityAudioConfig_EntityTypeAudioCfg : public ::System::Object
	{
	public:
		::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntityType* entityType; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* sfxs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_ENTITYTYPEAUDIOCFG__CTOR_OFFSET))(this);
		}
	};
}
