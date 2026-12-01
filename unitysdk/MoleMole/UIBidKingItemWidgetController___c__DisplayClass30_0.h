#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBidKingItemWidgetController; }
namespace System { class Action; }
namespace System { class String; }

#define MOLEMOLE_UIBIDKINGITEMWIDGETCONTROLLER___C__DISPLAYCLASS30_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1CBF5190)
#define MOLEMOLE_UIBIDKINGITEMWIDGETCONTROLLER___C__DISPLAYCLASS30_0__PLAYRESULTANIM_B__0_OFFSET UNITYSDK_OFFSET(0x1CBF51A0)
#define MOLEMOLE_UIBIDKINGITEMWIDGETCONTROLLER___C__DISPLAYCLASS30_0__PLAYRESULTANIM_B__1_OFFSET UNITYSDK_OFFSET(0x1CBF52B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingItemWidgetController___c__DisplayClass30_0_TypeDefinitionIndex = 82353;

	class UIBidKingItemWidgetController___c__DisplayClass30_0 : public ::System::Object
	{
	public:
		::System::Action* callBack; // 0x10
		::MoleMole::UIBidKingItemWidgetController* __4__this; // 0x18
		::System::Action* __9__1; // 0x20
		::System::String* rewardAnimationName; // 0x28
		::System::Int32 rarity; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGITEMWIDGETCONTROLLER___C__DISPLAYCLASS30_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayResultAnim_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGITEMWIDGETCONTROLLER___C__DISPLAYCLASS30_0__PLAYRESULTANIM_B__0_OFFSET))(this);
		}

		::System::Void _PlayResultAnim_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGITEMWIDGETCONTROLLER___C__DISPLAYCLASS30_0__PLAYRESULTANIM_B__1_OFFSET))(this);
		}
	};
}
