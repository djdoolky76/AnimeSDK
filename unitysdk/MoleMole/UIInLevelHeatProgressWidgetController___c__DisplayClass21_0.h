#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class HeatingValueSubSystem; }
namespace MoleMole { class UIInLevelHeatProgressWidgetController; }

#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER___C__DISPLAYCLASS21_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A61B1D0)
#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER___C__DISPLAYCLASS21_0__UPDATE_B__0_OFFSET UNITYSDK_OFFSET(0x1A61B1E0)
#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER___C__DISPLAYCLASS21_0__UPDATE_B__1_OFFSET UNITYSDK_OFFSET(0x1A61B200)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelHeatProgressWidgetController___c__DisplayClass21_0_TypeDefinitionIndex = 88426;

	class UIInLevelHeatProgressWidgetController___c__DisplayClass21_0 : public ::System::Object
	{
	public:
		::MoleMole::UIInLevelHeatProgressWidgetController* __4__this; // 0x10
		::MoleMole::HeatingValueSubSystem* sub; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER___C__DISPLAYCLASS21_0__CTOR_OFFSET))(this);
		}

		::System::Single _Update_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER___C__DISPLAYCLASS21_0__UPDATE_B__0_OFFSET))(this);
		}

		::System::Void _Update_b__1(::System::Single v)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER___C__DISPLAYCLASS21_0__UPDATE_B__1_OFFSET))(this, v);
		}
	};
}
