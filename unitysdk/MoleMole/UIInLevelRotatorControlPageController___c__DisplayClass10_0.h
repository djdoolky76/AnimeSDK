#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BKBAKOMDCAL;
class HKBJCJAILIC;
namespace MoleMole { class UIInLevelRotatorControlPageController; }
namespace System { class EventArgs; }

#define MOLEMOLE_UIINLEVELROTATORCONTROLPAGECONTROLLER___C__DISPLAYCLASS10_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19E7D590)
#define MOLEMOLE_UIINLEVELROTATORCONTROLPAGECONTROLLER___C__DISPLAYCLASS10_0__ONUIINIT_B__0_OFFSET UNITYSDK_OFFSET(0x19E7D5B0)
#define MOLEMOLE_UIINLEVELROTATORCONTROLPAGECONTROLLER___C__DISPLAYCLASS10_0__ONUIINIT_B__1_OFFSET UNITYSDK_OFFSET(0x19E7D5A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelRotatorControlPageController___c__DisplayClass10_0_TypeDefinitionIndex = 70939;

	class UIInLevelRotatorControlPageController___c__DisplayClass10_0 : public ::System::Object
	{
	public:
		::MoleMole::UIInLevelRotatorControlPageController* __4__this; // 0x10
		::HKBJCJAILIC* photoModeUIContext; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELROTATORCONTROLPAGECONTROLLER___C__DISPLAYCLASS10_0__CTOR_OFFSET))(this);
		}

		::BKBAKOMDCAL* _OnUIInit_b__1()
		{
			return ((::BKBAKOMDCAL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELROTATORCONTROLPAGECONTROLLER___C__DISPLAYCLASS10_0__ONUIINIT_B__1_OFFSET))(this);
		}

		::System::Void _OnUIInit_b__0(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELROTATORCONTROLPAGECONTROLLER___C__DISPLAYCLASS10_0__ONUIINIT_B__0_OFFSET))(this, args);
		}
	};
}
