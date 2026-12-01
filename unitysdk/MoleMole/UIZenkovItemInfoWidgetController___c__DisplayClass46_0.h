#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovItemInfoWidgetController; }
namespace MoleMole { class UIZenkovItemInfoWidgetController_Context; }

#define MOLEMOLE_UIZENKOVITEMINFOWIDGETCONTROLLER___C__DISPLAYCLASS46_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1A8930)
#define MOLEMOLE_UIZENKOVITEMINFOWIDGETCONTROLLER___C__DISPLAYCLASS46_0__QUEUELEGACYSELECTION_B__0_OFFSET UNITYSDK_OFFSET(0x1B1A8940)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovItemInfoWidgetController___c__DisplayClass46_0_TypeDefinitionIndex = 59798;

	class UIZenkovItemInfoWidgetController___c__DisplayClass46_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovItemInfoWidgetController* __4__this; // 0x10
		::MoleMole::UIZenkovItemInfoWidgetController_Context* displayContext; // 0x18
		::System::Int32 generation; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVITEMINFOWIDGETCONTROLLER___C__DISPLAYCLASS46_0__CTOR_OFFSET))(this);
		}

		::System::Void _QueueLegacySelection_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVITEMINFOWIDGETCONTROLLER___C__DISPLAYCLASS46_0__QUEUELEGACYSELECTION_B__0_OFFSET))(this);
		}
	};
}
