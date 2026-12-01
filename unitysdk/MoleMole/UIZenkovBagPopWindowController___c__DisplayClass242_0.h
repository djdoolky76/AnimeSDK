#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }

#define MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS242_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A4D2B80)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovBagPopWindowController___c__DisplayClass242_0_TypeDefinitionIndex = 86274;

	class UIZenkovBagPopWindowController___c__DisplayClass242_0 : public ::System::Object
	{
	public:
		::MoleMole::MonoGamepadModule* checkModule; // 0x10
		::MonoUITableScrollV2* scrollView; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS242_0__CTOR_OFFSET))(this);
		}
	};
}
