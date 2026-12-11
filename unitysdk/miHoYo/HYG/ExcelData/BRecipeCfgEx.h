#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemCfg.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_EXCELDATA_BRECIPECFGEX_GET_RESOURCELIST_OFFSET UNITYSDK_OFFSET(0x827C2C0)
#define MIHOYO_HYG_EXCELDATA_BRECIPECFGEX__CTOR_OFFSET UNITYSDK_OFFSET(0x827C2B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRecipeCfgEx_TypeDefinitionIndex = 28546;

	class BRecipeCfgEx
	{
	public:
		::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::miHoYo::HYG::ExcelData::BItemCfg, ::System::Int32>>* _resourceList; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPECFGEX__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::miHoYo::HYG::ExcelData::BItemCfg, ::System::Int32>>* get_resourceList()
		{
			return ((::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::miHoYo::HYG::ExcelData::BItemCfg, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPECFGEX_GET_RESOURCELIST_OFFSET))(this);
		}
	};
}
