#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIZenkovBagPopWindowController; }

#define MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS141_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A4D2AF0)
#define MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS141_0__ONGAMEPADMODULETRYOVERRIDENAVIGATETARGET_B__0_OFFSET UNITYSDK_OFFSET(0x1A4D2B00)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovBagPopWindowController___c__DisplayClass141_0_TypeDefinitionIndex = 86280;

	class UIZenkovBagPopWindowController___c__DisplayClass141_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovBagPopWindowController* __4__this; // 0x10
		::MoleMole::MonoGamepadModule* contentModule; // 0x18
		::System::Int32 tabIndex; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS141_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnGamepadModuleTryOverrideNavigateTarget_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS141_0__ONGAMEPADMODULETRYOVERRIDENAVIGATETARGET_B__0_OFFSET))(this);
		}
	};
}
