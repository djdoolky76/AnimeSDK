#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class GAPLAOALAIL;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace UnityEngine::Events { class UnityAction; }

#define MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_GET_SELECTED_OFFSET UNITYSDK_OFFSET(0x1C3A2570)
#define MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C3A2460)
#define MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C3A24F0)
#define MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C3A2390)
#define MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C3A23F0)
#define MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_SETONCLICK_OFFSET UNITYSDK_OFFSET(0x1C3A20F0)
#define MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_SETSHAPE_OFFSET UNITYSDK_OFFSET(0x1C3A1DF0)
#define MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_SET_BUTTONENABLED_OFFSET UNITYSDK_OFFSET(0x1C3A2050)
#define MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_SET_BUTTONVISIBLE_OFFSET UNITYSDK_OFFSET(0x1C3A25A0)
#define MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_SET_SELECTED_OFFSET UNITYSDK_OFFSET(0x1C3A1460)
#define MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3A2640)
#define MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C3A26A0)
#define MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C3A2730)
#define MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C3A27C0)
#define MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C3A2850)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingItemShapeWidgetController_TypeDefinitionIndex = 54857;

	class UIBidKingItemShapeWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::GAPLAOALAIL* _view; // 0x2B8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Boolean get_Selected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_GET_SELECTED_OFFSET))(this);
		}

		::System::Void set_Selected(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_SET_SELECTED_OFFSET))(this, value);
		}

		::System::Void set_ButtonEnabled(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_SET_BUTTONENABLED_OFFSET))(this, value);
		}

		::System::Void set_ButtonVisible(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_SET_BUTTONVISIBLE_OFFSET))(this, value);
		}

		::System::Void SetOnClick(::UnityEngine::Events::UnityAction* onClick)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_SETONCLICK_OFFSET))(this, onClick);
		}

		::System::Void SetShape(::System::Int32 shapeID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER_SETSHAPE_OFFSET))(this, shapeID);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGITEMSHAPEWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}
	};
}
