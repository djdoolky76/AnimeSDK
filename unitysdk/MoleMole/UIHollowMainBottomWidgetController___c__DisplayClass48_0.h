#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JHDOHOKJBCH;
namespace System { class Action; }

#define MOLEMOLE_UIHOLLOWMAINBOTTOMWIDGETCONTROLLER___C__DISPLAYCLASS48_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C64CF60)
#define MOLEMOLE_UIHOLLOWMAINBOTTOMWIDGETCONTROLLER___C__DISPLAYCLASS48_0__PLAYGETITEMANIM_B__0_OFFSET UNITYSDK_OFFSET(0x1C64CF70)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowMainBottomWidgetController___c__DisplayClass48_0_TypeDefinitionIndex = 71317;

	class UIHollowMainBottomWidgetController___c__DisplayClass48_0 : public ::System::Object
	{
	public:
		::JHDOHOKJBCH* entry; // 0x10
		::System::Boolean add; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 count; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMAINBOTTOMWIDGETCONTROLLER___C__DISPLAYCLASS48_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayGetItemAnim_b__0(::System::Action* doneCb)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMAINBOTTOMWIDGETCONTROLLER___C__DISPLAYCLASS48_0__PLAYGETITEMANIM_B__0_OFFSET))(this, doneCb);
		}
	};
}
