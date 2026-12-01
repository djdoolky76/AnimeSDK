#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIZenkovBagPopWindowController_BagItemInfoFocusIntent.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovBagPopWindowController; }
namespace MoleMole { class UIZenkovItemInfoWidgetController; }
namespace MoleMole { class UIZenkovItemInfoWidgetController_Context; }

#define MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS106_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1938C3D0)
#define MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS106_0__QUEUEBAGITEMINFOFOCUS_G__APPLYFOCUS_0_OFFSET UNITYSDK_OFFSET(0x1938C3E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovBagPopWindowController___c__DisplayClass106_0_TypeDefinitionIndex = 86273;

	class UIZenkovBagPopWindowController___c__DisplayClass106_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovItemInfoWidgetController* widget; // 0x10
		::MoleMole::UIZenkovItemInfoWidgetController_Context* context; // 0x18
		::MoleMole::UIZenkovBagPopWindowController* __4__this; // 0x20
		::MoleMole::UIZenkovBagPopWindowController_BagItemInfoFocusIntent intent; // 0x28
		::System::Int32 generation; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS106_0__CTOR_OFFSET))(this);
		}

		::System::Void _QueueBagItemInfoFocus_g__ApplyFocus_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS106_0__QUEUEBAGITEMINFOFOCUS_G__APPLYFOCUS_0_OFFSET))(this);
		}
	};
}
