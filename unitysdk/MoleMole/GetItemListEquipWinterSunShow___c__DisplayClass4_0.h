#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralTipsPopWindowController; }

#define MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13D14D00)
#define MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW___C__DISPLAYCLASS4_0__GETITEMCLICKOVERRIDE_B__0_OFFSET UNITYSDK_OFFSET(0x13D14D10)

namespace MoleMole
{
	inline static constexpr unsigned int GetItemListEquipWinterSunShow___c__DisplayClass4_0_TypeDefinitionIndex = 52332;

	class GetItemListEquipWinterSunShow___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::MoleMole::UIGeneralTipsPopWindowController* ctrl; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::System::Void _GetItemClickOverride_b__0(::System::Int32 index)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW___C__DISPLAYCLASS4_0__GETITEMCLICKOVERRIDE_B__0_OFFSET))(this, index);
		}
	};
}
