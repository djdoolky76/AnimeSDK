#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LBJACCHNDAG;
namespace MoleMole { class UIGroceryChildWindowController; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIGROCERYCHILDWINDOWCONTROLLER___C__DISPLAYCLASS37_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19B0EDF0)
#define MOLEMOLE_UIGROCERYCHILDWINDOWCONTROLLER___C__DISPLAYCLASS37_0__ONCOSTREFRESHSHOP_B__0_OFFSET UNITYSDK_OFFSET(0x19B0EE00)
#define MOLEMOLE_UIGROCERYCHILDWINDOWCONTROLLER___C__DISPLAYCLASS37_0__ONCOSTREFRESHSHOP_B__1_OFFSET UNITYSDK_OFFSET(0x19B0EEC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGroceryChildWindowController___c__DisplayClass37_0_TypeDefinitionIndex = 72151;

	class UIGroceryChildWindowController___c__DisplayClass37_0 : public ::System::Object
	{
	public:
		::LBJACCHNDAG* curTabData; // 0x10
		::MoleMole::UIGroceryChildWindowController* __4__this; // 0x18
		::System::Action_1<::LBJACCHNDAG*>* __9__1; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGROCERYCHILDWINDOWCONTROLLER___C__DISPLAYCLASS37_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnCostRefreshShop_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGROCERYCHILDWINDOWCONTROLLER___C__DISPLAYCLASS37_0__ONCOSTREFRESHSHOP_B__0_OFFSET))(this);
		}

		::System::Void _OnCostRefreshShop_b__1(::LBJACCHNDAG* shopData)
		{
			return ((::System::Void(*)(::PVOID, ::LBJACCHNDAG*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGROCERYCHILDWINDOWCONTROLLER___C__DISPLAYCLASS37_0__ONCOSTREFRESHSHOP_B__1_OFFSET))(this, shopData);
		}
	};
}
