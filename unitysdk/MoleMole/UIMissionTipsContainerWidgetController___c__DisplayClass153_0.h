#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIMissionTipsContainerWidgetController; }
namespace MoleMole { class UIMissionTipsContainerWidgetController_MissionTipData; }
namespace System { class Action; }

#define MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS153_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18667040)
#define MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS153_0__PLAYZENKOVTIP_B__0_OFFSET UNITYSDK_OFFSET(0x186671D0)
#define MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS153_0__PLAYZENKOVTIP_B__3_OFFSET UNITYSDK_OFFSET(0x18667050)
#define MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS153_0__PLAYZENKOVTIP_B__5_OFFSET UNITYSDK_OFFSET(0x186672E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMissionTipsContainerWidgetController___c__DisplayClass153_0_TypeDefinitionIndex = 58850;

	class UIMissionTipsContainerWidgetController___c__DisplayClass153_0 : public ::System::Object
	{
	public:
		::MoleMole::UIMissionTipsContainerWidgetController_MissionTipData* tipData; // 0x10
		::MoleMole::UIMissionTipsContainerWidgetController* __4__this; // 0x18
		::System::Action* __9__5; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS153_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayZenkovTip_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS153_0__PLAYZENKOVTIP_B__3_OFFSET))(this);
		}

		::System::Void _PlayZenkovTip_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS153_0__PLAYZENKOVTIP_B__0_OFFSET))(this);
		}

		::System::Void _PlayZenkovTip_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS153_0__PLAYZENKOVTIP_B__5_OFFSET))(this);
		}
	};
}
