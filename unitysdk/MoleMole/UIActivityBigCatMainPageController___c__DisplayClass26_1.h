#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KICNGBEOMDI;

#define MOLEMOLE_UIACTIVITYBIGCATMAINPAGECONTROLLER___C__DISPLAYCLASS26_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1868E800)
#define MOLEMOLE_UIACTIVITYBIGCATMAINPAGECONTROLLER___C__DISPLAYCLASS26_1__REFRESHWEAPONREWARD_B__1_OFFSET UNITYSDK_OFFSET(0x1868E810)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityBigCatMainPageController___c__DisplayClass26_1_TypeDefinitionIndex = 59720;

	template <typename T>
	class UIActivityBigCatMainPageController___c__DisplayClass26_1 : public ::System::Object
	{
	public:
		::KICNGBEOMDI* reward; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBIGCATMAINPAGECONTROLLER___C__DISPLAYCLASS26_1__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshWeaponReward_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBIGCATMAINPAGECONTROLLER___C__DISPLAYCLASS26_1__REFRESHWEAPONREWARD_B__1_OFFSET))(this);
		}
	};
}
