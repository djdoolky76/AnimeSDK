#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PGDCEPOGNID;

#define MOLEMOLE_UIHSRTACTICSPROPSGETROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x170C4950)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsPropsGetRowWidgetController_Data_TypeDefinitionIndex = 83535;

	class UIHSRTacticsPropsGetRowWidgetController_Data : public ::System::Object
	{
	public:
		::PGDCEPOGNID* accessData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPROPSGETROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
