#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovItemInfoWidgetController_Context; }
namespace MoleMole { class UIZenkovPreparePageController; }

#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS88_0__CTOR_OFFSET UNITYSDK_OFFSET(0x171E9DC0)
#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS88_0__PREPAREBAGITEMINFOCONTEXT_B__0_OFFSET UNITYSDK_OFFSET(0x171FABD0)
#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS88_0__PREPAREBAGITEMINFOCONTEXT_B__1_OFFSET UNITYSDK_OFFSET(0x171FAE20)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovPreparePageController___c__DisplayClass88_0_TypeDefinitionIndex = 93523;

	class UIZenkovPreparePageController___c__DisplayClass88_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovItemInfoWidgetController_Context* context; // 0x10
		::MoleMole::UIZenkovPreparePageController* __4__this; // 0x18
		::System::Int32 generation; // 0x20
		::System::Int32 displayVersion; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS88_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _PrepareBagItemInfoContext_b__0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS88_0__PREPAREBAGITEMINFOCONTEXT_B__0_OFFSET))(this);
		}

		::System::Void _PrepareBagItemInfoContext_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS88_0__PREPAREBAGITEMINFOCONTEXT_B__1_OFFSET))(this);
		}
	};
}
