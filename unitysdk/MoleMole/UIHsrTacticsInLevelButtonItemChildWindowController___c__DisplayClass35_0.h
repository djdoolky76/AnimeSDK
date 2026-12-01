#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHsrTacticsItemConfigEntry; }

#define MOLEMOLE_UIHSRTACTICSINLEVELBUTTONITEMCHILDWINDOWCONTROLLER___C__DISPLAYCLASS35_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19E719C0)
#define MOLEMOLE_UIHSRTACTICSINLEVELBUTTONITEMCHILDWINDOWCONTROLLER___C__DISPLAYCLASS35_0__TRYGETITEMICON_B__0_OFFSET UNITYSDK_OFFSET(0x19E719D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHsrTacticsInLevelButtonItemChildWindowController___c__DisplayClass35_0_TypeDefinitionIndex = 50016;

	class UIHsrTacticsInLevelButtonItemChildWindowController___c__DisplayClass35_0 : public ::System::Object
	{
	public:
		::System::Int32 itemID; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSINLEVELBUTTONITEMCHILDWINDOWCONTROLLER___C__DISPLAYCLASS35_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _TryGetItemIcon_b__0(::MoleMole::Config::ConfigHsrTacticsItemConfigEntry* item)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigHsrTacticsItemConfigEntry*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSINLEVELBUTTONITEMCHILDWINDOWCONTROLLER___C__DISPLAYCLASS35_0__TRYGETITEMICON_B__0_OFFSET))(this, item);
		}
	};
}
