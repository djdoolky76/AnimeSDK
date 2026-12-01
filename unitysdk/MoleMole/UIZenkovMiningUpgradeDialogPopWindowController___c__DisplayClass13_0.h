#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace MoleMole { class UIZenkovMiningUpgradeDialogPopWindowController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIZENKOVMININGUPGRADEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS13_0__CREATEREPLENISHCONTEXT_B__0_OFFSET UNITYSDK_OFFSET(0x13FBBEA0)
#define MOLEMOLE_UIZENKOVMININGUPGRADEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS13_0__CREATEREPLENISHCONTEXT_B__1_OFFSET UNITYSDK_OFFSET(0x13FBBED0)
#define MOLEMOLE_UIZENKOVMININGUPGRADEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS13_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13FBBE90)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMiningUpgradeDialogPopWindowController___c__DisplayClass13_0_TypeDefinitionIndex = 82008;

	class UIZenkovMiningUpgradeDialogPopWindowController___c__DisplayClass13_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovMiningUpgradeDialogPopWindowController* __4__this; // 0x10
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* insufficientList; // 0x18
		::System::Int32 restockCost; // 0x20
		::System::Int32 targetLevel; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGUPGRADEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS13_0__CTOR_OFFSET))(this);
		}

		::System::Void _CreateReplenishContext_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGUPGRADEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS13_0__CREATEREPLENISHCONTEXT_B__0_OFFSET))(this);
		}

		::System::Void _CreateReplenishContext_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGUPGRADEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS13_0__CREATEREPLENISHCONTEXT_B__1_OFFSET))(this);
		}
	};
}
