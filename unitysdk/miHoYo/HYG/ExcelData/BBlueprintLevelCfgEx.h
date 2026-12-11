#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGEX_GET_BONUSTAGMAP_OFFSET UNITYSDK_OFFSET(0x8247C90)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGEX_GET_TAGITEMTYPEMAP_OFFSET UNITYSDK_OFFSET(0x8247F80)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGEX__CTOR_OFFSET UNITYSDK_OFFSET(0x8247F70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBlueprintLevelCfgEx_TypeDefinitionIndex = 28434;

	class BBlueprintLevelCfgEx
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>* _tagitemtypemap; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::String*>*>* _bonustagmap; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGEX__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::String*>*>* get_bonustagmap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::String*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGEX_GET_BONUSTAGMAP_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>* get_tagitemtypemap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGEX_GET_TAGITEMTYPEMAP_OFFSET))(this);
		}
	};
}
