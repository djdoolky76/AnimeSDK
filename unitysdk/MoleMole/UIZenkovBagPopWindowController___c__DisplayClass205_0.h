#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovBagPopWindowController; }

#define MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS205_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1938C830)
#define MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS205_0__ONZENKOVSEARCHFIRSTREADY_B__0_OFFSET UNITYSDK_OFFSET(0x1938C840)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovBagPopWindowController___c__DisplayClass205_0_TypeDefinitionIndex = 86285;

	class UIZenkovBagPopWindowController___c__DisplayClass205_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovBagPopWindowController* __4__this; // 0x10
		::System::Int32 generation; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS205_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnZenkovSearchFirstReady_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS205_0__ONZENKOVSEARCHFIRSTREADY_B__0_OFFSET))(this);
		}
	};
}
