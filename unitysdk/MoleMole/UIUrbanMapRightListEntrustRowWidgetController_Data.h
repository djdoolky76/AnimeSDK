#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNIFGMJCLFM.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIURBANMAPRIGHTLISTENTRUSTROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x176C48E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIUrbanMapRightListEntrustRowWidgetController_Data_TypeDefinitionIndex = 44829;

	class UIUrbanMapRightListEntrustRowWidgetController_Data : public ::System::Object
	{
	public:
		::System::Int32 SplitTeamSlotIndex; // 0x10
		::CNIFGMJCLFM entrustType; // 0x14
		::System::Int32 questId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPRIGHTLISTENTRUSTROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
