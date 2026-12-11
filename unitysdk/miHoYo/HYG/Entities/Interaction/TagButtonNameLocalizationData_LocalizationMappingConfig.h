#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA_LOCALIZATIONMAPPINGCONFIG_GETLOCALIZATIONCONTENT_OFFSET UNITYSDK_OFFSET(0xD4F0BC0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA_LOCALIZATIONMAPPINGCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4F0E40)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA_LOCALIZATIONMAPPINGCONFIG_INITIALIZECONFIGIDDICT_OFFSET UNITYSDK_OFFSET(0xD4F0F50)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA_LOCALIZATIONMAPPINGCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD4F11B0)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int TagButtonNameLocalizationData_LocalizationMappingConfig_TypeDefinitionIndex = 18874;

	class TagButtonNameLocalizationData_LocalizationMappingConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* ConfigIdToLocalizationList; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* TagToLocalizationList; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Localization::TextMapContent*>* _configIdToLocalizationDict; // 0x20
		::System::Boolean _isConfigIdDictInitialized; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA_LOCALIZATIONMAPPINGCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA_LOCALIZATIONMAPPINGCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void InitializeConfigIdDict()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA_LOCALIZATIONMAPPINGCONFIG_INITIALIZECONFIGIDDICT_OFFSET))(this);
		}

		::miHoYo::HYG::Localization::TextMapContent* GetLocalizationContent(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::miHoYo::HYG::Localization::TextMapContent*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA_LOCALIZATIONMAPPINGCONFIG_GETLOCALIZATIONCONTENT_OFFSET))(this, EE32B1CCBFAD5A5B);
		}
	};
}
