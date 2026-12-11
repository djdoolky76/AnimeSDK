#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_NPCMINIGAMEMANAGER_FF1B8C1CDF26DB21__CTOR_OFFSET UNITYSDK_OFFSET(0xD276300)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcMiniGameManager_FF1B8C1CDF26DB21_TypeDefinitionIndex = 17782;

	struct alignas(4) NpcMiniGameManager_FF1B8C1CDF26DB21
	{
		::miHoYo::HYG::Entities::Entity AED553B1A37BB96A; // 0x10
		::System::Boolean A4385A65B8ED4D8C; // 0x20

		::System::Void _ctor(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Boolean F7984417DD675880)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_FF1B8C1CDF26DB21__CTOR_OFFSET))(this, EE32B1CCBFAD5A5B, F7984417DD675880);
		}
	};
}
