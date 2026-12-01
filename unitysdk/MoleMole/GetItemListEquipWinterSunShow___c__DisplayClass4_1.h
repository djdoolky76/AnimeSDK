#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;

#define MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW___C__DISPLAYCLASS4_1__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF3B80)
#define MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW___C__DISPLAYCLASS4_1__GETITEMCLICKOVERRIDE_B__1_OFFSET UNITYSDK_OFFSET(0x14EF3B90)

namespace MoleMole
{
	inline static constexpr unsigned int GetItemListEquipWinterSunShow___c__DisplayClass4_1_TypeDefinitionIndex = 52333;

	template <typename T>
	class GetItemListEquipWinterSunShow___c__DisplayClass4_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::LLCDNGJDBDO* itemData; // 0x18
		::System::Int32 index; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW___C__DISPLAYCLASS4_1__CTOR_OFFSET))(this);
		}

		::System::Void _GetItemClickOverride_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW___C__DISPLAYCLASS4_1__GETITEMCLICKOVERRIDE_B__1_OFFSET))(this);
		}
	};
}
