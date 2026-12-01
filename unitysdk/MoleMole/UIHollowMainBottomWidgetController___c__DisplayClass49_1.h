#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JHDOHOKJBCH;
namespace System { class Action; }

#define MOLEMOLE_UIHOLLOWMAINBOTTOMWIDGETCONTROLLER___C__DISPLAYCLASS49_1__CTOR_OFFSET UNITYSDK_OFFSET(0x19AB7620)
#define MOLEMOLE_UIHOLLOWMAINBOTTOMWIDGETCONTROLLER___C__DISPLAYCLASS49_1__PLAYGETCOINANIM_B__0_OFFSET UNITYSDK_OFFSET(0x19AB7630)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowMainBottomWidgetController___c__DisplayClass49_1_TypeDefinitionIndex = 71314;

	template <typename T>
	class UIHollowMainBottomWidgetController___c__DisplayClass49_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::JHDOHOKJBCH* item; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMAINBOTTOMWIDGETCONTROLLER___C__DISPLAYCLASS49_1__CTOR_OFFSET))(this);
		}

		::System::Void _PlayGetCoinAnim_b__0(::System::Action* doneCb)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMAINBOTTOMWIDGETCONTROLLER___C__DISPLAYCLASS49_1__PLAYGETCOINANIM_B__0_OFFSET))(this, doneCb);
		}
	};
}
