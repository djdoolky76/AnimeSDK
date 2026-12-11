#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYPROPERTYCONFIG_ENTITYMATERIAL__CTOR_OFFSET UNITYSDK_OFFSET(0xD1703C0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int EntityPropertyConfig_EntityMaterial_TypeDefinitionIndex = 17472;

	class EntityPropertyConfig_EntityMaterial : public ::System::Object
	{
	public:
		::System::String* material; // 0x10
		::System::UInt32 materialSwitch; // 0x18
		::System::UInt32 desktopMaterialSwitch; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYPROPERTYCONFIG_ENTITYMATERIAL__CTOR_OFFSET))(this);
		}
	};
}
