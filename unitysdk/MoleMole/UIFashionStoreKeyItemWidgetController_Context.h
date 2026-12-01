#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class JOCMALONJHG_FJLBHFIEEKF;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIFASHIONSTOREKEYITEMWIDGETCONTROLLER_CONTEXT_GET_FASHIONSTOREKEYDATA_OFFSET UNITYSDK_OFFSET(0x193F8AE0)
#define MOLEMOLE_UIFASHIONSTOREKEYITEMWIDGETCONTROLLER_CONTEXT_SET_FASHIONSTOREKEYDATA_OFFSET UNITYSDK_OFFSET(0x193F8AF0)
#define MOLEMOLE_UIFASHIONSTOREKEYITEMWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x193F8B00)

namespace MoleMole
{
	inline static constexpr unsigned int UIFashionStoreKeyItemWidgetController_Context_TypeDefinitionIndex = 85750;

	class UIFashionStoreKeyItemWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::JOCMALONJHG_FJLBHFIEEKF* _FashionStoreKeyData_k__BackingField; // 0x28
		::System::Action_1<::System::Int32>* OnClick; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREKEYITEMWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}

		::JOCMALONJHG_FJLBHFIEEKF* get_FashionStoreKeyData()
		{
			return ((::JOCMALONJHG_FJLBHFIEEKF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREKEYITEMWIDGETCONTROLLER_CONTEXT_GET_FASHIONSTOREKEYDATA_OFFSET))(this);
		}

		::System::Void set_FashionStoreKeyData(::JOCMALONJHG_FJLBHFIEEKF* value)
		{
			return ((::System::Void(*)(::PVOID, ::JOCMALONJHG_FJLBHFIEEKF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREKEYITEMWIDGETCONTROLLER_CONTEXT_SET_FASHIONSTOREKEYDATA_OFFSET))(this, value);
		}
	};
}
