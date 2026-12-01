#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EBattleRewardType.h"
#include "unitysdk/System/ValueType.h"

class LLCDNGJDBDO;

#define MOLEMOLE_UILEVELRESULTPAGECONTROLLER_REWARDITEMMETA__CTOR_OFFSET UNITYSDK_OFFSET(0x88E5F0)

namespace MoleMole
{
	inline static constexpr unsigned int UILevelResultPageController_RewardItemMeta_TypeDefinitionIndex = 93940;

	struct alignas(8) UILevelResultPageController_RewardItemMeta
	{
		::System::Int32 id; // 0x10
		::Share::EBattleRewardType type; // 0x14
		::LLCDNGJDBDO* item; // 0x18

		::System::Void _ctor(::System::Int32 id, ::Share::EBattleRewardType type, ::LLCDNGJDBDO* item)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Share::EBattleRewardType, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTPAGECONTROLLER_REWARDITEMMETA__CTOR_OFFSET))(this, id, type, item);
		}
	};
}
