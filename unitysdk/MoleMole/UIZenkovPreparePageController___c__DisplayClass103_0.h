#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovPreparePageController; }

#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS103_0__CTOR_OFFSET UNITYSDK_OFFSET(0x16DB9490)
#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS103_0__ONOPENITEMINFOWIDGET_B__1_OFFSET UNITYSDK_OFFSET(0x16DB94A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovPreparePageController___c__DisplayClass103_0_TypeDefinitionIndex = 93532;

	class UIZenkovPreparePageController___c__DisplayClass103_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovPreparePageController* __4__this; // 0x10
		::System::Int32 generation; // 0x18
		::System::Int32 displayVersion; // 0x1C
		::System::Boolean enterButtons; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS103_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnOpenItemInfoWidget_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS103_0__ONOPENITEMINFOWIDGET_B__1_OFFSET))(this);
		}
	};
}
