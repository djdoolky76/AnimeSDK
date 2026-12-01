#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FDMNBCAFGOF;
namespace MoleMole { class UIMissionTipsContainerWidgetController; }
namespace MoleMole { class UIMissionTipsContainerWidgetController_MissionTipData; }
namespace System { class String; }

#define MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS147_0__CTOR_OFFSET UNITYSDK_OFFSET(0x188585B0)
#define MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS147_0__PLAYACTIVITYTIP_B__0_OFFSET UNITYSDK_OFFSET(0x18858700)
#define MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS147_0__PLAYACTIVITYTIP_B__3_OFFSET UNITYSDK_OFFSET(0x188585C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMissionTipsContainerWidgetController___c__DisplayClass147_0_TypeDefinitionIndex = 58888;

	class UIMissionTipsContainerWidgetController___c__DisplayClass147_0 : public ::System::Object
	{
	public:
		::MoleMole::UIMissionTipsContainerWidgetController* __4__this; // 0x10
		::MoleMole::UIMissionTipsContainerWidgetController_MissionTipData* tipData; // 0x18
		::FDMNBCAFGOF* activityPopData; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS147_0__CTOR_OFFSET))(this);
		}

		::System::String* _PlayActivityTip_b__3()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS147_0__PLAYACTIVITYTIP_B__3_OFFSET))(this);
		}

		::System::Void _PlayActivityTip_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS147_0__PLAYACTIVITYTIP_B__0_OFFSET))(this);
		}
	};
}
