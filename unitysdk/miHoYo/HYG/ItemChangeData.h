#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class Item; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ITEMCHANGEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x9EE9B90)
#define MIHOYO_HYG_ITEMCHANGEDATA_COMBINEDATA_OFFSET UNITYSDK_OFFSET(0x9EE9750)
#define MIHOYO_HYG_ITEMCHANGEDATA_GET_ADDITEMS_OFFSET UNITYSDK_OFFSET(0x9EEA0A0)
#define MIHOYO_HYG_ITEMCHANGEDATA_GET_DELITEMS_OFFSET UNITYSDK_OFFSET(0x9EE9740)
#define MIHOYO_HYG_ITEMCHANGEDATA_SETADDITEM_OFFSET UNITYSDK_OFFSET(0x9EE99E0)
#define MIHOYO_HYG_ITEMCHANGEDATA_SETCHANGEITEMNUM_OFFSET UNITYSDK_OFFSET(0x9EE9670)
#define MIHOYO_HYG_ITEMCHANGEDATA_SETDELITEM_OFFSET UNITYSDK_OFFSET(0x9EE94C0)
#define MIHOYO_HYG_ITEMCHANGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9EE9F20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ItemChangeData_TypeDefinitionIndex = 23325;

	class ItemChangeData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Proto::Item*>* _addItems; // 0x10
		::System::Collections::Generic::List_1<::Proto::Item*>* _delItems; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* changeItems; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMCHANGEDATA__CTOR_OFFSET))(this);
		}

		::System::Void SetDelItem(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMCHANGEDATA_SETDELITEM_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void SetChangeItemNum(::System::UInt64 FACD45542242DFC4, ::System::Int32 B22D6BEF4B634C03)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMCHANGEDATA_SETCHANGEITEMNUM_OFFSET))(this, FACD45542242DFC4, B22D6BEF4B634C03);
		}

		::System::Collections::Generic::List_1<::Proto::Item*>* get_delItems()
		{
			return ((::System::Collections::Generic::List_1<::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMCHANGEDATA_GET_DELITEMS_OFFSET))(this);
		}

		::System::Void CombineData(::miHoYo::HYG::ItemChangeData* B54270223281F7A3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ItemChangeData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMCHANGEDATA_COMBINEDATA_OFFSET))(this, B54270223281F7A3);
		}

		::System::Void SetAddItem(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMCHANGEDATA_SETADDITEM_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMCHANGEDATA_CLEAR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Proto::Item*>* get_addItems()
		{
			return ((::System::Collections::Generic::List_1<::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMCHANGEDATA_GET_ADDITEMS_OFFSET))(this);
		}
	};
}
