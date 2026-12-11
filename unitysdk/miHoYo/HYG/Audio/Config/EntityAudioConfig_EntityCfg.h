#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_ENTITYCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA20B7B0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int EntityAudioConfig_EntityCfg_TypeDefinitionIndex = 24199;

	class EntityAudioConfig_EntityCfg : public ::System::Object
	{
	public:
		::System::Int32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* name; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_ENTITYCFG__CTOR_OFFSET))(this);
		}
	};
}
