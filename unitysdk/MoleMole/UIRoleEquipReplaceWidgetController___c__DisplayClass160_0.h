#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DDHECDLKNIB;
class LLCDNGJDBDO;

#define MOLEMOLE_UIROLEEQUIPREPLACEWIDGETCONTROLLER___C__DISPLAYCLASS160_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18AD0070)
#define MOLEMOLE_UIROLEEQUIPREPLACEWIDGETCONTROLLER___C__DISPLAYCLASS160_0__ENSUREEQUIPEDITEMINLIST_B__0_OFFSET UNITYSDK_OFFSET(0x18AD0080)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleEquipReplaceWidgetController___c__DisplayClass160_0_TypeDefinitionIndex = 69868;

	class UIRoleEquipReplaceWidgetController___c__DisplayClass160_0 : public ::System::Object
	{
	public:
		::LLCDNGJDBDO* equipedData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEEQUIPREPLACEWIDGETCONTROLLER___C__DISPLAYCLASS160_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _EnsureEquipedItemInList_b__0(::DDHECDLKNIB* view)
		{
			return ((::System::Boolean(*)(::PVOID, ::DDHECDLKNIB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEEQUIPREPLACEWIDGETCONTROLLER___C__DISPLAYCLASS160_0__ENSUREEQUIPEDITEMINLIST_B__0_OFFSET))(this, view);
		}
	};
}
