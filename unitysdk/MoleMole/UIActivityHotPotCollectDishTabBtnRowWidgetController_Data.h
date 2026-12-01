#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIACTIVITYHOTPOTCOLLECTDISHTABBTNROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4A5BE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityHotPotCollectDishTabBtnRowWidgetController_Data_TypeDefinitionIndex = 90866;

	class UIActivityHotPotCollectDishTabBtnRowWidgetController_Data : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* Action; // 0x10
		::System::Action* LockAction; // 0x18
		::System::String* Text; // 0x20
		::System::String* LockParam; // 0x28
		::System::Boolean IsUnlock; // 0x30
		::System::Boolean ShowNew; // 0x31
		::System::Byte _padding0[0x2];
		::System::Int32 ID; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYHOTPOTCOLLECTDISHTABBTNROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
