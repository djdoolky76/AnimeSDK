#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KOHEPENPGIP.h"

#define MOLEMOLE_UIROLEEQUIPREPLACEWIDGETCONTROLLER___C__DISPLAYCLASS114_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1F41A0)
#define MOLEMOLE_UIROLEEQUIPREPLACEWIDGETCONTROLLER___C__DISPLAYCLASS114_0__RESETFILTERSTATE_B__0_OFFSET UNITYSDK_OFFSET(0x1A1F41B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleEquipReplaceWidgetController___c__DisplayClass114_0_TypeDefinitionIndex = 69874;

	class UIRoleEquipReplaceWidgetController___c__DisplayClass114_0 : public ::System::Object
	{
	public:
		::System::Nullable_1<::System::Int32> suitId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEEQUIPREPLACEWIDGETCONTROLLER___C__DISPLAYCLASS114_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _ResetFilterState_b__0(::KOHEPENPGIP s)
		{
			return ((::System::Boolean(*)(::PVOID, ::KOHEPENPGIP))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEEQUIPREPLACEWIDGETCONTROLLER___C__DISPLAYCLASS114_0__RESETFILTERSTATE_B__0_OFFSET))(this, s);
		}
	};
}
