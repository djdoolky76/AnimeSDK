#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_ENTITYAUDIOCFGGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xA20B7A0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int EntityAudioConfig_EntityAudioCfgGroup_TypeDefinitionIndex = 24198;

	class EntityAudioConfig_EntityAudioCfgGroup : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* cfgs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_ENTITYAUDIOCFGGROUP__CTOR_OFFSET))(this);
		}
	};
}
