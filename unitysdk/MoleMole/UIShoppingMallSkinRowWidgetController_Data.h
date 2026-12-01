#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBPFCIAIPLH;

#define MOLEMOLE_UISHOPPINGMALLSKINROWWIDGETCONTROLLER_DATA_GET_GOODSDATA_OFFSET UNITYSDK_OFFSET(0x1582AE60)
#define MOLEMOLE_UISHOPPINGMALLSKINROWWIDGETCONTROLLER_DATA_SET_GOODSDATA_OFFSET UNITYSDK_OFFSET(0x1582AE70)
#define MOLEMOLE_UISHOPPINGMALLSKINROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1582AE80)

namespace MoleMole
{
	inline static constexpr unsigned int UIShoppingMallSkinRowWidgetController_Data_TypeDefinitionIndex = 74480;

	class UIShoppingMallSkinRowWidgetController_Data : public ::System::Object
	{
	public:
		::IBPFCIAIPLH* _GoodsData_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISHOPPINGMALLSKINROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}

		::IBPFCIAIPLH* get_GoodsData()
		{
			return ((::IBPFCIAIPLH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISHOPPINGMALLSKINROWWIDGETCONTROLLER_DATA_GET_GOODSDATA_OFFSET))(this);
		}

		::System::Void set_GoodsData(::IBPFCIAIPLH* value)
		{
			return ((::System::Void(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISHOPPINGMALLSKINROWWIDGETCONTROLLER_DATA_SET_GOODSDATA_OFFSET))(this, value);
		}
	};
}
