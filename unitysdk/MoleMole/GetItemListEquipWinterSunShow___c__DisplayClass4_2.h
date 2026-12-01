#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BLPGOKHGFGE;

#define MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW___C__DISPLAYCLASS4_2__CTOR_OFFSET UNITYSDK_OFFSET(0x1C2EBA30)
#define MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW___C__DISPLAYCLASS4_2__GETITEMCLICKOVERRIDE_B__2_OFFSET UNITYSDK_OFFSET(0x1C2EBA40)

namespace MoleMole
{
	inline static constexpr unsigned int GetItemListEquipWinterSunShow___c__DisplayClass4_2_TypeDefinitionIndex = 52334;

	template <typename T1, typename T2>
	class GetItemListEquipWinterSunShow___c__DisplayClass4_2 : public ::System::Object
	{
	public:
		::BLPGOKHGFGE* realItemData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW___C__DISPLAYCLASS4_2__CTOR_OFFSET))(this);
		}

		::System::Void _GetItemClickOverride_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW___C__DISPLAYCLASS4_2__GETITEMCLICKOVERRIDE_B__2_OFFSET))(this);
		}
	};
}
