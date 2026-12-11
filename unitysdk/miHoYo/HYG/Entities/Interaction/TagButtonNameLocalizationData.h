#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagExtraDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::Interaction { class TagButtonNameLocalizationData_LocalizationMappingConfig; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA_GETLIMITEDCATEGORY_OFFSET UNITYSDK_OFFSET(0xD4F0A50)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA_GETLOCALIZATIONCONTENT_OFFSET UNITYSDK_OFFSET(0xD4F0AF0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4F0970)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD4F0E20)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA___IFIXBASEPROXY_GETLIMITEDCATEGORY_OFFSET UNITYSDK_OFFSET(0xD4F0E30)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int TagButtonNameLocalizationData_TypeDefinitionIndex = 18875;

	class TagButtonNameLocalizationData : public ::miHoYo::HYG::GameplayTags::TagExtraDataBase
	{
	public:
		::miHoYo::HYG::Entities::Interaction::TagButtonNameLocalizationData_LocalizationMappingConfig* LocalizationMapping; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 GetLimitedCategory()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA_GETLIMITEDCATEGORY_OFFSET))(this);
		}

		::miHoYo::HYG::Localization::TextMapContent* GetLocalizationContent(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::miHoYo::HYG::Localization::TextMapContent*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA_GETLOCALIZATIONCONTENT_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::UInt32 __iFixBaseProxy_GetLimitedCategory()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGBUTTONNAMELOCALIZATIONDATA___IFIXBASEPROXY_GETLIMITEDCATEGORY_OFFSET))(this);
		}
	};
}
