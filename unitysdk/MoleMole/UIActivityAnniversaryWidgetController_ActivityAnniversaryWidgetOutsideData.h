#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHPLPHNPCEA.h"

#define MOLEMOLE_UIACTIVITYANNIVERSARYWIDGETCONTROLLER_ACTIVITYANNIVERSARYWIDGETOUTSIDEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B15AAC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityAnniversaryWidgetController_ActivityAnniversaryWidgetOutsideData_TypeDefinitionIndex = 83625;

	class UIActivityAnniversaryWidgetController_ActivityAnniversaryWidgetOutsideData : public ::FHPLPHNPCEA
	{
	public:
		::System::Int32 RoleIndex; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYANNIVERSARYWIDGETCONTROLLER_ACTIVITYANNIVERSARYWIDGETOUTSIDEDATA__CTOR_OFFSET))(this);
		}
	};
}
