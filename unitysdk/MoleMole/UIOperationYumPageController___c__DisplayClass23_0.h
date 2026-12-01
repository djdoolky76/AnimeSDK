#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIOperationYumPageController; }
namespace System { class Action; }

#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___C__DISPLAYCLASS23_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A271100)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___C__DISPLAYCLASS23_0__PLAYWIDGETANIMATION_B__0_OFFSET UNITYSDK_OFFSET(0x1A271110)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___C__DISPLAYCLASS23_0__PLAYWIDGETANIMATION_B__1_OFFSET UNITYSDK_OFFSET(0x1A2713B0)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___C__DISPLAYCLASS23_0__PLAYWIDGETANIMATION_B__2_OFFSET UNITYSDK_OFFSET(0x1A2711F0)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___C__DISPLAYCLASS23_0__PLAYWIDGETANIMATION_B__3_OFFSET UNITYSDK_OFFSET(0x1A2712C0)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___C__DISPLAYCLASS23_0__PLAYWIDGETANIMATION_B__4_OFFSET UNITYSDK_OFFSET(0x1A271390)

namespace MoleMole
{
	inline static constexpr unsigned int UIOperationYumPageController___c__DisplayClass23_0_TypeDefinitionIndex = 72606;

	class UIOperationYumPageController___c__DisplayClass23_0 : public ::System::Object
	{
	public:
		::System::Action* __9__4; // 0x10
		::System::Action* __9__2; // 0x18
		::System::Action* __9__3; // 0x20
		::MoleMole::UIOperationYumPageController* __4__this; // 0x28
		::System::Boolean playedFinishAni; // 0x30
		::System::Byte _padding0[0x3];
		::System::Single waitTime; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___C__DISPLAYCLASS23_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayWidgetAnimation_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___C__DISPLAYCLASS23_0__PLAYWIDGETANIMATION_B__0_OFFSET))(this);
		}

		::System::Void _PlayWidgetAnimation_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___C__DISPLAYCLASS23_0__PLAYWIDGETANIMATION_B__2_OFFSET))(this);
		}

		::System::Void _PlayWidgetAnimation_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___C__DISPLAYCLASS23_0__PLAYWIDGETANIMATION_B__3_OFFSET))(this);
		}

		::System::Void _PlayWidgetAnimation_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___C__DISPLAYCLASS23_0__PLAYWIDGETANIMATION_B__4_OFFSET))(this);
		}

		::System::Void _PlayWidgetAnimation_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___C__DISPLAYCLASS23_0__PLAYWIDGETANIMATION_B__1_OFFSET))(this);
		}
	};
}
