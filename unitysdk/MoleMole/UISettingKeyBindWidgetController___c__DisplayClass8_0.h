#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGMFMLMPIKN.h"
#include "unitysdk/NHILNBPLEBK.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UISETTINGKEYBINDWIDGETCONTROLLER___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x182EB770)
#define MOLEMOLE_UISETTINGKEYBINDWIDGETCONTROLLER___C__DISPLAYCLASS8_0__SHOWLOGICBUTTONOVERRIDEDISABLEDTIPS_B__0_OFFSET UNITYSDK_OFFSET(0x182EB780)
#define MOLEMOLE_UISETTINGKEYBINDWIDGETCONTROLLER___C__DISPLAYCLASS8_0__SHOWLOGICBUTTONOVERRIDEDISABLEDTIPS_B__1_OFFSET UNITYSDK_OFFSET(0x182EB870)

namespace MoleMole
{
	inline static constexpr unsigned int UISettingKeyBindWidgetController___c__DisplayClass8_0_TypeDefinitionIndex = 56520;

	class UISettingKeyBindWidgetController___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::NHILNBPLEBK overrideType; // 0x10
		::LGMFMLMPIKN inputDevice; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGKEYBINDWIDGETCONTROLLER___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::Void _ShowLogicButtonOverrideDisabledTips_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGKEYBINDWIDGETCONTROLLER___C__DISPLAYCLASS8_0__SHOWLOGICBUTTONOVERRIDEDISABLEDTIPS_B__0_OFFSET))(this);
		}

		::System::Void _ShowLogicButtonOverrideDisabledTips_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGKEYBINDWIDGETCONTROLLER___C__DISPLAYCLASS8_0__SHOWLOGICBUTTONOVERRIDEDISABLEDTIPS_B__1_OFFSET))(this);
		}
	};
}
