#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIZENKOVMININGGRAPHICSCARDROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1939C6B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMiningGraphicsCardRowWidgetController_Data_TypeDefinitionIndex = 54312;

	class UIZenkovMiningGraphicsCardRowWidgetController_Data : public ::System::Object
	{
	public:
		::System::Func_3<::System::Int32, ::System::Int32, ::System::Boolean>* OnSlotTakeOff; // 0x10
		::System::Action_1<::System::Int32>* OnRowClicked; // 0x18
		::System::Action_2<::System::Int32, ::System::Int32>* OnSlotClicked; // 0x20
		::System::Int32 LineId; // 0x28
		::System::Boolean IsLocked; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGGRAPHICSCARDROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
