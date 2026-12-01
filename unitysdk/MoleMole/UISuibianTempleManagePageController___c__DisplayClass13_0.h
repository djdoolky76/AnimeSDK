#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EOMNCKHDACP;

#define MOLEMOLE_UISUIBIANTEMPLEMANAGEPAGECONTROLLER___C__DISPLAYCLASS13_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13F7E930)
#define MOLEMOLE_UISUIBIANTEMPLEMANAGEPAGECONTROLLER___C__DISPLAYCLASS13_0__REFRESHTRACK_B__0_OFFSET UNITYSDK_OFFSET(0x13F7E940)
#define MOLEMOLE_UISUIBIANTEMPLEMANAGEPAGECONTROLLER___C__DISPLAYCLASS13_0__REFRESHTRACK_B__1_OFFSET UNITYSDK_OFFSET(0x13F7E980)

namespace MoleMole
{
	inline static constexpr unsigned int UISuibianTempleManagePageController___c__DisplayClass13_0_TypeDefinitionIndex = 58399;

	class UISuibianTempleManagePageController___c__DisplayClass13_0 : public ::System::Object
	{
	public:
		::EOMNCKHDACP* model; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEMANAGEPAGECONTROLLER___C__DISPLAYCLASS13_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _RefreshTrack_b__0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEMANAGEPAGECONTROLLER___C__DISPLAYCLASS13_0__REFRESHTRACK_B__0_OFFSET))(this);
		}

		::System::Boolean _RefreshTrack_b__1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEMANAGEPAGECONTROLLER___C__DISPLAYCLASS13_0__REFRESHTRACK_B__1_OFFSET))(this);
		}
	};
}
