#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__DISPLAYCLASS94_0__CREATELOCALENTITYONENTITYSOCKET_B__0_OFFSET UNITYSDK_OFFSET(0x9B67F70)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__DISPLAYCLASS94_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B63320)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Shovel___c__DisplayClass94_0_TypeDefinitionIndex = 22301;

	class GameplayUtilities_Shovel___c__DisplayClass94_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::EntityManager* entityManager; // 0x10
		::miHoYo::HYG::Entities::Entity entity; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__DISPLAYCLASS94_0__CTOR_OFFSET))(this);
		}

		::System::Void _CreateLocalEntityOnEntitySocket_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__DISPLAYCLASS94_0__CREATELOCALENTITYONENTITYSOCKET_B__0_OFFSET))(this);
		}
	};
}
