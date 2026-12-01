#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OPPLKAFONEL_FCGGLGOPMBB;

#define MOLEMOLE_UISBRAFTERNOONTEALISTITEMWIDGETCONTROLLER_ITEMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x17685F00)

namespace MoleMole
{
	inline static constexpr unsigned int UISbrAfternoonTeaListItemWidgetController_ItemData_TypeDefinitionIndex = 56157;

	class UISbrAfternoonTeaListItemWidgetController_ItemData : public ::System::Object
	{
	public:
		::OPPLKAFONEL_FCGGLGOPMBB* FoodData; // 0x10
		::System::Int32 FoodIndex; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEALISTITEMWIDGETCONTROLLER_ITEMDATA__CTOR_OFFSET))(this);
		}
	};
}
