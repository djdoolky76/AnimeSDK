#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIHSRTACTICSTABROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1BF94240)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsTabRowWidgetController_Data_TypeDefinitionIndex = 72414;

	class UIHSRTacticsTabRowWidgetController_Data : public ::System::Object
	{
	public:
		::System::Int32 collectiveId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTABROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
