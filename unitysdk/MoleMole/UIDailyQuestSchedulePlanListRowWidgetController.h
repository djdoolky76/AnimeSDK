#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIGeneralScreenPanelListRowWidgetController.h"

#define MOLEMOLE_UIDAILYQUESTSCHEDULEPLANLISTROWWIDGETCONTROLLER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x1A9FA6B0)
#define MOLEMOLE_UIDAILYQUESTSCHEDULEPLANLISTROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A9FA930)
#define MOLEMOLE_UIDAILYQUESTSCHEDULEPLANLISTROWWIDGETCONTROLLER___BASE_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x1A9FA940)

namespace MoleMole
{
	inline static constexpr unsigned int UIDailyQuestSchedulePlanListRowWidgetController_TypeDefinitionIndex = 80374;

	class UIDailyQuestSchedulePlanListRowWidgetController : public ::MoleMole::UIGeneralScreenPanelListRowWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDAILYQUESTSCHEDULEPLANLISTROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void RefreshView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDAILYQUESTSCHEDULEPLANLISTROWWIDGETCONTROLLER_REFRESHVIEW_OFFSET))(this);
		}

		::System::Void __base_RefreshView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDAILYQUESTSCHEDULEPLANLISTROWWIDGETCONTROLLER___BASE_REFRESHVIEW_OFFSET))(this);
		}
	};
}
