#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagGraphCategory.h"

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCATEGORYATTRIBUTE_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xC35B9C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCATEGORYATTRIBUTE_SET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xC35B9E0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCATEGORYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xC35B9D0)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTagCategoryAttribute_TypeDefinitionIndex = 12364;

	class GameplayTagCategoryAttribute : public ::System::Attribute
	{
	public:
		::miHoYo::HYG::GameplayTags::TagGraphCategory _Category_k__BackingField; // 0x10

		::System::Void _ctor(::miHoYo::HYG::GameplayTags::TagGraphCategory AF949F9195C8A1B0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::TagGraphCategory))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCATEGORYATTRIBUTE__CTOR_OFFSET))(this, AF949F9195C8A1B0);
		}

		::miHoYo::HYG::GameplayTags::TagGraphCategory get_Category()
		{
			return ((::miHoYo::HYG::GameplayTags::TagGraphCategory(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCATEGORYATTRIBUTE_GET_CATEGORY_OFFSET))(this);
		}

		::System::Void set_Category(::miHoYo::HYG::GameplayTags::TagGraphCategory E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::TagGraphCategory))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCATEGORYATTRIBUTE_SET_CATEGORY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
