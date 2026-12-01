#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIMainCitySwitchRoleTimePanelWidgetController; }

#define MOLEMOLE_UIMAINCITYSWITCHROLETIMEPANELWIDGETCONTROLLER___C__DISPLAYCLASS34_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A658B90)
#define MOLEMOLE_UIMAINCITYSWITCHROLETIMEPANELWIDGETCONTROLLER___C__DISPLAYCLASS34_0__ONCLICKSENDTIME_B__0_OFFSET UNITYSDK_OFFSET(0x1A658BA0)
#define MOLEMOLE_UIMAINCITYSWITCHROLETIMEPANELWIDGETCONTROLLER___C__DISPLAYCLASS34_0__ONCLICKSENDTIME_G__ONMODTIMERSPUNSTUCK_1_OFFSET UNITYSDK_OFFSET(0x1A658DE0)
#define MOLEMOLE_UIMAINCITYSWITCHROLETIMEPANELWIDGETCONTROLLER___C__DISPLAYCLASS34_0__ONCLICKSENDTIME_G__ONMODTIMERSP_2_OFFSET UNITYSDK_OFFSET(0x1A6591F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCitySwitchRoleTimePanelWidgetController___c__DisplayClass34_0_TypeDefinitionIndex = 96372;

	class UIMainCitySwitchRoleTimePanelWidgetController___c__DisplayClass34_0 : public ::System::Object
	{
	public:
		::MoleMole::UIMainCitySwitchRoleTimePanelWidgetController* __4__this; // 0x10
		::System::Int32 index; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYSWITCHROLETIMEPANELWIDGETCONTROLLER___C__DISPLAYCLASS34_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnClickSendTime_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYSWITCHROLETIMEPANELWIDGETCONTROLLER___C__DISPLAYCLASS34_0__ONCLICKSENDTIME_B__0_OFFSET))(this);
		}

		::System::Void _OnClickSendTime_g__OnModTimeRspUnstuck_1(::System::Boolean isSuccess)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYSWITCHROLETIMEPANELWIDGETCONTROLLER___C__DISPLAYCLASS34_0__ONCLICKSENDTIME_G__ONMODTIMERSPUNSTUCK_1_OFFSET))(this, isSuccess);
		}

		::System::Void _OnClickSendTime_g__OnModTimeRsp_2(::System::Boolean isSuccess)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYSWITCHROLETIMEPANELWIDGETCONTROLLER___C__DISPLAYCLASS34_0__ONCLICKSENDTIME_G__ONMODTIMERSP_2_OFFSET))(this, isSuccess);
		}
	};
}
