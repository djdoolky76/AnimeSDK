#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIComicPageController; }
namespace MoleMole::Comic { class MonoComicBubble; }
namespace MoleMole::Comic { class MonoComicEventBase; }

#define MOLEMOLE_UICOMICPAGECONTROLLER___C__DISPLAYCLASS394_0__CTOR_OFFSET UNITYSDK_OFFSET(0x193E7320)
#define MOLEMOLE_UICOMICPAGECONTROLLER___C__DISPLAYCLASS394_0__HIDEEVENT_B__0_OFFSET UNITYSDK_OFFSET(0x193E7330)

namespace MoleMole
{
	inline static constexpr unsigned int UIComicPageController___c__DisplayClass394_0_TypeDefinitionIndex = 72485;

	class UIComicPageController___c__DisplayClass394_0 : public ::System::Object
	{
	public:
		::MoleMole::Comic::MonoComicEventBase* curEvent; // 0x10
		::MoleMole::UIComicPageController* __4__this; // 0x18
		::MoleMole::Comic::MonoComicBubble* bubbleEvent; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMICPAGECONTROLLER___C__DISPLAYCLASS394_0__CTOR_OFFSET))(this);
		}

		::System::Void _HideEvent_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMICPAGECONTROLLER___C__DISPLAYCLASS394_0__HIDEEVENT_B__0_OFFSET))(this);
		}
	};
}
