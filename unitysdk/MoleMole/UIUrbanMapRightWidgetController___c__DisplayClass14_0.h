#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;

#define MOLEMOLE_UIURBANMAPRIGHTWIDGETCONTROLLER___C__DISPLAYCLASS14_0__APPLYZENKOVITEMINFOTOREWARDITEMS_B__0_OFFSET UNITYSDK_OFFSET(0x171C3F70)
#define MOLEMOLE_UIURBANMAPRIGHTWIDGETCONTROLLER___C__DISPLAYCLASS14_0__CTOR_OFFSET UNITYSDK_OFFSET(0x171C3F60)

namespace MoleMole
{
	inline static constexpr unsigned int UIUrbanMapRightWidgetController___c__DisplayClass14_0_TypeDefinitionIndex = 48772;

	class UIUrbanMapRightWidgetController___c__DisplayClass14_0 : public ::System::Object
	{
	public:
		::System::Int32 itemId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPRIGHTWIDGETCONTROLLER___C__DISPLAYCLASS14_0__CTOR_OFFSET))(this);
		}

		::System::Void _ApplyZenkovItemInfoToRewardItems_b__0(::FNNGPGNPAME* ctrl)
		{
			return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPRIGHTWIDGETCONTROLLER___C__DISPLAYCLASS14_0__APPLYZENKOVITEMINFOTOREWARDITEMS_B__0_OFFSET))(this, ctrl);
		}
	};
}
