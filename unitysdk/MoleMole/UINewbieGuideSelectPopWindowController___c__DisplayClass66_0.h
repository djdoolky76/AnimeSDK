#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AABIIOADOKA;
class CAJPOMFEFDH;
namespace MoleMole { class UINewbieGuideSelectPopWindowController; }
namespace System { class Action; }

#define MOLEMOLE_UINEWBIEGUIDESELECTPOPWINDOWCONTROLLER___C__DISPLAYCLASS66_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A26BA60)
#define MOLEMOLE_UINEWBIEGUIDESELECTPOPWINDOWCONTROLLER___C__DISPLAYCLASS66_0__DOFETCHREQUEST_B__0_OFFSET UNITYSDK_OFFSET(0x1A26CDA0)
#define MOLEMOLE_UINEWBIEGUIDESELECTPOPWINDOWCONTROLLER___C__DISPLAYCLASS66_0__DOFETCHREQUEST_B__1_OFFSET UNITYSDK_OFFSET(0x1A26D1E0)
#define MOLEMOLE_UINEWBIEGUIDESELECTPOPWINDOWCONTROLLER___C__DISPLAYCLASS66_0__DOFETCHREQUEST_B__2_OFFSET UNITYSDK_OFFSET(0x1A26D0E0)

namespace MoleMole
{
	inline static constexpr unsigned int UINewbieGuideSelectPopWindowController___c__DisplayClass66_0_TypeDefinitionIndex = 95319;

	class UINewbieGuideSelectPopWindowController___c__DisplayClass66_0 : public ::System::Object
	{
	public:
		::System::Action* __9__2; // 0x10
		::MoleMole::UINewbieGuideSelectPopWindowController* __4__this; // 0x18
		::System::Int32 itemId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDESELECTPOPWINDOWCONTROLLER___C__DISPLAYCLASS66_0__CTOR_OFFSET))(this);
		}

		::System::Void _DoFetchRequest_b__0(::AABIIOADOKA* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::AABIIOADOKA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDESELECTPOPWINDOWCONTROLLER___C__DISPLAYCLASS66_0__DOFETCHREQUEST_B__0_OFFSET))(this, rsp);
		}

		::System::Void _DoFetchRequest_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDESELECTPOPWINDOWCONTROLLER___C__DISPLAYCLASS66_0__DOFETCHREQUEST_B__2_OFFSET))(this);
		}

		::System::Void _DoFetchRequest_b__1(::CAJPOMFEFDH* error)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDESELECTPOPWINDOWCONTROLLER___C__DISPLAYCLASS66_0__DOFETCHREQUEST_B__1_OFFSET))(this, error);
		}
	};
}
