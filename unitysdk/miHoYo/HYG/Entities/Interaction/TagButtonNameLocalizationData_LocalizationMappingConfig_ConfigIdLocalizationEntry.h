#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA_LOCALIZATIONMAPPINGCONFIG_CONFIGIDLOCALIZATIONENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4F12D0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA_LOCALIZATIONMAPPINGCONFIG_CONFIGIDLOCALIZATIONENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xD4F13D0)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int TagButtonNameLocalizationData_LocalizationMappingConfig_ConfigIdLocalizationEntry_TypeDefinitionIndex = 18872;

	class TagButtonNameLocalizationData_LocalizationMappingConfig_ConfigIdLocalizationEntry : public ::System::Object
	{
	public:
		::System::UInt32 ConfigId; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Localization::TextMapContent* LocalizationContent; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA_LOCALIZATIONMAPPINGCONFIG_CONFIGIDLOCALIZATIONENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA_LOCALIZATIONMAPPINGCONFIG_CONFIGIDLOCALIZATIONENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
