#pragma once
#include "unitysdk/unitysdk.h"

class IngredientInfo;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGEX_GET_BUFFIDS_OFFSET UNITYSDK_OFFSET(0x7F5C5B0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGEX_GET_CONDIMENTINFO_OFFSET UNITYSDK_OFFSET(0x7F5C7C0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGEX_GET_CONDIMENTS_OFFSET UNITYSDK_OFFSET(0x7F5C8A0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGEX_GET_INGREDIENTINFOSREADONLY_OFFSET UNITYSDK_OFFSET(0x7F5B6B0)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGEX_GET_INGREDIENTINFOS_OFFSET UNITYSDK_OFFSET(0x7F5B720)
#define MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGEX__CTOR_OFFSET UNITYSDK_OFFSET(0x7F5C5A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCookRecipeCfgEx_TypeDefinitionIndex = 39920;

	class BCookRecipeCfgEx
	{
	public:
		::IngredientInfo* _condimentInfo; // 0x20
		::System::Collections::Generic::List_1<::IngredientInfo*>* _ingredientInfos; // 0x28
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::IngredientInfo*>*>* _condiments; // 0x30
		::System::Collections::Generic::List_1<::System::UInt32>* _buffIds; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGEX__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::IngredientInfo*>* get_IngredientInfosReadOnly()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::IngredientInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGEX_GET_INGREDIENTINFOSREADONLY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::IngredientInfo*>* get_IngredientInfos()
		{
			return ((::System::Collections::Generic::List_1<::IngredientInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGEX_GET_INGREDIENTINFOS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_BuffIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGEX_GET_BUFFIDS_OFFSET))(this);
		}

		::IngredientInfo* get_CondimentInfo()
		{
			return ((::IngredientInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGEX_GET_CONDIMENTINFO_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::IngredientInfo*>*>* get_Condiments()
		{
			return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::IngredientInfo*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKRECIPECFGEX_GET_CONDIMENTS_OFFSET))(this);
		}
	};
}
