#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFIKNGFFHBL;
namespace MoleMole { class UIZenkovPreparePageController; }
namespace MoleMole { class UIZenkovPreparePageController_Context; }

#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS68_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13FBBF00)
#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS68_0__ONUIOPEN_B__2_OFFSET UNITYSDK_OFFSET(0x13FBBF10)
#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS68_0__ONUIOPEN_B__3_OFFSET UNITYSDK_OFFSET(0x13FBBFE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovPreparePageController___c__DisplayClass68_0_TypeDefinitionIndex = 93530;

	class UIZenkovPreparePageController___c__DisplayClass68_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovPreparePageController* __4__this; // 0x10
		::MoleMole::UIZenkovPreparePageController_Context* context; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS68_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _OnUIOpen_b__2(::OFIKNGFFHBL* index)
		{
			return ((::System::Boolean(*)(::PVOID, ::OFIKNGFFHBL*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS68_0__ONUIOPEN_B__2_OFFSET))(this, index);
		}

		::System::Void _OnUIOpen_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS68_0__ONUIOPEN_B__3_OFFSET))(this);
		}
	};
}
