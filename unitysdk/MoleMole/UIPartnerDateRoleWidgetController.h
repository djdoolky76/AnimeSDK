#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class IPNBANILKHH;
namespace MoleMole { class UIControlReference; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER_CIGDIDPBDGM_OFFSET UNITYSDK_OFFSET(0x1897A570)
#define MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x18979BB0)
#define MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x18979DA0)
#define MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x18979C40)
#define MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER_REFRESH_OFFSET UNITYSDK_OFFSET(0x18979E20)
#define MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER_SETSELECT_OFFSET UNITYSDK_OFFSET(0x1897A220)
#define MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1897A360)
#define MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1897A3C0)
#define MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1897A450)
#define MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1897A4E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIPartnerDateRoleWidgetController_TypeDefinitionIndex = 45813;

	class UIPartnerDateRoleWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::IPNBANILKHH* _view; // 0x2B8
		::System::Action_1<::System::Int32>* OnClick; // 0x2C0
		::System::Int32 JGMEECOFCBJ; // 0x2C8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void Refresh(::System::Int32 partnerID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER_REFRESH_OFFSET))(this, partnerID);
		}

		::System::Void SetSelect(::System::Boolean isSelect)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER_SETSELECT_OFFSET))(this, isSelect);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void CIGDIDPBDGM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPARTNERDATEROLEWIDGETCONTROLLER_CIGDIDPBDGM_OFFSET))(this);
		}
	};
}
