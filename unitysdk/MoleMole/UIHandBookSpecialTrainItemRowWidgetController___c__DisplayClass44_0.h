#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIHandBookSpecialTrainItemRowWidgetController_HandBookSpecialTrainItemRowType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIHandBookSpecialTrainItemRowWidgetController; }
namespace System { class Action; }

#define MOLEMOLE_UIHANDBOOKSPECIALTRAINITEMROWWIDGETCONTROLLER___C__DISPLAYCLASS44_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C0A5CC0)
#define MOLEMOLE_UIHANDBOOKSPECIALTRAINITEMROWWIDGETCONTROLLER___C__DISPLAYCLASS44_0__ONMONSTERCARDSWEEPSUCCESS_B__0_OFFSET UNITYSDK_OFFSET(0x1C0A5CD0)
#define MOLEMOLE_UIHANDBOOKSPECIALTRAINITEMROWWIDGETCONTROLLER___C__DISPLAYCLASS44_0__ONMONSTERCARDSWEEPSUCCESS_B__1_OFFSET UNITYSDK_OFFSET(0x1C0A5D60)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookSpecialTrainItemRowWidgetController___c__DisplayClass44_0_TypeDefinitionIndex = 95430;

	class UIHandBookSpecialTrainItemRowWidgetController___c__DisplayClass44_0 : public ::System::Object
	{
	public:
		::MoleMole::UIHandBookSpecialTrainItemRowWidgetController* __4__this; // 0x10
		::System::Action* __9__1; // 0x18
		::MoleMole::UIHandBookSpecialTrainItemRowWidgetController_HandBookSpecialTrainItemRowType rowType; // 0x20
		::System::Int32 sweepCount; // 0x24
		::System::UInt32 avatarID; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKSPECIALTRAINITEMROWWIDGETCONTROLLER___C__DISPLAYCLASS44_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnMonsterCardSweepSuccess_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKSPECIALTRAINITEMROWWIDGETCONTROLLER___C__DISPLAYCLASS44_0__ONMONSTERCARDSWEEPSUCCESS_B__0_OFFSET))(this);
		}

		::System::Void _OnMonsterCardSweepSuccess_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKSPECIALTRAINITEMROWWIDGETCONTROLLER___C__DISPLAYCLASS44_0__ONMONSTERCARDSWEEPSUCCESS_B__1_OFFSET))(this);
		}
	};
}
