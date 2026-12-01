#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KOHEPENPGIP.h"

#define MOLEMOLE_UIROLEEQUIPREPLACEWIDGETCONTROLLER___C__DISPLAYCLASS113_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1F4170)
#define MOLEMOLE_UIROLEEQUIPREPLACEWIDGETCONTROLLER___C__DISPLAYCLASS113_0__RESETSERVERRECOMMENDSUITFILTERSTATE_B__0_OFFSET UNITYSDK_OFFSET(0x1A1F4180)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleEquipReplaceWidgetController___c__DisplayClass113_0_TypeDefinitionIndex = 69880;

	class UIRoleEquipReplaceWidgetController___c__DisplayClass113_0 : public ::System::Object
	{
	public:
		::System::Nullable_1<::System::Int32> suitId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEEQUIPREPLACEWIDGETCONTROLLER___C__DISPLAYCLASS113_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _ResetServerRecommendSuitFilterState_b__0(::KOHEPENPGIP s)
		{
			return ((::System::Boolean(*)(::PVOID, ::KOHEPENPGIP))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEEQUIPREPLACEWIDGETCONTROLLER___C__DISPLAYCLASS113_0__RESETSERVERRECOMMENDSUITFILTERSTATE_B__0_OFFSET))(this, s);
		}
	};
}
