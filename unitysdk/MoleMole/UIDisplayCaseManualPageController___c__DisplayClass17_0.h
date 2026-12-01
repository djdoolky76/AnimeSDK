#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class CJCMPFNLBPK_ONHAEEJPNNC;
class PHCFGMJHDFD;
namespace MoleMole { class UIDisplayCaseManualPageController; }
namespace System { class Action; }

#define MOLEMOLE_UIDISPLAYCASEMANUALPAGECONTROLLER___C__DISPLAYCLASS17_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B258940)
#define MOLEMOLE_UIDISPLAYCASEMANUALPAGECONTROLLER___C__DISPLAYCLASS17_0__REFRESHLEFT_B__0_OFFSET UNITYSDK_OFFSET(0x1B258950)
#define MOLEMOLE_UIDISPLAYCASEMANUALPAGECONTROLLER___C__DISPLAYCLASS17_0__REFRESHLEFT_B__1_OFFSET UNITYSDK_OFFSET(0x1B258C80)

namespace MoleMole
{
	inline static constexpr unsigned int UIDisplayCaseManualPageController___c__DisplayClass17_0_TypeDefinitionIndex = 66056;

	class UIDisplayCaseManualPageController___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::CJCMPFNLBPK_ONHAEEJPNNC* view; // 0x10
		::Foundation::AssetPath prefab; // 0x18
		::MoleMole::UIDisplayCaseManualPageController* __4__this; // 0x28
		::PHCFGMJHDFD* cfg; // 0x30
		::System::Action* __9__1; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDISPLAYCASEMANUALPAGECONTROLLER___C__DISPLAYCLASS17_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshLeft_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDISPLAYCASEMANUALPAGECONTROLLER___C__DISPLAYCLASS17_0__REFRESHLEFT_B__0_OFFSET))(this);
		}

		::System::Void _RefreshLeft_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDISPLAYCASEMANUALPAGECONTROLLER___C__DISPLAYCLASS17_0__REFRESHLEFT_B__1_OFFSET))(this);
		}
	};
}
