#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIComicPageController; }
namespace MoleMole::Comic { class MonoComicEventBase; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UICOMICPAGECONTROLLER___C__DISPLAYCLASS375_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19C9B1F0)
#define MOLEMOLE_UICOMICPAGECONTROLLER___C__DISPLAYCLASS375_0__TRIGGERCLEAREVENT_B__0_OFFSET UNITYSDK_OFFSET(0x19C9B200)

namespace MoleMole
{
	inline static constexpr unsigned int UIComicPageController___c__DisplayClass375_0_TypeDefinitionIndex = 72479;

	class UIComicPageController___c__DisplayClass375_0 : public ::System::Object
	{
	public:
		::MoleMole::UIComicPageController* __4__this; // 0x10
		::System::Collections::Generic::List_1<::MoleMole::Comic::MonoComicEventBase*>* eventsToClearList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMICPAGECONTROLLER___C__DISPLAYCLASS375_0__CTOR_OFFSET))(this);
		}

		::System::Void _TriggerClearEvent_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMICPAGECONTROLLER___C__DISPLAYCLASS375_0__TRIGGERCLEAREVENT_B__0_OFFSET))(this);
		}
	};
}
