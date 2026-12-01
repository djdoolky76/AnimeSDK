#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NAIPDDPFBPD;

#define MOLEMOLE_UISCARYNIGHTPREPAREPAGECONTROLLER___C__DISPLAYCLASS75_0__CTOR_OFFSET UNITYSDK_OFFSET(0x172B4230)
#define MOLEMOLE_UISCARYNIGHTPREPAREPAGECONTROLLER___C__DISPLAYCLASS75_0__TRIGGERNEWBIEASYNC_B__0_OFFSET UNITYSDK_OFFSET(0x172B4240)

namespace MoleMole
{
	inline static constexpr unsigned int UIScaryNightPreparePageController___c__DisplayClass75_0_TypeDefinitionIndex = 62807;

	class UIScaryNightPreparePageController___c__DisplayClass75_0 : public ::System::Object
	{
	public:
		::NAIPDDPFBPD* newbieModel; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTPREPAREPAGECONTROLLER___C__DISPLAYCLASS75_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _TriggerNewbieAsync_b__0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTPREPAREPAGECONTROLLER___C__DISPLAYCLASS75_0__TRIGGERNEWBIEASYNC_B__0_OFFSET))(this);
		}
	};
}
