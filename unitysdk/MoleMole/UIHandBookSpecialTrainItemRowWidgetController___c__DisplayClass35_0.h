#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIHandBookSpecialTrainItemRowWidgetController_HandBookSpecialTrainItemRowType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIHandBookSpecialTrainItemRowWidgetController; }
namespace System { class Action; }

#define MOLEMOLE_UIHANDBOOKSPECIALTRAINITEMROWWIDGETCONTROLLER___C__DISPLAYCLASS35_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1CDC33F0)
#define MOLEMOLE_UIHANDBOOKSPECIALTRAINITEMROWWIDGETCONTROLLER___C__DISPLAYCLASS35_0__ONDOUBLEELITESWEEPSUCCESS_B__0_OFFSET UNITYSDK_OFFSET(0x1CDC3400)
#define MOLEMOLE_UIHANDBOOKSPECIALTRAINITEMROWWIDGETCONTROLLER___C__DISPLAYCLASS35_0__ONDOUBLEELITESWEEPSUCCESS_B__1_OFFSET UNITYSDK_OFFSET(0x1CDC3490)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookSpecialTrainItemRowWidgetController___c__DisplayClass35_0_TypeDefinitionIndex = 95432;

	class UIHandBookSpecialTrainItemRowWidgetController___c__DisplayClass35_0 : public ::System::Object
	{
	public:
		::System::Action* __9__1; // 0x10
		::MoleMole::UIHandBookSpecialTrainItemRowWidgetController* __4__this; // 0x18
		::System::Int32 sweepCount; // 0x20
		::MoleMole::UIHandBookSpecialTrainItemRowWidgetController_HandBookSpecialTrainItemRowType rowType; // 0x24
		::System::UInt32 avatarID; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKSPECIALTRAINITEMROWWIDGETCONTROLLER___C__DISPLAYCLASS35_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnDoubleEliteSweepSuccess_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKSPECIALTRAINITEMROWWIDGETCONTROLLER___C__DISPLAYCLASS35_0__ONDOUBLEELITESWEEPSUCCESS_B__0_OFFSET))(this);
		}

		::System::Void _OnDoubleEliteSweepSuccess_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKSPECIALTRAINITEMROWWIDGETCONTROLLER___C__DISPLAYCLASS35_0__ONDOUBLEELITESWEEPSUCCESS_B__1_OFFSET))(this);
		}
	};
}
