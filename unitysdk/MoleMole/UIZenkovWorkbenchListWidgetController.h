#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/MoleMole/UIZenkovWorkbenchListWidgetController_TitleState.h"

class DOKEKHINGHE;
class JCLOKDEPJPI;
class KIMCCIBBDBE;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIZenkovWorkbenchDialogPageController; }
namespace MoleMole { class UIZenkovWorkbenchRowWidgetController; }
namespace System { class String; }

#define MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_BINDBENCHNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x171FF170)
#define MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_GEJEDELDNEI_OFFSET UNITYSDK_OFFSET(0x171FF490)
#define MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_GET_ZENKOVWORKBENCHROW00_OFFSET UNITYSDK_OFFSET(0x171FEC50)
#define MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_GET_ZENKOVWORKBENCHROW01_OFFSET UNITYSDK_OFFSET(0x171FEC60)
#define MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_ILHJDPDPFKB_OFFSET UNITYSDK_OFFSET(0x171FF590)
#define MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_OKGMGOMGELB_OFFSET UNITYSDK_OFFSET(0x171FF4A0)
#define MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x171FEE70)
#define MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x171FEF00)
#define MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x171FEC70)
#define MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x171FEE00)
#define MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_SETDATA_OFFSET UNITYSDK_OFFSET(0x171FEF90)
#define MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_SETTEXT_OFFSET UNITYSDK_OFFSET(0x171FF000)
#define MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_SETTITLESTATE_OFFSET UNITYSDK_OFFSET(0x171FF0C0)
#define MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x171FF1F0)
#define MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x171FF250)
#define MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x171FF2E0)
#define MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x171FF370)
#define MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x171FF400)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWorkbenchListWidgetController_TypeDefinitionIndex = 74991;

	class UIZenkovWorkbenchListWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::DOKEKHINGHE* _view; // 0x2B8
		::KIMCCIBBDBE* AHFOAGLAOLH; // 0x2C0
		::System::Int32 HGOBMPIKGLP; // 0x2C8
		::System::Byte _padding0[0x4];
		::MoleMole::UIZenkovWorkbenchDialogPageController* IBNIIBKIPGF; // 0x2D0
		::MoleMole::UIZenkovWorkbenchRowWidgetController* _GJAHALOAINH_k__BackingField; // 0x2D8
		::MoleMole::UIZenkovWorkbenchRowWidgetController* _OICLOMJFBHG_k__BackingField; // 0x2E0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::MoleMole::UIZenkovWorkbenchRowWidgetController* get_ZenkovWorkbenchRow00()
		{
			return ((::MoleMole::UIZenkovWorkbenchRowWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_GET_ZENKOVWORKBENCHROW00_OFFSET))(this);
		}

		::MoleMole::UIZenkovWorkbenchRowWidgetController* get_ZenkovWorkbenchRow01()
		{
			return ((::MoleMole::UIZenkovWorkbenchRowWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_GET_ZENKOVWORKBENCHROW01_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void SetData(::MoleMole::UIZenkovWorkbenchDialogPageController* panel, ::KIMCCIBBDBE* bench, ::System::Int32 benchId)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIZenkovWorkbenchDialogPageController*, ::KIMCCIBBDBE*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_SETDATA_OFFSET))(this, panel, bench, benchId);
		}

		::System::Void SetText(::System::String* text)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_SETTEXT_OFFSET))(this, text);
		}

		::System::Void SetTitleState(::MoleMole::UIZenkovWorkbenchListWidgetController_TitleState state)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIZenkovWorkbenchListWidgetController_TitleState))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_SETTITLESTATE_OFFSET))(this, state);
		}

		::System::Void BindBenchNotification(::JCLOKDEPJPI* benchNode)
		{
			return ((::System::Void(*)(::PVOID, ::JCLOKDEPJPI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_BINDBENCHNOTIFICATION_OFFSET))(this, benchNode);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void GEJEDELDNEI(::MoleMole::UIZenkovWorkbenchRowWidgetController* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIZenkovWorkbenchRowWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_GEJEDELDNEI_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void OKGMGOMGELB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_OKGMGOMGELB_OFFSET))(this);
		}

		::System::Void ILHJDPDPFKB(::MoleMole::UIZenkovWorkbenchRowWidgetController* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIZenkovWorkbenchRowWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHLISTWIDGETCONTROLLER_ILHJDPDPFKB_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
