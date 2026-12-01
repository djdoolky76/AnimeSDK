#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KICNGBEOMDI;
class LLCDNGJDBDO;

#define MOLEMOLE_UIACTIVITYFISHMAINPAGECONTROLLER___C__DISPLAYCLASS24_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1B30EE80)
#define MOLEMOLE_UIACTIVITYFISHMAINPAGECONTROLLER___C__DISPLAYCLASS24_1__REFRESHFINALREWARD_B__2_OFFSET UNITYSDK_OFFSET(0x1B30EE90)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityFishMainPageController___c__DisplayClass24_1_TypeDefinitionIndex = 68812;

	template <typename T>
	class UIActivityFishMainPageController___c__DisplayClass24_1 : public ::System::Object
	{
	public:
		::KICNGBEOMDI* reward; // 0x10
		::LLCDNGJDBDO* item; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYFISHMAINPAGECONTROLLER___C__DISPLAYCLASS24_1__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshFinalReward_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYFISHMAINPAGECONTROLLER___C__DISPLAYCLASS24_1__REFRESHFINALREWARD_B__2_OFFSET))(this);
		}
	};
}
