#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/AC2FCAAC4A134200.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__DISPLAYCLASS67_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9A1AFC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__DISPLAYCLASS67_0__EQUIPFERTFROMBAG_B__0_OFFSET UNITYSDK_OFFSET(0x9A1DF30)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Farming___c__DisplayClass67_0_TypeDefinitionIndex = 22205;

	class GameplayUtilities_Farming___c__DisplayClass67_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Entity player; // 0x10
		::System::UInt32 fertConfigId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__DISPLAYCLASS67_0__CTOR_OFFSET))(this);
		}

		::System::Void _EquipFertFromBag_b__0(::AC2FCAAC4A134200 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::AC2FCAAC4A134200))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__DISPLAYCLASS67_0__EQUIPFERTFROMBAG_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
