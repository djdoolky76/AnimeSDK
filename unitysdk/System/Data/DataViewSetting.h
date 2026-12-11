#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/DataViewRowState.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Data { class DataTable; }
namespace System::Data { class DataViewManager; }

#define SYSTEM_DATA_DATAVIEWSETTING_GET_APPLYDEFAULTSORT_OFFSET UNITYSDK_OFFSET(0x146CA4A0)
#define SYSTEM_DATA_DATAVIEWSETTING_GET_ROWFILTER_OFFSET UNITYSDK_OFFSET(0x146CA460)
#define SYSTEM_DATA_DATAVIEWSETTING_GET_ROWSTATEFILTER_OFFSET UNITYSDK_OFFSET(0x146CA4B0)
#define SYSTEM_DATA_DATAVIEWSETTING_GET_SORT_OFFSET UNITYSDK_OFFSET(0x146CA470)
#define SYSTEM_DATA_DATAVIEWSETTING_SETDATATABLE_OFFSET UNITYSDK_OFFSET(0x146CA450)
#define SYSTEM_DATA_DATAVIEWSETTING_SETDATAVIEWMANAGER_OFFSET UNITYSDK_OFFSET(0x146CA4C0)
#define SYSTEM_DATA_DATAVIEWSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0x146CA480)

namespace System::Data
{
	inline static constexpr unsigned int DataViewSetting_TypeDefinitionIndex = 53933;

	class DataViewSetting : public ::System::Object
	{
	public:
		::System::String* _sort; // 0x10
		::System::Data::DataTable* _table; // 0x18
		::System::String* _rowFilter; // 0x20
		::System::Data::DataViewManager* _dataViewManager; // 0x28
		::System::Data::DataViewRowState _rowStateFilter; // 0x30
		::System::Boolean _applyDefaultSort; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWSETTING__CTOR_OFFSET))(this);
		}

		::System::Void SetDataTable(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWSETTING_SETDATATABLE_OFFSET))(this, BD91A5D348640D30);
		}

		::System::String* get_RowFilter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWSETTING_GET_ROWFILTER_OFFSET))(this);
		}

		::System::String* get_Sort()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWSETTING_GET_SORT_OFFSET))(this);
		}

		::System::Boolean get_ApplyDefaultSort()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWSETTING_GET_APPLYDEFAULTSORT_OFFSET))(this);
		}

		::System::Data::DataViewRowState get_RowStateFilter()
		{
			return ((::System::Data::DataViewRowState(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWSETTING_GET_ROWSTATEFILTER_OFFSET))(this);
		}

		::System::Void SetDataViewManager(::System::Data::DataViewManager* A0FB190E9548278C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataViewManager*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWSETTING_SETDATAVIEWMANAGER_OFFSET))(this, A0FB190E9548278C);
		}
	};
}
