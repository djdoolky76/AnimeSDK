#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGKOPHNCEHN.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class IACGMPGMBGM;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIJourneyWidgetContext; }
namespace System { class Action; }

#define MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER_GETVIEW_OFFSET UNITYSDK_OFFSET(0x1B495910)
#define MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B4957E0)
#define MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B495870)
#define MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B495660)
#define MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B4956C0)
#define MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER_PLAYNODEUIANIM_OFFSET UNITYSDK_OFFSET(0x1B495960)
#define MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B495AE0)
#define MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B495B40)
#define MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B495BD0)
#define MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B495C60)
#define MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B495CF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIInterKnowCoursePoint01WidgetController_TypeDefinitionIndex = 52395;

	class UIInterKnowCoursePoint01WidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::IACGMPGMBGM* _view; // 0x2B8
		::MoleMole::UIJourneyWidgetContext* context; // 0x2C0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::IACGMPGMBGM* GetView()
		{
			return ((::IACGMPGMBGM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER_GETVIEW_OFFSET))(this);
		}

		::System::Void PlayNodeUIAnim(::GGKOPHNCEHN animEnum, ::System::Action* callback)
		{
			return ((::System::Void(*)(::PVOID, ::GGKOPHNCEHN, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER_PLAYNODEUIANIM_OFFSET))(this, animEnum, callback);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINTERKNOWCOURSEPOINT01WIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}
	};
}
