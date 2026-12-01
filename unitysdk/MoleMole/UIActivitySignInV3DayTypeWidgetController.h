#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIActivitySignInV3DayWidgetController.h"

class LNKJMGFFHBG;
namespace MoleMole { class UIControlReference; }

#define MOLEMOLE_UIACTIVITYSIGNINV3DAYTYPEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B318C50)
#define MOLEMOLE_UIACTIVITYSIGNINV3DAYTYPEWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B318EB0)
#define MOLEMOLE_UIACTIVITYSIGNINV3DAYTYPEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B318F20)
#define MOLEMOLE_UIACTIVITYSIGNINV3DAYTYPEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B318F30)
#define MOLEMOLE_UIACTIVITYSIGNINV3DAYTYPEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B318FC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivitySignInV3DayTypeWidgetController_TypeDefinitionIndex = 75975;

	class UIActivitySignInV3DayTypeWidgetController : public ::MoleMole::UIActivitySignInV3DayWidgetController
	{
	public:
		::LNKJMGFFHBG* _view; // 0x328

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSIGNINV3DAYTYPEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSIGNINV3DAYTYPEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSIGNINV3DAYTYPEWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSIGNINV3DAYTYPEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSIGNINV3DAYTYPEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}
	};
}
