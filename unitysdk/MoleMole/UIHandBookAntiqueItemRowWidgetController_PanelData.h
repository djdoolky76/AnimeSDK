#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/ENotificationBadgeType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_UIHANDBOOKANTIQUEITEMROWWIDGETCONTROLLER_PANELDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x18599870)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookAntiqueItemRowWidgetController_PanelData_TypeDefinitionIndex = 45064;

	class UIHandBookAntiqueItemRowWidgetController_PanelData : public ::System::Object
	{
	public:
		::System::String* Title; // 0x10
		::System::String* TargetTxt; // 0x18
		::System::Int32 CurrentCount; // 0x20
		::System::Boolean IsRate; // 0x24
		::System::Byte _padding0[0x3];
		::System::Int32 GotoAccessId; // 0x28
		::System::Int32 TotalCount; // 0x2C
		::System::Int32 LockTipsId; // 0x30
		::Share::ENotificationBadgeType RedSignType; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKANTIQUEITEMROWWIDGETCONTROLLER_PANELDATA__CTOR_OFFSET))(this);
		}
	};
}
