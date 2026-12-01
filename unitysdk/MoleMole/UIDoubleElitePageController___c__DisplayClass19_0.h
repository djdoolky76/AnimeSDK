#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIDoubleElitePageController; }
namespace System { class EventArgs; }

#define MOLEMOLE_UIDOUBLEELITEPAGECONTROLLER___C__DISPLAYCLASS19_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C6CDA00)
#define MOLEMOLE_UIDOUBLEELITEPAGECONTROLLER___C__DISPLAYCLASS19_0__ONUIOPEN_B__0_OFFSET UNITYSDK_OFFSET(0x1C6CDA10)
#define MOLEMOLE_UIDOUBLEELITEPAGECONTROLLER___C__DISPLAYCLASS19_0__ONUIOPEN_B__1_OFFSET UNITYSDK_OFFSET(0x1C6CDAD0)
#define MOLEMOLE_UIDOUBLEELITEPAGECONTROLLER___C__DISPLAYCLASS19_0__ONUIOPEN_B__2_OFFSET UNITYSDK_OFFSET(0x1C6CDC60)
#define MOLEMOLE_UIDOUBLEELITEPAGECONTROLLER___C__DISPLAYCLASS19_0__ONUIOPEN_B__3_OFFSET UNITYSDK_OFFSET(0x1C6CDC80)
#define MOLEMOLE_UIDOUBLEELITEPAGECONTROLLER___C__DISPLAYCLASS19_0__ONUIOPEN_B__5_OFFSET UNITYSDK_OFFSET(0x1C6CDCA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIDoubleElitePageController___c__DisplayClass19_0_TypeDefinitionIndex = 67561;

	class UIDoubleElitePageController___c__DisplayClass19_0 : public ::System::Object
	{
	public:
		::MoleMole::UIDoubleElitePageController* __4__this; // 0x10
		::System::Int32 initSelectItemIndex; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDOUBLEELITEPAGECONTROLLER___C__DISPLAYCLASS19_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnUIOpen_b__0(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDOUBLEELITEPAGECONTROLLER___C__DISPLAYCLASS19_0__ONUIOPEN_B__0_OFFSET))(this, args);
		}

		::System::Void _OnUIOpen_b__1(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDOUBLEELITEPAGECONTROLLER___C__DISPLAYCLASS19_0__ONUIOPEN_B__1_OFFSET))(this, args);
		}

		::System::Void _OnUIOpen_b__2(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDOUBLEELITEPAGECONTROLLER___C__DISPLAYCLASS19_0__ONUIOPEN_B__2_OFFSET))(this, args);
		}

		::System::Void _OnUIOpen_b__3(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDOUBLEELITEPAGECONTROLLER___C__DISPLAYCLASS19_0__ONUIOPEN_B__3_OFFSET))(this, args);
		}

		::System::Void _OnUIOpen_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDOUBLEELITEPAGECONTROLLER___C__DISPLAYCLASS19_0__ONUIOPEN_B__5_OFFSET))(this);
		}
	};
}
