#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KPKOHBLGLEO;
namespace MoleMole { class UIHandBookZeroWidgetController; }
namespace System { class Action; }

#define MOLEMOLE_UIHANDBOOKZEROWIDGETCONTROLLER___C__DISPLAYCLASS19_0__CTOR_OFFSET UNITYSDK_OFFSET(0x170CD750)
#define MOLEMOLE_UIHANDBOOKZEROWIDGETCONTROLLER___C__DISPLAYCLASS19_0__REFRESHREDEEM_B__0_OFFSET UNITYSDK_OFFSET(0x170CE6C0)
#define MOLEMOLE_UIHANDBOOKZEROWIDGETCONTROLLER___C__DISPLAYCLASS19_0__REFRESHREDEEM_B__2_OFFSET UNITYSDK_OFFSET(0x170CEB60)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookZeroWidgetController___c__DisplayClass19_0_TypeDefinitionIndex = 95367;

	class UIHandBookZeroWidgetController___c__DisplayClass19_0 : public ::System::Object
	{
	public:
		::System::Action* __9__2; // 0x10
		::MoleMole::UIHandBookZeroWidgetController* __4__this; // 0x18
		::KPKOHBLGLEO* shopModel; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKZEROWIDGETCONTROLLER___C__DISPLAYCLASS19_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshRedeem_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKZEROWIDGETCONTROLLER___C__DISPLAYCLASS19_0__REFRESHREDEEM_B__0_OFFSET))(this);
		}

		::System::Void _RefreshRedeem_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKZEROWIDGETCONTROLLER___C__DISPLAYCLASS19_0__REFRESHREDEEM_B__2_OFFSET))(this);
		}
	};
}
