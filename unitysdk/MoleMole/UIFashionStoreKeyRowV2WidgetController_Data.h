#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JOCMALONJHG_BJMOFBLMLID;
class JOCMALONJHG_PINKLHPGEII;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_UIFASHIONSTOREKEYROWV2WIDGETCONTROLLER_DATA_GET_BARDATA_OFFSET UNITYSDK_OFFSET(0x193F8B70)
#define MOLEMOLE_UIFASHIONSTOREKEYROWV2WIDGETCONTROLLER_DATA_GET_ONTRACKITEMCLICK_OFFSET UNITYSDK_OFFSET(0x193F8B90)
#define MOLEMOLE_UIFASHIONSTOREKEYROWV2WIDGETCONTROLLER_DATA_GET_STOREDATA_OFFSET UNITYSDK_OFFSET(0x193F8B50)
#define MOLEMOLE_UIFASHIONSTOREKEYROWV2WIDGETCONTROLLER_DATA_SET_BARDATA_OFFSET UNITYSDK_OFFSET(0x193F8B80)
#define MOLEMOLE_UIFASHIONSTOREKEYROWV2WIDGETCONTROLLER_DATA_SET_ONTRACKITEMCLICK_OFFSET UNITYSDK_OFFSET(0x193F8BA0)
#define MOLEMOLE_UIFASHIONSTOREKEYROWV2WIDGETCONTROLLER_DATA_SET_STOREDATA_OFFSET UNITYSDK_OFFSET(0x193F8B60)
#define MOLEMOLE_UIFASHIONSTOREKEYROWV2WIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x193F8BB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIFashionStoreKeyRowV2WidgetController_Data_TypeDefinitionIndex = 77180;

	class UIFashionStoreKeyRowV2WidgetController_Data : public ::System::Object
	{
	public:
		::JOCMALONJHG_PINKLHPGEII* _StoreData_k__BackingField; // 0x10
		::System::Func_1<::System::Int32>* getBarTrackCount; // 0x18
		::System::Action_1<::System::Object*>* _OnTrackItemClick_k__BackingField; // 0x20
		::JOCMALONJHG_BJMOFBLMLID* _barData_k__BackingField; // 0x28
		::System::Func_2<::System::Int32, ::System::Int32>* keyID2BarTrackIndex; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREKEYROWV2WIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}

		::JOCMALONJHG_PINKLHPGEII* get_StoreData()
		{
			return ((::JOCMALONJHG_PINKLHPGEII*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREKEYROWV2WIDGETCONTROLLER_DATA_GET_STOREDATA_OFFSET))(this);
		}

		::System::Void set_StoreData(::JOCMALONJHG_PINKLHPGEII* value)
		{
			return ((::System::Void(*)(::PVOID, ::JOCMALONJHG_PINKLHPGEII*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREKEYROWV2WIDGETCONTROLLER_DATA_SET_STOREDATA_OFFSET))(this, value);
		}

		::JOCMALONJHG_BJMOFBLMLID* get_barData()
		{
			return ((::JOCMALONJHG_BJMOFBLMLID*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREKEYROWV2WIDGETCONTROLLER_DATA_GET_BARDATA_OFFSET))(this);
		}

		::System::Void set_barData(::JOCMALONJHG_BJMOFBLMLID* value)
		{
			return ((::System::Void(*)(::PVOID, ::JOCMALONJHG_BJMOFBLMLID*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREKEYROWV2WIDGETCONTROLLER_DATA_SET_BARDATA_OFFSET))(this, value);
		}

		::System::Action_1<::System::Object*>* get_OnTrackItemClick()
		{
			return ((::System::Action_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREKEYROWV2WIDGETCONTROLLER_DATA_GET_ONTRACKITEMCLICK_OFFSET))(this);
		}

		::System::Void set_OnTrackItemClick(::System::Action_1<::System::Object*>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREKEYROWV2WIDGETCONTROLLER_DATA_SET_ONTRACKITEMCLICK_OFFSET))(this, value);
		}
	};
}
