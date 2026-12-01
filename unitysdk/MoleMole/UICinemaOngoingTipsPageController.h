#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"

class MFNAGEAPMPC;
namespace MoleMole { class UIControlReference; }

#define MOLEMOLE_UICINEMAONGOINGTIPSPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x194617C0)
#define MOLEMOLE_UICINEMAONGOINGTIPSPAGECONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x194617D0)
#define MOLEMOLE_UICINEMAONGOINGTIPSPAGECONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x194618B0)
#define MOLEMOLE_UICINEMAONGOINGTIPSPAGECONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x19461860)
#define MOLEMOLE_UICINEMAONGOINGTIPSPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x19461920)
#define MOLEMOLE_UICINEMAONGOINGTIPSPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x19461930)
#define MOLEMOLE_UICINEMAONGOINGTIPSPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x194619C0)
#define MOLEMOLE_UICINEMAONGOINGTIPSPAGECONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x194619D0)

namespace MoleMole
{
	inline static constexpr unsigned int UICinemaOngoingTipsPageController_TypeDefinitionIndex = 72604;

	class UICinemaOngoingTipsPageController : public ::MoleMole::UIWindowController
	{
	public:
		::MFNAGEAPMPC* _view; // 0x318

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMAONGOINGTIPSPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMAONGOINGTIPSPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMAONGOINGTIPSPAGECONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMAONGOINGTIPSPAGECONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMAONGOINGTIPSPAGECONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMAONGOINGTIPSPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMAONGOINGTIPSPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMAONGOINGTIPSPAGECONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}
	};
}
