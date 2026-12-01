#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIInLevelVoidFrontHeatChildWindowController; }

#define MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER___C__DISPLAYCLASS14_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C305C30)
#define MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER___C__DISPLAYCLASS14_0__SETHEAT_B__0_OFFSET UNITYSDK_OFFSET(0x1C305D90)
#define MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER___C__DISPLAYCLASS14_0__SETHEAT_B__1_OFFSET UNITYSDK_OFFSET(0x1C305DB0)
#define MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER___C__DISPLAYCLASS14_0__SETHEAT_B__2_OFFSET UNITYSDK_OFFSET(0x1C305DD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelVoidFrontHeatChildWindowController___c__DisplayClass14_0_TypeDefinitionIndex = 91265;

	class UIInLevelVoidFrontHeatChildWindowController___c__DisplayClass14_0 : public ::System::Object
	{
	public:
		::MoleMole::UIInLevelVoidFrontHeatChildWindowController* __4__this; // 0x10
		::System::Single charge; // 0x18
		::System::Single max; // 0x1C
		::System::Single overload; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER___C__DISPLAYCLASS14_0__CTOR_OFFSET))(this);
		}

		::System::Single _SetHeat_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER___C__DISPLAYCLASS14_0__SETHEAT_B__0_OFFSET))(this);
		}

		::System::Void _SetHeat_b__1(::System::Single v)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER___C__DISPLAYCLASS14_0__SETHEAT_B__1_OFFSET))(this, v);
		}

		::System::Void _SetHeat_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTHEATCHILDWINDOWCONTROLLER___C__DISPLAYCLASS14_0__SETHEAT_B__2_OFFSET))(this);
		}
	};
}
