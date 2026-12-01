#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIMissionTipsRowWidgetController.h"

class EBJOCIOOAAF;
namespace System { class Action; }
namespace System { class String; }

#define MOLEMOLE_UIMISSIONTIPSROWINLEVELWIDGETCONTROLLER_PLAYWITHCALLBACK_OFFSET UNITYSDK_OFFSET(0x18963ED0)
#define MOLEMOLE_UIMISSIONTIPSROWINLEVELWIDGETCONTROLLER_SETTASKCOMPLETION_OFFSET UNITYSDK_OFFSET(0x18963C00)
#define MOLEMOLE_UIMISSIONTIPSROWINLEVELWIDGETCONTROLLER_SETTASKFAILED_OFFSET UNITYSDK_OFFSET(0x18963D60)
#define MOLEMOLE_UIMISSIONTIPSROWINLEVELWIDGETCONTROLLER_SETTASKRUNNING_OFFSET UNITYSDK_OFFSET(0x18963B60)
#define MOLEMOLE_UIMISSIONTIPSROWINLEVELWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x189640A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMissionTipsRowInLevelWidgetController_TypeDefinitionIndex = 72174;

	class UIMissionTipsRowInLevelWidgetController : public ::MoleMole::UIMissionTipsRowWidgetController
	{
	public:
		::EBJOCIOOAAF* KBEMMDODMKA; // 0x3B0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSROWINLEVELWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void SetTaskRunning()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSROWINLEVELWIDGETCONTROLLER_SETTASKRUNNING_OFFSET))(this);
		}

		::System::Void SetTaskCompletion()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSROWINLEVELWIDGETCONTROLLER_SETTASKCOMPLETION_OFFSET))(this);
		}

		::System::Void SetTaskFailed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSROWINLEVELWIDGETCONTROLLER_SETTASKFAILED_OFFSET))(this);
		}

		::System::Void PlayWithCallback(::System::String* animName, ::System::Action* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSROWINLEVELWIDGETCONTROLLER_PLAYWITHCALLBACK_OFFSET))(this, animName, callback);
		}
	};
}
