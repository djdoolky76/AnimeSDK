#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovBagPopWindowController; }

#define MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A8A1C30)
#define MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS4_0__ONOPENORACTIVATE_B__0_OFFSET UNITYSDK_OFFSET(0x1A8A1C40)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovBagPopWindowController___c__DisplayClass4_0_TypeDefinitionIndex = 86277;

	class UIZenkovBagPopWindowController___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovBagPopWindowController* __4__this; // 0x10
		::System::Int32 focusGeneration; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnOpenOrActivate_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS4_0__ONOPENORACTIVATE_B__0_OFFSET))(this);
		}
	};
}
